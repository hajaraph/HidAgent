#include "recoil.h"

#include <algorithm>
#include <cmath>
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
}

RecoilEngine::~RecoilEngine() {
    dispose();
    if (worker_.joinable())
        worker_.join();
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
    double dx = 0, dy = 0;
    if (effectiveScale() > 0)
        nextShot(dx, dy);
    else
        ++shots_;

    driftXF_ += dx;
    driftYF_ += dy;
    const int mx = static_cast<int>(std::llround(driftXF_)) - driftX_;
    const int my = static_cast<int>(std::llround(driftYF_)) - driftY_;
    driftX_ += mx;
    driftY_ += my;

    logLine("moteur mode=simple tentative=" + std::to_string(shots_.load()));
    input_.moveAndDown(0, 0);
    burstOpen_ = true;
    single_ = true;
    input_.move(mx, my);
}

void RecoilEngine::endHold() {
    held_ = false;
    logLine("moteur relachement tentatives=" + std::to_string(shots_.load()) +
            " bouton_ouvert=" + std::to_string(burstOpen_.load()));
    if (single_ && burstOpen_) {
        input_.leftUp();  // un appui sans repetition se referme au relachement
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

    double dx = 0, dy = 0;
    if (effectiveScale() > 0)
        nextShot(dx, dy);
    else
        ++shots_;

    driftXF_ += dx;
    driftYF_ += dy;
    const int mx = static_cast<int>(std::llround(driftXF_)) - driftX_;
    const int my = static_cast<int>(std::llround(driftYF_)) - driftY_;
    driftX_ += mx;
    driftY_ += my;

    const std::string shot = "moteur mode=rafale tentative=" + std::to_string(shots_.load());
    logLine(shot + " pression_cible_ms=" + std::to_string(pressMs) +
            " periode_cible_ms=" + std::to_string(periodMs));
    input_.moveAndDown(0, 0);
    burstOpen_ = true;

    // Le clic doit preceder la correction : le jeu applique le recul apres avoir accepte le tir.
    // Une demi-image laisse le coup partir tout en limitant la montee visible du viseur.
    const double correctionDelayMs =
        std::clamp(frameMs() * 0.5, 1.0, std::max(1.0, pressMs - 1.0));
    if (mx != 0 || my != 0) {
        waitFor(start + ticksOf(correctionDelayMs));
        input_.move(mx, my);
        logLine(shot + " correction_dx=" + std::to_string(mx) +
                " correction_dy=" + std::to_string(my) +
                " correction_ms=" + std::to_string(msOf(nowTicks() - start)));
    }

    const int64_t pressEnd = start + ticksOf(pressMs);
    waitFor(pressEnd);

    input_.leftUp();
    logLine(shot + " cycle_appui_ms=" + std::to_string(msOf(nowTicks() - start)));
    burstOpen_ = false;

    // Pause inter-tir : coupee si l'utilisateur reappuie entre-temps.
    const int64_t end = start + ticksOf(periodMs);
    while (nowTicks() < end) {
        if (wake || (stillHeld && !stillHeld()))
            break;
        Sleep(1);
    }
}

double RecoilEngine::noise() {
    const int j = std::clamp(effectiveJitter(), 0, 30);
    if (j == 0)
        return 0;
    return unitNoise() * (j / 100.0);
}

void RecoilEngine::nextShot(double& dx, double& dy) {
    const Recoil& p = settings_.recoil;
    const double baseScale = effectiveScale() / 100.0;

    dy = verticalCorrection_.load() * baseScale;

    const int side = p.sway > 0 ? ((shotIdx_ / p.sway) & 1) : 0;
    dx = (side == 0 ? p.right : p.left) * baseScale;

    ++shotIdx_;
    ++shots_;
}

void RecoilEngine::resetBurst() {
    shotIdx_ = 0;
    driftXF_ = driftX_;
    driftYF_ = driftY_;
}

void RecoilEngine::resetOffsets() {
    driftX_ = driftY_ = 0;
    driftXF_ = driftYF_ = 0;
}

}  // namespace nr
