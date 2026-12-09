#include "aim.h"
#include "recoil.h"

#include <dwmapi.h>

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <stack>
#include <vector>

namespace nr {

namespace {
constexpr int Cell = 4;  // taille de la maille de regroupement (px)
constexpr int MinCells = 3;
constexpr int MinRedPerCell = 3;
}  // namespace

AimAssist::AimAssist(Settings& settings, InputBackend& input, const Offsets& offsets)
    : settings_(settings), input_(input), target_(offsets) {
    captureSize_ = zoneSize(settings.aimZone);
    capture_ = std::make_unique<ScreenCapture>(captureSize_, captureSize_);
    logLine("memoire " + target_.probe());
    worker_ = std::thread([this] { loop(); });
    SetThreadPriority(worker_.native_handle(), THREAD_PRIORITY_ABOVE_NORMAL);
}

AimAssist::~AimAssist() {
    dispose();
    if (worker_.joinable())
        worker_.join();
}

void AimAssist::dispose() {
    disposed_ = true;
    stop_ = true;
}

void AimAssist::loop() {
    highResTimer(true);
    while (!stop_) {
        measure();
        const bool memoryReady = target_.ready();
        targetLive_.store(memoryReady, std::memory_order_relaxed);
        const int64_t now = nowTicks();
        const bool wantMemoryRecoil = settings_.useMemoryRecoil;
        if (wantMemoryRecoil != lastWantMemoryRecoil_) {
            lastWantMemoryRecoil_ = wantMemoryRecoil;
            logLine(std::string("diag memoire recoil=") + (wantMemoryRecoil ? "on" : "off"));
        }
        auto doTrace = [&]() {
            int weaponId = 0;
            uint64_t spread = 0;
            int32_t clip = -1;
            const std::string trace = target_.recoilTrace(&weaponId, &spread, &clip, &recoilWeapon_);
            activeWeaponId_.store(weaponId, std::memory_order_relaxed);
            float camPitch = 0, camYaw = 0;
            // Meme sans motif resolu, la camera peut etre lisible : c'est tout ce qu'il faut pour
            // annuler la montee reelle du tir.
            cameraReady_ = wantMemoryRecoil && target_.controlRotation(&camPitch, &camYaw);
            if (spread != 0) {
                recoilSpread_ = spread;
                recoilClipAmmo_ = clip;
            } else if (weaponId == 0) {
                // Transient weapon-unavailable (reload/transition): keep last known spread
                // to avoid a late recoil-cancellation re-apply after magazine refill.
                recoilClipAmmo_ = -1;
            } else {
                // Weapon resolved but has no spread component — definitive.
                recoilSpread_ = 0;
                recoilClipAmmo_ = clip;
            }
            if (trace != lastRecoilTrace_) {
                lastRecoilTrace_ = trace;
                const double ageMs = msOf(now - lastLogAt_);
                char buf[512];
                std::snprintf(buf, sizeof(buf), "[recoil] %.1f ms | %s", ageMs, trace.c_str());
                logLine(buf);
                lastLogAt_ = now;
            }
            // Le stabilisateur compte les coups par la chute du chargeur : il lui faut la
            // valeur fraiche a chaque lecture, pas au rythme lent du thread d'interface. Un
            // changement d'arme envoie -1 : le chargeur de la nouvelle arme n'a rien a voir
            // avec l'ancien, la difference serait comptee comme une rafale fantome.
            const bool weaponChanged = recoilWeapon_ != lastPumpedWeapon_;
            if (setRecoilClip)
                setRecoilClip(weaponChanged ? -1 : recoilClipAmmo_.load(std::memory_order_relaxed));
            lastPumpedWeapon_ = recoilWeapon_;
        };
        // Une ecriture ratee veut dire que les objets de motif ont ete reconstruits : le
        // pointeur en cache est mort et il faut le re-resoudre tout de suite.
        const bool spreadMissing = wantMemoryRecoil && recoilSpread_ == 0;
        if (now - recoilLogAt_ >= ticksOf(16) ||
            (spreadMissing && now - recoilLogAt_ >= ticksOf(8))) {
            recoilLogAt_ = now;
            doTrace();
        }
        // Ecriture a chaque tour, sans condition de tir ni de munitions : le jeu remet le motif
        // de recul a neuf a la fin du chargeur et au changement d'arme, donc la valeur doit y
        // etre reinjectee a ce moment precis. Le garde sur clip==0 supprimait l'ecriture la.
        // Le jeu reapplique son recul a chaque image : on coupe le motif a la source (il est relu
        // a chaque tir) et on arme la garde qui reinjecte la visee pendant toute la rafale.
        // Recul a la source, independant de l'arme resolue : le modificateur de camera qui
        // ajoute le kick a la POV est le meme pour tout le chargeur. Alpha = keep supprime
        // exactement la part demandee, une fois, sans courir apres chaque image.
        if (wantMemoryRecoil && settings_.memoryRecoilScale > 0) {
            const float modKeep = 1.0f - (settings_.memoryRecoilScale / 100.0f);
            const bool modOk = target_.setCameraModifierScale(modKeep);
            if (modOk != lastModifierOk_) {
                lastModifierOk_ = modOk;
                char mbuf[160];
                std::snprintf(mbuf, sizeof(mbuf), "diag modificateur recul=%s alpha=%.2f",
                              modOk ? "coupe" : "indisponible", modKeep);
                logLine(mbuf);
            }
        } else if (lastModifierOk_) {
            // Desarmement : on rend au jeu son amplitude d'origine.
            target_.setCameraModifierScale(1.0f);
            lastModifierOk_ = false;
        }
        if (wantMemoryRecoil && recoilWeapon_ != 0 && settings_.memoryRecoilScale > 0) {
            const float keep = 1.0f - (settings_.memoryRecoilScale / 100.0f);
            // Patch visuel (secousse du canon, shake) : il ne coupe PAS le recul de visee.
            // Il ne peut donc jamais faire taire la souris — seule la mesure en decide.
            const bool patched = target_.applyGunPlayRecoil(recoilWeapon_, keep);
            if (patched != lastSourcePatched_) {
                lastSourcePatched_ = patched;
                char pbuf[160];
                std::snprintf(pbuf, sizeof(pbuf),
                              "diag gunplay etat=%s arme=0x%llX keep=%.0f%%",
                              patched ? "applique" : "indisponible", static_cast<unsigned long long>(recoilWeapon_),
                              keep * 100.0f);
                logLine(pbuf);
            }
            if (setSourcePatched)
                setSourcePatched(patched);
            recoilApplied_ = true;
            // La stabilisation surveille les tirs reels du jeu des que le recul memoire est
            // demande — patche ou non : si le patch marche, la mesure reste a zero et la
            // stabilisation n'envoie rien.
            if (setKickGuard)
                setKickGuard(true);
            if (!patched && now - recoilFailLogAt_ >= ticksOf(1000)) {
                recoilFailLogAt_ = now;
                logLine("recul memoire: motif indisponible, repli sur la stabilisation");
            }
        } else {
            if (setKickGuard)
                setKickGuard(false);
            if (recoilApplied_) {
                target_.restoreGunPlayRecoil();
                recoilApplied_ = false;
                if (setSourcePatched)
                    setSourcePatched(false);
            }
        }
        if (!settings_.useAim || disposed_ || suspend || !aiming()) {
            framesWithTarget_ = 0;
            Sleep(8);
            continue;
        }

        // Zone modifiee a chaud : le buffer doit suivre, sinon la portee reste celle d'avant.
        if (captureSize_ != zoneSize(settings_.aimZone)) {
            captureSize_ = zoneSize(settings_.aimZone);
            capture_ = std::make_unique<ScreenCapture>(captureSize_, captureSize_);
        }

        const int64_t start = nowTicks();

        // Memoire indisponible (jeu ferme ou processus protege) : on garde l'outil utile.
        if (memoryReady)
            tickMemory();
        else
            tickScreen();

        waitNext(start);
    }
    highResTimer(false);
}

void AimAssist::waitNext(int64_t start) {
    const int64_t now = nowTicks();
    if (offFps_ != settings_.aimFps || now - periodAt_ > ticksOf(2000)) {
        offFps_ = settings_.aimFps;
        periodAt_ = now;
        periodMs_ = 1000.0 / cadence();
    }

    // Echeance calculee depuis le DEBUT de l'analyse, sinon la duree du travail s'ajoute a la
    // periode et la cadence reelle s'effondre sous la cible.
    waitUntil(start + ticksOf(periodMs_));
}

bool AimAssist::aiming() const {
    switch (settings_.aimTrigger) {
        case 1: return pressed(0x01);                // clic gauche seul
        case 3: return pressed(0x02) && pressed(0x01);  // clic droit + clic gauche
        case 4: return pressed(settings_.aimKey);    // touche libre
        default: return pressed(0x02);               // clic droit seul
    }
}

bool AimAssist::firing() const {
    switch (settings_.fireTrigger) {
        case 2: return pressed(0x02);                // clic droit seul
        case 3: return pressed(0x01) && pressed(0x02);  // clic gauche + clic droit
        default: return pressed(0x01);               // clic gauche seul
    }
}

// Debit reel, fenetre sur 500 ms — independant de l'activite, car un declencheur qui clignote
// (nos propres clics reinjectes) casserait une fenetre remise a zero.
void AimAssist::measure() {
    const int64_t now = nowTicks();
    if (hzAt_ == 0) {
        hzAt_ = now;
        hzFrames_ = frames_;
        return;
    }

    const int64_t elapsed = now - hzAt_;
    if (elapsed < ticksOf(500))
        return;

    const double ms = msOf(elapsed);
    const long done = frames_ - hzFrames_;
    hzFrames_ = frames_;
    measuredHz = ms > 0 ? static_cast<int>(std::llround(done * 1000.0 / ms)) : 0;
    hzAt_ = now;
}

int AimAssist::cadence() const {
    if (settings_.aimFps > 0)
        return std::clamp(settings_.aimFps, 20, 360);

    DWM_TIMING_INFO info{};
    info.cbSize = sizeof(info);
    if (SUCCEEDED(DwmGetCompositionTimingInfo(nullptr, &info)) && info.rateRefresh.uiNumerator > 0 &&
        info.rateRefresh.uiDenominator > 0) {
        const int hz = static_cast<int>(std::llround(static_cast<double>(info.rateRefresh.uiNumerator) /
                                                     static_cast<double>(info.rateRefresh.uiDenominator)));
        if (hz >= 20 && hz <= 500)
            return hz;
    }
    return 60;
}

void AimAssist::debug(const std::string& line) {
    const int64_t now = nowTicks();
    if (now - logAt_ < ticksOf(400))
        return;
    logAt_ = now;
    logLine("aim " + line);
}

void AimAssist::tickScreen() {
    ++frames_;
    const int sw = GetSystemMetrics(0);
    const int sh = GetSystemMetrics(1);
    const int half = capture_->width() / 2;

    if (!capture_->grab(sw / 2 - half, sh / 2 - half))
        return;
    capture_->refresh();

    double tx = 0, ty = 0;
    int red = 0;
    const bool seen = findTarget(tx, ty, red);
    lastRed = red;

    if (!seen) {
        framesWithTarget_ = 0;
        debug("aucune cible (rouge=" + std::to_string(red) + ")");
        return;
    }

    double ex = tx - half;
    // Une barre de vie est au-dessus de la tete : on vise un peu sous son centre.
    double ey = ty + settings_.aimOffset - half;

    // Deux frames consecutives avant d'agir : une plaque qui clignote ne fait pas trembler la visee.
    if (++framesWithTarget_ < 2)
        return;
    lastSeen_ = nowTicks();

    const double dist = std::sqrt(ex * ex + ey * ey);
    if (dist < settings_.aimDeadzone)
        return;

    // Gain progressif : petits ecarts corriges finement, grands ecarts ramenes vite mais sans snap.
    const double strength = std::clamp(settings_.aimSpeed / 100.0, 0.05, 1.0);
    double factor = std::clamp(strength * (0.22 + dist / 320.0), 0.05, 1.0);

    // L'ecart ne baisse pas alors qu'on pousse : cible immobile ou decor, on leve le pied pour
    // eviter que le viseur ne parte en vrille vers le sol.
    if (dist > lastErr_ - 1.5)
        ++stall_;
    else
        stall_ = 0;
    lastErr_ = dist;
    factor *= std::max(0.25, 1 - stall_ * 0.07);

    double mx = ex * factor;
    double my = ey * factor;

    const double cap = 6 + strength * 18;
    const double len = std::sqrt(mx * mx + my * my);
    if (len > cap) {
        mx = mx / len * cap;
        my = my / len * cap;
    }

    input_.move(static_cast<int>(std::llround(mx)), static_cast<int>(std::llround(my)));

    // Le curseur Windows derive avec les deltas relatifs et se bloque contre un bord, ou tout
    // mouvement suivant serait perdu : on le ramene au centre a l'approche.
    POINT p{};
    if (GetCursorPos(&p) && (p.x < 30 || p.y < 30 || p.x > sw - 30 || p.y > sh - 30))
        SetCursorPos(sw / 2, sh / 2);

    char line[128];
    std::snprintf(line, sizeof(line), "red=%d err=(%.0f,%.0f) mv=(%.1f,%.1f)", red, ex, ey, mx, my);
    debug(line);
}

void AimAssist::tickMemory() {
    MemoryTarget::Target t;
    if (!target_.findEnemy(t)) {
        framesWithTarget_ = 0;
        lastRed = 0;
        return;
    }

    const int sw = GetSystemMetrics(0);
    const int sh = GetSystemMetrics(1);

    // Ecart en pixels : direct si le jeu a fourni une matrice, sinon reconstruit depuis les angles.
    double ex = 0;
    double ey = 0;
    if (t.hasPixels) {
        ex = t.pxX;
        ey = t.pxY;
    } else {
        const double vfov = std::clamp(t.fov, 20.0, 140.0);
        const double hfov = 2 * std::atan(std::tan(vfov * 3.14159265358979323846 / 360) * sw / static_cast<double>(sh)) *
                            180 / 3.14159265358979323846;
        ex = t.dYaw * (sw / hfov);
        ey = -t.dPitch * (sh / vfov);
    }

    if (++framesWithTarget_ < 2)
        return;
    lastSeen_ = nowTicks();

    const double distPx = std::sqrt(ex * ex + ey * ey);
    if (distPx < settings_.aimDeadzone) {
        stall_ = 0;
        return;
    }

    const double strength = std::clamp(settings_.aimSpeed / 100.0, 0.05, 1.0);
    const double factor = std::clamp(strength * (0.22 + distPx / 320.0), 0.05, 1.0);

    double mx = ex * factor;
    double my = ey * factor;

    const double cap = 6 + strength * 18;
    const double len = std::sqrt(mx * mx + my * my);
    if (len > cap) {
        mx = mx / len * cap;
        my = my / len * cap;
    }

    input_.move(static_cast<int>(std::llround(mx)), static_cast<int>(std::llround(my)));

    POINT p{};
    if (GetCursorPos(&p) && (p.x < 30 || p.y < 30 || p.x > sw - 30 || p.y > sh - 30))
        SetCursorPos(sw / 2, sh / 2);

    lastRed = t.scanned;
    char line[160];
    if (t.hasPixels)
        std::snprintf(line, sizeof(line), "mem px=(%.0f,%.0f) dist=%.0fcm mv=(%.1f,%.1f)", ex, ey, t.dist, mx, my);
    else
        std::snprintf(line, sizeof(line), "mem dyaw=%.2f dpitch=%.2f dist=%.0fcm mv=(%.1f,%.1f)", t.dYaw, t.dPitch,
                      t.dist, mx, my);
    debug(line);
}

// Centre de la plaque rouge la plus proche du viseur, en pixels dans la zone capturee.
bool AimAssist::findTarget(double& x, double& y, int& redTotal) {
    x = y = 0;
    redTotal = 0;

    const int w = capture_->width();
    const int h = capture_->height();
    const uint32_t* px = capture_->pixels();
    const int gw = w / Cell;
    const int gh = h / Cell;
    std::vector<int> hit(static_cast<size_t>(gw) * static_cast<size_t>(gh), 0);

    for (int gy = 0; gy < gh; ++gy) {
        for (int gx = 0; gx < gw; ++gx) {
            int n = 0;
            for (int sy = 0; sy < Cell; ++sy) {
                const int row = (gy * Cell + sy) * w + gx * Cell;
                for (int sx = 0; sx < Cell; ++sx) {
                    if (isMarker(px[row + sx]))
                        ++n;
                }
            }
            if (n >= MinRedPerCell) {
                hit[static_cast<size_t>(gy) * static_cast<size_t>(gw) + gx] = n;
                redTotal += n;
            }
        }
    }

    if (redTotal < MinCells * MinRedPerCell)
        return false;

    const int centreX = gw / 2;
    const int centreY = gh / 2;
    double bestDist = 1e30;
    bool found = false;
    int bw = 0, bh = 0;
    double bfill = 0;
    int rejected = 0;
    double lastErrX = 0, lastErrY = 0;

    std::vector<bool> seen(hit.size(), false);
    std::vector<int> stack;

    for (size_t i = 0; i < hit.size(); ++i) {
        if (hit[i] == 0 || seen[i])
            continue;

        stack.clear();
        stack.push_back(static_cast<int>(i));
        seen[i] = true;

        int count = 0;
        long long sumX = 0, sumY = 0;
        int minX = INT32_MAX, maxX = -1, minY = INT32_MAX, maxY = -1;

        while (!stack.empty()) {
            const int c = stack.back();
            stack.pop_back();
            const int cgx = c % gw, cgy = c / gw;
            ++count;
            sumX += cgx;
            sumY += cgy;
            minX = std::min(minX, cgx);
            maxX = std::max(maxX, cgx);
            minY = std::min(minY, cgy);
            maxY = std::max(maxY, cgy);

            for (int dy = -1; dy <= 1; ++dy) {
                for (int dx = -1; dx <= 1; ++dx) {
                    const int nx = cgx + dx, ny = cgy + dy;
                    if (nx < 0 || ny < 0 || nx >= gw || ny >= gh)
                        continue;
                    const size_t ni = static_cast<size_t>(ny) * static_cast<size_t>(gw) + nx;
                    if (hit[ni] == 0 || seen[ni])
                        continue;
                    seen[ni] = true;
                    stack.push_back(static_cast<int>(ni));
                }
            }
        }

        if (count < MinCells)
            continue;

        const int bwid = (maxX - minX + 1) * Cell;
        const int bhei = (maxY - minY + 1) * Cell;
        const double bfil = count / static_cast<double>((maxX - minX + 1) * (maxY - minY + 1));

        // Une plaque de nom est un petit rectangle plus large que haut. Sans ce filtre, un mur
        // rouge ou une pastille d'interface attire le viseur autant qu'un joueur.
        if (!looksLikePlate(minX, maxX, minY, maxY, count, gw, gh)) {
            ++rejected;
            continue;
        }

        const double bx = (sumX / static_cast<double>(count) + 0.5) * Cell;
        const double by = (sumY / static_cast<double>(count) + 0.5) * Cell;
        const double dxc = bx - centreX * Cell, dyc = by - centreY * Cell;
        const double d = std::sqrt(dxc * dxc + dyc * dyc);

        if (d > settings_.aimZone)
            continue;

        // Score : la proximite du viseur compte, mais rester sur la cible deja tenue compte bien
        // plus — sinon deux rouges voisins se volent le viseur en boucle.
        const double dl0 = lockAge_ > 0 ? std::abs(bx - lockX_) + std::abs(by - lockY_) : 0;
        const double score = d + (lockAge_ > 0 ? dl0 * 2.5 : 0);

        if (score < bestDist) {
            bestDist = d;
            x = bx;
            y = by;
            found = true;
            bw = bwid;
            bh = bhei;
            bfill = bfil;
            lastErrX = dxc;
            lastErrY = dyc;
        }
    }

    if (found) {
        lockAge_ = std::min(lockAge_ + 1, 60);
        lockX_ = x;
        lockY_ = y;
        char line[128];
        std::snprintf(line, sizeof(line), "rouge=%d boite=%dx%d densite=%d%% rejetes=%d verrou=%d err=(%.0f,%.0f)",
                      redTotal, bw, bh, static_cast<int>(bfill * 100), rejected, lockAge_, lastErrX, lastErrY);
        debug(line);
    } else {
        lockAge_ = 0;
        debug("rouge=" + std::to_string(redTotal) + " rejetes=" + std::to_string(rejected) + " aucune cible retenue");
    }

    return found;
}

// Taille, forme, densite et bord : departage une plaque d'un decor rouge.
bool AimAssist::looksLikePlate(int minX, int maxX, int minY, int maxY, int cells, int gw, int gh) const {
    const int w = (maxX - minX + 1) * Cell;
    const int h = (maxY - minY + 1) * Cell;

    if (w < settings_.aimMinW || w > settings_.aimMaxW)
        return false;
    if (h < settings_.aimMinH || h > settings_.aimMaxH)
        return false;

    const double ratio = w / static_cast<double>(h);
    if (ratio < 1.15 || ratio > 8)
        return false;

    const double fill = cells / static_cast<double>((maxX - minX + 1) * (maxY - minY + 1));
    if (fill * 100 < settings_.aimFill)
        return false;

    // Un amas qui touche le bord de la zone est presque toujours du decor qui continue.
    return minX > 0 && minY > 0 && maxX < gw - 1 && maxY < gh - 1;
}

// Plaque de nom / indicateur rouge : rouge franc, plus lumineux que le decor.
bool AimAssist::isMarker(uint32_t bgra) const {
    const int b = static_cast<int>(bgra & 0xFF);
    const int g = static_cast<int>((bgra >> 8) & 0xFF);
    const int r = static_cast<int>((bgra >> 16) & 0xFF);

    // Une tolerance doit elargir, pas resserrer : 0 = rouge pur, haut = accepte les rouges
    // ternes ou delaves. Le plancher d'ecart empeche de prendre du gris pour du rouge.
    const int tol = std::clamp(settings_.aimTolerance, 0, 120);
    const int minRed = std::max(40, 90 - tol);
    const int minGap = std::max(2, 34 - tol / 4);
    return r >= minRed && r - g >= minGap && r - b >= minGap;
}

}  // namespace nr
