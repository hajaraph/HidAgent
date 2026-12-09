#include "recoil.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <limits>

namespace nr {

namespace {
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
    guard_ = std::thread([this] { stabilizeLoop(); });
    SetThreadPriority(guard_.native_handle(), THREAD_PRIORITY_ABOVE_NORMAL);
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
        // maintien marque des l'appui : la stabilisation doit couvrir TOUTE la rafale que le
        // jeu tire tout seul pendant que le bouton reste enfonce, pas seulement le premier coup.
        if (held_) {
            logLine("moteur appui_ignore raison=maintien_deja_actif");
            return;
        }
        held_ = true;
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
            " echelle=" + std::to_string(effectiveScale()));
    go_.notify_one();
}

void RecoilEngine::single() {
    // La stabilisation mesurée corrige déjà chaque coup du jeu : le profil ne doit pas
    // s'ajouter par-dessus, sinon le viseur plonge.
    const bool compensate = !stabilizerActive() &&
        (effectiveScale() > 0 || memoryFallback()) && mouseCorrectionAllowed();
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
    double periodMs = 1000.0 / std::clamp(effectiveCps(), 1.0, 100.0);

    // Un appui doit couvrir au moins deux images : a 12 ms il tombait entre deux
    // echantillons du jeu et le coup disparaissait des que la machine travaillait.
    const double maxi = std::max(4.0, std::min(45.0, periodMs * 0.75));
    // A haute cadence la periode est plus courte que deux images : le plancher doit alors se
    // replier sur `maxi`, sinon la borne basse depasse la borne haute.
    const double mini = std::min(std::max(4.0, std::min(45.0, frameMs() * 2)), maxi);
    const double pressMs = std::clamp(periodMs / 2, mini, maxi);
    const int64_t start = nowTicks();

    // Vue actuelle = reference : le drag utilisateur entre deux tirs est suivi, pas casse.
    cancelKick(true);

    // Compenser a la souris un recul deja supprime en memoire fait plonger le viseur ;
    // en fin de chargeur il n'y a plus rien a compenser du tout.
    const bool compensate = !stabilizerActive() &&
        (effectiveScale() > 0 || memoryFallback()) && mouseCorrectionAllowed();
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

    expectedPitch_ += dp * keep;
    expectedYaw_ += dy * keep;

    // Trace de la mesure : le patch ne touche que le visuel, la souris reprend tout le
    // recul. Cette ligne dit ce que la camera monte reellement, pas ce que le patch pretend.
    if (nowTicks() - kickLogAt_ >= ticksOf(200)) {
        kickLogAt_ = nowTicks();
        char buf[192];
        std::snprintf(buf, sizeof(buf),
                      "recul memoire: mesure dpitch=%.3f dyaw=%.3f keep=%.0f%% patch_visuel=%d",
                      dp, dy, keep * 100.0, sourcePatched_.load(std::memory_order_relaxed) ? 1 : 0);
        logLine(buf);
    }

    // AUCUNE reecriture de camera : la reference ne suit pas la souris de l'utilisateur,
    // la rattraper tirait le viseur en arriere (sauts vers le bas). La compensation souris
    // par profil fait le travail quand le motif n'est pas coupé, et quand il l'est il n'y
    // a rien a rattraper.
}

// Le recul de ce jeu n'ecrit pas dans ControlRotation : verifie en jeu, le pitch de
// controle reste identique au bit pres pendant une rafale de 16 coups. Il est ajoute plus
// loin, par le modificateur de camera, donc seule la POV du rendu le contient. Mesurer la
// POV, c'est mesurer ce que le joueur voit monter.
bool RecoilEngine::readCamera(float& p, float& y, float* controlPitch, bool* usedPov) {
    float cp = 0, cy = 0;
    const bool hasCtrl = aimRead && aimRead(cp, cy);
    if (controlPitch != nullptr)
        *controlPitch = hasCtrl ? cp : std::numeric_limits<float>::quiet_NaN();
    if (povRead && povRead(p, y)) {
        if (usedPov != nullptr)
            *usedPov = true;
        return true;
    }
    if (usedPov != nullptr)
        *usedPov = false;
    if (!hasCtrl)
        return false;
    p = cp;
    y = cy;
    return true;
}

