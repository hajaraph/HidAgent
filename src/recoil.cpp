#include "recoil.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <random>

namespace nr {

namespace {
std::mt19937& rng() {
    thread_local std::mt19937 g(std::random_device{}());
    return g;
}

// Uniforme dans [-1 ; 1].
double unitNoise() {
    return std::uniform_real_distribution<double>(-1.0, 1.0)(rng());
}

// Echeance sans brulure de CPU : le cycle tournait en YieldProcessor a THREAD_PRIORITY_HIGHEST,
// un coeur entier pris au hook et au jeu — les clics arrivaient apres la frame qui les attendait.
void waitFor(int64_t deadline) {
    for (;;) {
        const int64_t left = deadline - nowTicks();
        if (left <= 0)
            return;
        Sleep(static_cast<DWORD>(std::max(1.0, msOf(left) - 1.0)));
    }
}
}  // namespace

RecoilEngine::RecoilEngine(Settings& settings, InputBackend& input)
    : settings_(settings), input_(input), verticalCorrection_(settings.recoil.down) {
    worker_ = std::thread([this] { loop(); });
    SetThreadPriority(worker_.native_handle(), THREAD_PRIORITY_HIGHEST);
    guard_ = std::thread([this] { guardLoop(); });
    SetThreadPriority(guard_.native_handle(), THREAD_PRIORITY_TIME_CRITICAL);
}

RecoilEngine::~RecoilEngine() {
    dispose();
    guardStop_ = true;
    if (worker_.joinable())
        worker_.join();
    if (guard_.joinable())
        guard_.join();
}

void RecoilEngine::toggle() {
    enabled_ = !enabled_;
    logLine("moteur activation=" + std::to_string(enabled_.load()));
    if (!enabled_) {
        held_ = false;  // couper l'outil doit couper la rafale en cours
        if (single_ && burstOpen_) {
            input_.leftUp();
            burstOpen_ = false;
            single_ = false;
        }
    }
}

void RecoilEngine::beginHold() {
    if (!enabled_ || held_) {
        logLine("moteur appui_ignore actif=" + std::to_string(enabled_.load()) +
                " maintien=" + std::to_string(held_.load()));
        return;
    }

    // Cadence coupee : un seul envoi, bouton maintenu, comme une souris normale. Le jeu
    // decide de la cadence, on ne repete rien.
    if (!settings_.useCps) {
        logLine("moteur appui_accepte mode=simple");
        single();
        return;
    }

    std::lock_guard<std::mutex> lock(gate_);
    if (held_) {
        logLine("moteur appui_ignore raison=maintien_deja_actif");
        return;
    }
    held_ = true;
    wake = true;
    goFlag_ = true;
    logLine("moteur appui_accepte mode=rafale cps=" + std::to_string(effectiveCps()) +
            " echelle=" + std::to_string(effectiveScale()) + " jitter=" + std::to_string(effectiveJitter()));
    go_.notify_one();
}

void RecoilEngine::single() {
    const bool compensate = effectiveScale() > 0 && mouseCorrectionAllowed();
    double dx = 0, dy = 0;
    if (compensate)
        nextShot(dx, dy);
    else
        ++shots_;

    if (compensate) {
        driftXF_ += dx;
        driftYF_ += dy;
    } else {
        resetOffsets();
    }
    const int mx = static_cast<int>(std::llround(driftXF_)) - driftX_;
    const int my = static_cast<int>(std::llround(driftYF_)) - driftY_;
    driftX_ += mx;
    driftY_ += my;

    const std::string shot = "moteur mode=simple tentative=" + std::to_string(shots_.load());
    logLine(shot);
    input_.moveAndDown(0, 0);
    // Un tir simple n'ouvre pas la rafale : on laisse la garde couvrir la duree du coup plus
    // le temps que la camera applique son recul.
    guardUntil_ = nowTicks() + ticksOf(std::clamp(frameMs(), 1.0, 45.0) + 150.0);

    // Meme en tir simple le recul du jeu arrive apres le clic : on laisse une image puis on
    // remet la camera a sa position d'avant le coup.
    if (memoryRecoil_.load(std::memory_order_relaxed) && settings_.memoryRecoilScale > 0 &&
        aimRead && aimWrite && mouseCorrectionAllowed()) {
        waitFor(nowTicks() + ticksOf(std::clamp(frameMs(), 1.0, 45.0)));
        cancelKick(false);
    }
    burstOpen_ = true;
    single_ = true;
    if (mx != 0 || my != 0) {
        suppressionLogged_ = false;
        input_.move(mx, my);
    } else if (!compensate && !suppressionLogged_) {
        suppressionLogged_ = true;
        logLine(shot + " correction_souris=off raison=" +
            (clipAmmo_.load(std::memory_order_relaxed) == 0 ? "chargeur_vide" : "recul_memoire"));
    }
}

void RecoilEngine::endHold() {
    held_ = false;
    logLine("moteur relachement tentatives=" + std::to_string(shots_.load()) +
            " bouton_ouvert=" + std::to_string(burstOpen_.load()));
    if (single_ && burstOpen_) {
        input_.leftUp();  // un appui sans repetition se referme au relachement
        // Dernier tir de la rafale : le recul du jeu arrive apres le relachement, on laisse
        // une image puis on remet la camera exactement ou elle etait avant le coup.
        if (memoryRecoil_.load(std::memory_order_relaxed) && aimRead && aimWrite) {
            Sleep(std::max(1, static_cast<int>(frameMs())));
            cancelKick(false);
        }
        burstOpen_ = false;
        single_ = false;
        resetBurst();
    }
}

void RecoilEngine::dispose() {
    held_ = false;
    single_ = false;
    burstOpen_ = false;
    disposed_ = true;
    guardStop_ = true;

    {
        std::lock_guard<std::mutex> lock(gate_);
        goFlag_ = true;
    }
    go_.notify_one();
}

void RecoilEngine::loop() {
    highResTimer(true);
    std::unique_lock<std::mutex> lock(gate_);
    for (;;) {
        // Un dispose() concurrent ne doit pas etre perdu entre le test et le reset.
        go_.wait(lock, [this] { return goFlag_ || disposed_; });
        if (disposed_) {
            highResTimer(false);
            logLine("moteur arret_thread");
            return;
        }

        resetBurst();
        lock.unlock();
        logLine("moteur debut_rafale tentatives=" + std::to_string(shots_.load()));

        while (held_ && enabled_) {
            // Relachement muet (evenement perdu) : l'etat physique tranche, comme le faisait
            // multitap.ahk avec GetKeyState — sans plafond arbitraire qui coupait une prise tenue.
            if (stillHeld && !stillHeld()) {
                logLine("moteur fin_maintien raison=sonde_bouton_relache");
                held_ = false;
                break;
            }
            wake = false;  // consomme : la pause du cycle en cours peut etre coupee
            cycle();
        }

        // Pas de held_ = false ici : un appui tombe pendant la fermeture de la rafale doit
        // survivre, sinon il partait dans le vide et le tir ne reprenait qu'au clic suivant.
        if (burstOpen_) {  // securite : sortie de rafale avec bouton encore enfonce
            logLine("moteur relachement_secours");
            input_.leftUp();
            burstOpen_ = false;
        }
        logLine("moteur fin_rafale tentatives=" + std::to_string(shots_.load()) +
                " actif=" + std::to_string(enabled_.load()) + " maintien=" + std::to_string(held_.load()));
        resetBurst();
        wake = false;

        lock.lock();
        // Un appui tombe pendant cette queue remet held_ a vrai : on garde le signal pour
        // enchainer, sinon la rafale suivante attend un reveil deja consomme.
        if (!held_)
            goFlag_ = false;
    }
}

void RecoilEngine::resetBurst() {
 kickSynced_ = false;
    shotIdx_ = 0;
    driftX_ = 0;
    driftY_ = 0;
    driftXF_ = 0;
    driftYF_ = 0;
}

void RecoilEngine::resetOffsets() {
    driftX_ = 0;
    driftY_ = 0;
    driftXF_ = 0;
    driftYF_ = 0;
}

void RecoilEngine::cycle() {
    // Periode et temps d'appui legerement variables : un rythme parfaitement constant est la
    // signature la plus facile a reperer dans un flux d'inputs.
    double periodMs = 1000.0 / std::clamp(effectiveCps(), 1.0, 100.0);
    periodMs *= 1 + noise() * 0.5;

    // Un appui doit couvrir au moins deux images : a 12 ms il tombait entre deux
    // echantillons du jeu et le coup disparaissait des que la machine travaillait.
    const double maxi = std::max(4.0, std::min(45.0, periodMs * 0.75));
    // A haute cadence la periode est plus courte que deux images : le plancher doit alors se
    // replier sur `maxi`, sinon la borne basse depasse la borne haute.
    const double mini = std::min(std::max(4.0, std::min(45.0, frameMs() * 2)), maxi);
    const double pressMs = std::clamp(periodMs / 2 + noise() * 2, mini, maxi);
    const int64_t start = nowTicks();

    // Fin de chargeur ou tir precedent : la montee du jeu est peut-etre arrivee apres notre
    // derniere lecture, on la rattrape avant de mesurer le tir suivant.
    cancelKick(false);

    // Compenser a la souris un recul deja supprime en memoire fait plonger le viseur ;
    // en fin de chargeur il n'y a plus rien a compenser du tout.
    const bool compensate = effectiveScale() > 0 && mouseCorrectionAllowed();
    double dx = 0, dy = 0;
    if (compensate)
        nextShot(dx, dy);
    else
        ++shots_;

    if (compensate) {
        driftXF_ += dx;
        driftYF_ += dy;
    } else {
        resetOffsets();
    }
    const int mx = static_cast<int>(std::llround(driftXF_)) - driftX_;
    const int my = static_cast<int>(std::llround(driftYF_)) - driftY_;
    driftX_ += mx;
    driftY_ += my;

    const std::string shot = "moteur mode=rafale tentative=" + std::to_string(shots_.load());
    logLine(shot + " pression_cible_ms=" + std::to_string(pressMs) +
            " periode_cible_ms=" + std::to_string(periodMs));
    input_.moveAndDown(0, 0);
    burstOpen_ = true;

    // Le coup est parti : le jeu pousse la camera a l'image suivante, on laisse passer une
    // image avant de reposer le viseur exactement ou il etait avant le tir.
    const double kickDelayMs = std::clamp(frameMs(), 1.0, std::max(1.0, pressMs - 1.0));
    if (memoryRecoil_.load(std::memory_order_relaxed) && settings_.memoryRecoilScale > 0 &&
        aimRead && aimWrite && mouseCorrectionAllowed()) {
        waitFor(start + ticksOf(kickDelayMs));
        cancelKick(false);
    }
    // Le clic doit preceder la correction : le jeu applique le recul apres avoir accepte le tir.
    // Une demi-image laisse le coup partir tout en limitant la montee visible du viseur.
    const double correctionDelayMs =
        std::clamp(frameMs() * 0.5, 1.0, std::max(1.0, pressMs - 1.0));
    if (mx != 0 || my != 0) {
        suppressionLogged_ = false;
        waitFor(start + ticksOf(correctionDelayMs));
        input_.move(mx, my);
        logLine(shot + " correction_dx=" + std::to_string(mx) +
                " correction_dy=" + std::to_string(my) +
                " correction_ms=" + std::to_string(msOf(nowTicks() - start)));
    } else if (!compensate && !suppressionLogged_) {
        suppressionLogged_ = true;
        logLine(shot + " correction_souris=off raison=" +
            (clipAmmo_.load(std::memory_order_relaxed) == 0 ? "chargeur_vide" : "recul_memoire"));
    }

    const int64_t pressEnd = start + ticksOf(pressMs);
    waitFor(pressEnd);

    input_.leftUp();
    logLine(shot + " cycle_appui_ms=" + std::to_string(msOf(nowTicks() - start)));
    burstOpen_ = false;

    // Pause inter-tir : coupee si l'utilisateur reappuie entre-temps.
    const int64_t end = start + ticksOf(periodMs);
    while (nowTicks() < end) {
        cancelKick(false);
        if (wake || (stillHeld && !stillHeld()))
            break;
        Sleep(1);
    }
}

bool RecoilEngine::mouseCorrectionAllowed() const {
 // Un chargeur vide ne fait plus monter le viseur : glisser la souris par-dessus ne
 // corrigerait plus rien et ferait descendre l'arme.
 return clipAmmo_.load(std::memory_order_relaxed) != 0;
}

double RecoilEngine::mouseScale() const {
    // La souris ne se tait que si le motif de recul a vraiment ete coupe en memoire : une
    // ecriture perdue par la course avec le jeu ne corrige rien, donc on garde le travail.
    if (!memoryRecoil_.load(std::memory_order_relaxed))
        return 1.0;
    const int reduction = std::clamp(settings_.memoryRecoilScale, 0, 100);
    if (reduction == 0)
        return 1.0;
    // Le motif est coupe : le jeu n'a plus de recul a injecter, la souris n'a rien a corriger.
    if (sourcePatched_.load(std::memory_order_relaxed))
        return 0.0;
    // Motif inaccessible a 100 % : si la souris se taisait aussi, plus rien ne compenserait.
    return reduction >= 100 ? 1.0 : 1.0 - reduction / 100.0;
}

void RecoilEngine::cancelKick(bool resync) {
    if (!aimRead)
        return;
    if (!memoryRecoil_.load(std::memory_order_relaxed) || settings_.memoryRecoilScale <= 0 ||
        clipAmmo_.load(std::memory_order_relaxed) == 0)
        return;

    float p = 0, y = 0;
    if (!aimRead(p, y))
        return;

    // Premiere lecture de la session : rien ne dit ou le viseur etait avant, on prend la
    // position courante comme reference au lieu de la ramener vers zero.
    if (!kickSynced_) {
        kickSynced_ = true;
        resync = true;
    }
    if (resync) {
        expectedPitch_ = p;
        expectedYaw_ = y;
        return;
    }

    const double keep = 1.0 - std::clamp(settings_.memoryRecoilScale, 0, 100) / 100.0;
    const double dp = p - expectedPitch_;
    const double dy = y - expectedYaw_;
    // Changement d'arme, teleportation ou respawn : la reference ne veut plus rien dire.
    if (std::fabs(dp) > 25.0 || std::fabs(dy) > 60.0) {
        expectedPitch_ = p;
        expectedYaw_ = y;
        return;
    }

    // A 100 % le motif doit etre coupe a la source : reecrire la visee en continu la figerait
    // sur sa position d'avant le tir, donc on ne se bat pas contre la camera dans ce mode.
    if (keep <= 0.001)
        return;

    expectedPitch_ += dp * keep;
    expectedYaw_ += dy * keep;
    if (std::fabs(dp) < 0.003 && std::fabs(dy) < 0.003)
        return;

    // Motif neutralise a la source : la camera n'a plus de recul a reecrire, et insister
    // bloquerait le viseur sur place au lieu de laisser la souris viser.
    if (sourcePatched_.load(std::memory_order_relaxed))
        return;

    const float fp = static_cast<float>(expectedPitch_);
    const float fy = static_cast<float>(expectedYaw_);
    if (aimWrite)
        aimWrite(fp, fy);
    // Repli quand le motif n'a pas pu etre coupe : la POV de camera est ce que le rendu
    // applique vraiment, ControlRotation seul ne suffisait pas a annuler la montee.
    if (povWrite)
        povWrite(fp, fy);
    if (nowTicks() - kickLogAt_ >= ticksOf(500)) {
        kickLogAt_ = nowTicks();
        char buf[192];
        std::snprintf(buf, sizeof(buf), "recul memoire: dpitch=%.3f dyaw=%.3f reste=%.0f%%",
            dp, dy, keep * 100.0);
        logLine(buf);
    }
}

// La camera est reecrite a chaque image par le jeu : on lui repond a la meme cadence, sinon
// chaque rafale remonte d'un cran avant la correction suivante.
void RecoilEngine::guardLoop() {
    highResTimer(true);
    while (!guardStop_.load(std::memory_order_relaxed)) {
        if (!guardOn_.load(std::memory_order_relaxed) || !kickSynced_ ||
            !aimWrite && !povWrite || !held_.load(std::memory_order_relaxed) &&
            nowTicks() >= guardUntil_.load(std::memory_order_relaxed) ||
            clipAmmo_.load(std::memory_order_relaxed) == 0) {
            Sleep(2);
            continue;
        }

        // Motif coupe a la source : la garde n'a rien a corriger et ne doit pas figer la visee.
        if (sourcePatched_.load(std::memory_order_relaxed)) {
            Sleep(2);
            continue;
        }

        const float fp = static_cast<float>(expectedPitch_);
        const float fy = static_cast<float>(expectedYaw_);
        if (aimWrite)
            aimWrite(fp, fy);
        if (povWrite)
            povWrite(fp, fy);
        Sleep(1);
    }
    highResTimer(false);
}

void RecoilEngine::setKickGuard(bool on) { guardOn_ = on; }

double RecoilEngine::noise() {
    const int j = std::clamp(effectiveJitter(), 0, 30);
    if (j == 0)
        return 0;
    return unitNoise() * (j / 100.0);
}

void RecoilEngine::nextShot(double& dx, double& dy) {
    const Recoil& p = settings_.recoil;
    const double baseScale = effectiveScale() / 100.0 * mouseScale();

    dy = verticalCorrection_.load() * baseScale;

    const int side = p.sway > 0 ? ((shotIdx_ / p.sway) & 1) : 0;
    dx = (side == 0 ? p.right : p.left) * baseScale;

    ++shotIdx_;
    ++shots_;
}

bool setRecoilScales(Memory& mem, uint64_t spreadAddr,
    float vertBase, float vertInc,
    float horiBase, float horiInc) {
    if (spreadAddr == 0)
        return false;

    // UWeaponSpreadAndRecoil: 0x38 = OpenRecoilPattern, 0x40 = OpenRecoilPatternADS
    const uint64_t hip = mem.readPtr(spreadAddr + 0x38);
    const uint64_t ads = mem.readPtr(spreadAddr + 0x40);
    if (hip == 0 && ads == 0)
        return false;

    bool success = true;
    // UWeaponRecoilPatternRuntimeBase: pad_30[0x30] starts at 0x30
    // Config FWeaponRecoilPatternBase has VertRecoilScale at 0x08, HoriRecoilScale at 0x0c
    // Runtime base offset 0x30 + (0x08 - 0x08) = 0x30 for VertRecoilScale
    // 0x30 + (0x0c - 0x08) = 0x34 for HoriRecoilScale
    // Relecture apres ecriture : le jeu reconstruit ces motifs (fin de chargeur, changement
    // d'arme), et une valeur qui ne colle pas doit invalider le pointeur cote appelant au lieu
    // de laisser croire que la reduction tient alors qu'elle a deja ete ecrasee.
    const auto applyAt = [&](uint64_t addr) {
        if (addr == 0)
            return true;
        if (!mem.writeFloat(addr + 0x30, vertBase) || !mem.writeFloat(addr + 0x34, horiBase))
            return false;
        const float v = mem.readFloat(addr + 0x30);
        const float h = mem.readFloat(addr + 0x34);
        return std::fabs(v - vertBase) < 1e-4f && std::fabs(h - horiBase) < 1e-4f;
    };
    success &= applyAt(hip);
    success &= applyAt(ads);
    return success;
}

bool setNoRecoil(Memory& mem, uint64_t spreadAddr) {
    return setRecoilScales(mem, spreadAddr, 0.0f, 0.0f, 0.0f, 0.0f);
}

bool setFullRecoil(Memory& mem, uint64_t spreadAddr,
    float vertBase, float vertInc,
    float horiBase, float horiInc) {
    return setRecoilScales(mem, spreadAddr, vertBase, vertInc, horiBase, horiInc);
}

}  // namespace nr
