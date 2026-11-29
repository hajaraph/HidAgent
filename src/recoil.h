#pragma once

#include <atomic>
#include <condition_variable>
#include <functional>
#include <mutex>
#include <thread>

#include "core.h"
#include "input.h"

namespace nr {

// Repete le clic gauche et decale le curseur a chaque balle. Le thread est cree une fois :
// le premier tir ne paie plus la creation.
class RecoilEngine {
public:
    RecoilEngine(Settings& settings, InputBackend& input);
    ~RecoilEngine();

    void toggle();
    void beginHold();
    void endHold();

    // Relache tout et arrete le thread.
    void dispose();

    void resetOffsets();
    void setVerticalCorrection(double steps) { verticalCorrection_.store(steps); }

    bool enabled() const { return enabled_; }
    long shotsFired() const { return shots_; }
    InputBackend& input() { return input_; }

    // Etat physique du bouton gauche : la rafale s'arrete des qu'il remonte, comme le
    // GetKeyState("LButton", "P") de multitap.ahk. Un UP perdu ne laisse plus la rafale courir.
    std::function<bool()> stillHeld;

    // Les cycles sont prioritaires : on reveille le thread au lieu d'attendre la fin de pause.
    std::atomic<bool> wake{false};

private:
    void loop();
    void cycle();
    void single();
    void resetBurst();
    double noise();
    void nextShot(double& dx, double& dy);

    double effectiveCps() const { return settings_.useCps ? settings_.cps : NeutralCps; }
    double effectiveScale() const { return settings_.useScale ? settings_.scale : NeutralScale; }
    int effectiveJitter() const { return settings_.jitter; }

    // Neutre doit vouloir dire "comportement natif", pas "valeur par defaut" : sinon couper
    // un reglage reste sur sa valeur par defaut ne change strictement rien a l'ecran.
    static constexpr double NeutralCps = 100;
    static constexpr double NeutralScale = 0;
    Settings& settings_;
    InputBackend& input_;
    std::atomic<double> verticalCorrection_;

    std::thread worker_;
    std::mutex gate_;
    std::condition_variable go_;
    bool goFlag_ = false;

    std::atomic<bool> held_{false};
    std::atomic<bool> burstOpen_{false};
    std::atomic<bool> single_{false};
    std::atomic<bool> enabled_{false};
    std::atomic<bool> disposed_{false};
    std::atomic<long> shots_{0};

    int shotIdx_ = 0;
    int driftX_ = 0;
    int driftY_ = 0;
    double driftXF_ = 0;
    double driftYF_ = 0;
};

}  // namespace nr