// La reference de mesure est un couple (POV, controle) pris au meme instant. Leur difference
// donne l'ecart camera pur : la visee du joueur deplace les deux de la meme quantite, donc
// elle disparait de la soustraction — la correction ne peut plus lutter contre son geste.
bool RecoilEngine::syncReference() {
    float p = 0, y = 0, c = 0;
    if (!readCamera(p, y, &c))
        return false;
    refPitch_ = p;
    refYaw_ = y;
    hasRefCtrl_ = std::isfinite(c);
    if (hasRefCtrl_)
        refCtrlPitch_ = c;
    return true;
}

// Deplace la souris d'un pas connu et lit la rotation obtenue. Deux choses en sortent :
// l'echelle px/deg de la session, et la preuve que le jeu recoit vraiment les mouvements
// (sans elle, une correction parait envoyee alors que la camera n'a pas bouge).
void RecoilEngine::probeSensitivity() {
    constexpr int Px = 24;
    const int frame = static_cast<int>(std::clamp(frameMs(), 1.0, 20.0));
    auto settle = [&] { waitFor(nowTicks() + ticksOf(frame + 2)); };
    auto wrapDeg = [](double deg) {
        while (deg > 180) deg -= 360;
        while (deg < -180) deg += 360;
        return deg;
    };

    // Une rafale en cours fausserait la mesure (et la sonde perturberait la visee).
    if (held_.load(std::memory_order_relaxed) || burstOpen_.load(std::memory_order_relaxed)) {
        probeAt_ = nowTicks() + ticksOf(600);
        return;
    }

    float p0 = 0, y0 = 0;
    if (!readCamera(p0, y0)) {
        probeAt_ = nowTicks() + ticksOf(600);  // camera pas encore disponible : on retentera
        return;
    }
    const int32_t clipStart = clipAmmo_.load(std::memory_order_relaxed);

    input_.move(0, Px);  // vers le bas
    settle();
    float p1 = 0, y1 = 0;
    const bool readDown = readCamera(p1, y1);
    input_.move(0, -Px);  // retour
    settle();

    float p2 = 0, y2 = 0;
    readCamera(p2, y2);

    input_.move(Px, 0);  // vers la droite
    settle();
    float p3 = 0, y3 = 0;
    const bool readRight = readCamera(p3, y3);
    input_.move(-Px, 0);  // retour
    settle();

    float p4 = 0, y4 = 0;
    // La souris est revenue a sa place : la reference repart d'ici, pas de l'ancienne
    // position, sinon le premier tir mesurerait le residu de la sonde.
    (void)p4;
    (void)y4;
    syncReference();

    // Un coup est parti pendant la sonde : la rotation mesuree contient son recul, on jettera
    // la mesure et on recommencera quand la camera sera de nouveau stable.
    if (clipAmmo_.load(std::memory_order_relaxed) != clipStart) {
        probeAt_ = nowTicks() + ticksOf(800);
        logLine("sonde souris etat=abandonnee raison=tir");
        return;
    }

    probeDone_ = true;
    if (!readDown || !readRight) {
        probeOk_ = false;
        logLine("sonde souris etat=lecture_indisponible");
        return;
    }

    const double dPitch = p1 - p0;
    const double dYaw = wrapDeg(y3 - y2);
    const bool moved = std::fabs(dPitch) >= 0.05 && std::fabs(dYaw) >= 0.05;
    // Pas de reponse : ce n'est pas forcement un refus du jeu (fenetre au second plan, menu,
    // camera figee). On retente deux fois avant de conclure — sinon on condamnerait la
    // correction a cause d'un simple changement d'ecran.
    if (!moved && ++probeTries_ < 3) {
        probeDone_ = false;
        probeAt_ = nowTicks() + ticksOf(3000);
        logLine("sonde souris etat=sans_effet essai=" + std::to_string(probeTries_) + " nouvel_essai=1");
        return;
    }
    probeOk_ = moved;
    if (moved) {
        degPerPxPitch_ = dPitch / Px;
        degPerPxYaw_ = dYaw / Px;
    }

    char buf[240];
    std::snprintf(buf, sizeof(buf),
                  "sonde souris px=%d dpitch=%.3f dyaw=%.3f px_par_deg=%.2f etat=%s",
                  Px, dPitch, dYaw, moved ? 1.0 / std::fabs(degPerPxPitch_) : 0.0,
                  moved ? "prise_en_compte" : "ignoree");
    logLine(buf);
}

// Surveille les tirs REELS du jeu (chute du chargeur), pas seulement nos clics : en mode
// simple un clic declenche une rafale entiere. Une image apres chaque tir, la montee de la
// camera est mesuree puis corrigee par un deplacement souris relatif — sans jamais reecrire
// la camera, pour ne pas lutter contre le joueur.
void RecoilEngine::stabilizeLoop() {
    highResTimer(true);
    while (!guardStop_.load(std::memory_order_relaxed)) {
        const bool guardNow = guardOn_.load(std::memory_order_relaxed);
        if (!guardNow || (!povRead && !aimRead)) {
            lastGuardOn_ = false;
            Sleep(8);
            continue;
        }

        // A l'activation, la reference part de la camera reelle : sinon le premier tir mesure
        // un ecart fantome (dyaw a 300 deg vu une fois) et la correction part au hasard.
        if (!lastGuardOn_) {
            lastGuardOn_ = true;
            syncReference();
            madeUp_ = 0;
            lastClip_ = clipAmmo_.load(std::memory_order_relaxed);
            hasLastDp_ = false;
            autoFactor_ = 1.0;
            // La sonde part une fois la camera calme : elle mesure l'echelle px/deg de la
            // session, sans quoi la correction ne peut pas viser le recul reel.
            probeDone_ = false;
            probeOk_ = false;
            probeTries_ = 0;
            probeAt_ = nowTicks() + ticksOf(1500);
        }

        const int32_t clip = clipAmmo_.load(std::memory_order_relaxed);

        // Le jeu tire sa rafale APRES notre relachement (mode simple : une impulsion, le jeu
        // enchaine) : la chute du chargeur est un tir reel meme bouton lache. Le seul etat qui
        // fige la detection, c'est le chargeur vide — plus rien ne part, on resynchronise.
        if (clip == 0) {
            static thread_local int64_t lastIdleSync = 0;
            if (nowTicks() - lastIdleSync >= ticksOf(100)) {
                lastIdleSync = nowTicks();
                syncReference();
                madeUp_ = 0;
            }
            lastClip_ = clip;
            Sleep(10);
            continue;
        }

        if (clip < 0) {
            // Transition ou arme changee : aucune valeur de munition exploitable. On adopte
            // l'etat et on gele la reference — sinon le passage de 24 a -1 serait lu comme une
            // rafale de 25 coups et corrigerait un tir invente.
            lastClip_ = -1;
            Sleep(4);
            continue;
        }

        if (lastClip_ < 0) {
            // Premiere valeur exploitable depuis le changement d'arme : elle devient la base,
            // et la reference repart de la camera.
            lastClip_ = clip;
            syncReference();
            Sleep(2);
            continue;
        }

        // Rechargement ou changement d'arme : le chargeur remonte, pas de correction a faire.
        // La reference est resynchronicee ici, jamais pendant la rafale — une fuite de la
        // reference pendant le tir efface la montee avant qu'elle soit mesuree (dpitch=0.000
        // vu sur des chutes de 17 coups, donc zero correction appliquee).
        if (clip > lastClip_) {
            lastClip_ = clip;
            syncReference();
            Sleep(2);
            continue;
        }

        if (clip == lastClip_) {
            // Camera stable et aucun coup recent : c'est le seul moment ou une sonde de
            // deplacement ne se confond ni avec un tir ni avec la visee du joueur.
            if (!probeDone_ && nowTicks() >= probeAt_ &&
                nowTicks() - lastShotAt_ > ticksOf(700)) {
                probeSensitivity();
                lastClip_ = clipAmmo_.load(std::memory_order_relaxed);
                continue;
            }
            // Entre deux echantillons sans changement : la reference ne suit la camera qu'une
            // fois le recul retombe. Le delai doit depasser la montee entiere d'une rafale,
            // sinon la reference grimpe avec la camera et la mesure suivante vaut zero : le
            // recul part alors sans correction, puis un coup de rattrapage la fait sursauter.
            static thread_local int64_t lastSync = 0;
            if (nowTicks() - lastShotAt_ > ticksOf(1500) &&
                nowTicks() - lastSync >= ticksOf(50)) {
                lastSync = nowTicks();
                if (syncReference())
                    madeUp_ = 0;
            }
            Sleep(4);
            continue;
        }

        // Un ou plusieurs coups sont partis : on laisse le recul atterrir une image, puis on
        // mesure la montee reelle et on corrige. Une correction par coup de jeu, meme quand
        // notre clic n'en declenche qu'un sur quatre.
        // IMPORTANT : lastClip_/lastShotAt_ ne sont consommes qu'apres une lecture reussie —
        // la camera est parfois indisponible (transition) et l'evenement ne doit pas disparaitre
        // sans correction ; au tour suivant la meme chute est re-etectee.
        // Toute la chute est traitee. L'ancien plafond a 6 coups laissait les autres sans
        // correction alors que le chargeur les avait bien consommes : la camera remontait
        // quand meme, et c'etait le recul "encore present" des rafales soutenues.
        const int shots = std::max(1, lastClip_ - clip);
        waitFor(nowTicks() + ticksOf(std::clamp(frameMs(), 1.0, 20.0)));
        float p = 0, y = 0, ctrlPitch = 0;
        bool usedPov = false;
        if (!readCamera(p, y, &ctrlPitch, &usedPov))
            continue;
        const int32_t beforeClip = lastClip_;
        lastClip_ = clip;
        lastShotAt_ = nowTicks();
        const double dp = p - refPitch_;
        auto wrapDeg = [](double deg) {
            while (deg > 180) deg -= 360;
            while (deg < -180) deg += 360;
            return deg;
        };
        const double dyv = wrapDeg(y - refYaw_);
        // Recul camera pur : la visee du joueur deplace la POV ET le controle de la meme
        // quantite, donc la difference des deux l'ignore entierement. Il ne reste que ce que
        // la camera ajoute toute seule — exactement le kick a annuler. Sans POV lisible (ou
        // sans controle dans la reference), on retombe sur l'ecart brut.
        const bool hasCtrl = std::isfinite(ctrlPitch);
        const double dctrl = (hasCtrl && hasRefCtrl_) ? ctrlPitch - refCtrlPitch_ : 0.0;
        const bool isolated = usedPov && hasCtrl && hasRefCtrl_;
        const double err = isolated ? dp - dctrl : dp;

        // Un ecart enorme n'est plus du recul : c'est un flick du joueur, un changement d'arme
        // ou une camera qui se recale. Corriger ca reviendrait a lui arracher la visee — on
        // reprend la reference et on laisse ce mouvement a celui qui l'a fait.
        constexpr double MaxRecoilDeg = 15.0;
        if (std::fabs(dp) > MaxRecoilDeg) {
            syncReference();
            madeUp_ = 0;
            lastDp_ = 0;
            hasLastDp_ = false;
            char buf[160];
            std::snprintf(buf, sizeof(buf),
                          "stabilisation saut_camera dpitch=%.3f dyaw=%.3f reference=reprise",
                          dp, dyv);
            logLine(buf);
            continue;
        }

        // Auto-ajustement : le recul mesure d'avant dis si la correction precedente etait
        // trop faible (le recul persiste) ou trop forte (le viseur plonge). Un facteur par
        // session, borne, convergent — l'unite du profil reste reglee par l'utilisateur.
        // Zone morte : sous ce seuil, l'ecart restant est du bruit de lecture. Le corriger
        // deplacait la souris d'un ou deux pixels pour rien — c'est exactement le "sursaut de
        // camera" visible a l'ecran, et ca de-reglait le facteur adaptatif a chaque rafale.
        constexpr double DeadZoneDeg = 0.35;
        const bool significant = std::fabs(err) > DeadZoneDeg;
        if (hasLastDp_ && lastDp_ > 0.05 && err > 0.05 && significant) {
            const double ratio = std::fabs(err) / std::fabs(lastDp_);
            if (ratio > 1.05)
                autoFactor_ = std::min(4.0, autoFactor_ * 1.15);
            else if (ratio < 0.6)
                autoFactor_ = std::max(0.2, autoFactor_ * 0.85);
        } else if (err < -0.05 && significant) {
            // La camera est descendue : notre correction a depasse le recul. On la reduit
            // au lieu de la couper, le facteur remonte si le recul revient.
            autoFactor_ = std::max(0.2, autoFactor_ * 0.7);
        }
        lastDp_ = err;
        hasLastDp_ = true;

        // Trace par coup : la preuve chiffree de ce qui monte et de ce qui est corrige.
        char buf[256];
        std::snprintf(buf, sizeof(buf),
                      "stabilisation coups=%d clip=%d->%d dpitch=%.3f dctrl=%.3f erreur=%.3f "
                      "dyaw=%.3f ctrl=%.3f facteur=%.2f mode=%s patche=%d",
                      shots, beforeClip, clip, dp, dctrl, err, dyv, ctrlPitch, autoFactor_,
                      probeOk_ ? "mesure" : "profil",
                      sourcePatched_.load(std::memory_order_relaxed) ? 1 : 0);
        logLine(buf);

        // Correction verticale : on annule la montee MESUREE depuis la derniere reference
        // valide, au prorata de l'echelle px/deg de la session. Mesurer par rapport a une
        // reference d'avant rafale rend inutile le suivi de la camera pendant les coups, et
        // evite d'annuler plusieurs fois la meme montee. La correction est bornee a ce que la
        // camera a reellement perdu : on ne remonte jamais au-dela du point de visee.
        // Horizontal : le profil garde la main (le yaw mesure contient aussi la visee du
        // joueur, le corriger tirerait la camera a l'oppose de son geste).
        double dx = 0, dy = 0;
        double sumX = 0, sumY = 0;
        for (int i = 0; i < shots; ++i) {
            nextShot(dx, dy);
            sumX += dx * autoFactor_;
            if (!probeOk_)
                sumY += dy * autoFactor_;
        }
        if (probeOk_) {
            constexpr double MaxCorrectionPx = 250.0;
            double target = 0.0;
            if (err > DeadZoneDeg && std::fabs(degPerPxPitch_) > 1e-4)
                target = -err / degPerPxPitch_;
            target = std::clamp(target, 0.0, MaxCorrectionPx);
            if (target > 0.5) {
                // Tant que la camera monte, le recul n'est pas retombe : on remonte au rythme
                // des coups, borne par ce qu'elle a deja perdu. Le compteur se remet a zero
                // quand la reference est reprise, sinon la correction s'arreterait trop tot.
                // Accumulation : le recul peut monter sur plusieurs coups sans que notre clic
                // n'en declenche aucun. On compense ce qui reste du point de visee, pas ce que
                // le profil prevoit.
                const double made = std::max(0.0, madeUp_);
                sumY = std::clamp(target - made, 0.0, MaxCorrectionPx);
                madeUp_ = made + sumY;
            } else {
                sumY = 0.0;
            }
        }
        const int cx = static_cast<int>(std::lround(sumX));
        const int cy = static_cast<int>(std::lround(sumY));
        if (cx != 0 || cy != 0)
            input_.move(cx, cy);
        logLine("stabilisation correction coups=" + std::to_string(shots) +
                " dx=" + std::to_string(cx) + " dy=" + std::to_string(cy) +
                " mode=" + (probeOk_ ? "mesure" : "profil") +
                " px_par_deg=" + std::to_string(probeOk_ ? 1.0 / std::fabs(degPerPxPitch_) : 0.0));
    }
    highResTimer(false);
}

void RecoilEngine::setKickGuard(bool on) { guardOn_ = on; }

void RecoilEngine::setSourcePatched(bool on) {
    // Le patch GunPlay ne touche que le visuel : ce drapeau ne sert plus qu'a la trace.
    sourcePatched_.store(on, std::memory_order_relaxed);
}

void RecoilEngine::nextShot(double& dx, double& dy) {
    const Recoil& p = settings_.recoil;
    const double baseScale = compensationScale();

    dy = verticalCorrection_.load() * baseScale;

    const int side = p.sway > 0 ? ((shotIdx_ / p.sway) & 1) : 0;
    dx = (side == 0 ? p.right : p.left) * baseScale;

    ++shotIdx_;
    ++shots_;
}

}  // namespace nr
