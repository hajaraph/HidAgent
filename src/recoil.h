#pragma once

#include <atomic>
#include <condition_variable>
#include <functional>
#include <mutex>
#include <thread>

#include "core.h"
#include "input.h"
#include "memory.h"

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

 // Le recul memoire et un chargeur vide court-circuitent le glissement souris : sinon les
 // deux compensations se cumulent et le viseur plonge en fin de rafale.
 void setClipAmmo(int32_t n) { clipAmmo_.store(n, std::memory_order_relaxed); }
 void setMemoryRecoil(bool on) { memoryRecoil_.store(on, std::memory_order_relaxed); }

    bool enabled() const { return enabled_; }
    long shotsFired() const { return shots_; }
    InputBackend& input() { return input_; }

    // Etat physique du bouton gauche : la rafale s'arrete des qu'il remonte, comme le
    // GetKeyState("LButton", "P") de multitap.ahk. Un UP perdu ne laisse plus la rafale courir.
    std::function<bool()> stillHeld;

	// Recuparation de la rotation de controle lue en memoire : le jeu pousse ce FRotator vers
	// le haut et lateralement a chaque tir, donc on annule la montee reelle et pas un motif.
	std::function<bool(float&, float&)> aimRead;
	std::function<bool(float, float)> aimWrite;

// Acces a la rotation POV de la camera. Le moteur ecrit ici en continu quand la source de
// recul n'a pas pu etre neutralisee : c'est cette valeur que le rendu applique.
std::function<bool(float&, float&)> povRead;
std::function<bool(float, float)> povWrite;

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
 std::atomic<int32_t> clipAmmo_{-1};
 bool kickSynced_ = false;
	double expectedPitch_ = 0;
	double expectedYaw_ = 0;
	int64_t kickLogAt_ = 0;
 std::atomic<bool> memoryRecoil_{false};
 std::atomic<bool> sourcePatched_{false};

 // Vrai quand une compensation souris a un sens : memoire inactive et chargeur non vide.
 bool mouseCorrectionAllowed() const;
	double mouseScale() const;
	// Ramene le viseur a la position visee ; resync reprend la position courante comme reference.
	void cancelKick(bool resync);

 // Evite une ligne de journal par cycle a 125 Hz pendant tout un chargeur vide.
 bool suppressionLogged_ = false;

    std::thread worker_;

    // Garde continue : le jeu reapplique son recul chaque image, donc une correction au rythme
    // des tirs perdait la course. Ce thread reinjecte la visee tant que la detente est tenue.
    void guardLoop();
    void setKickGuard(bool on);
    std::thread guard_;
    std::atomic<bool> guardOn_{false};
    std::atomic<bool> guardStop_{false};
    std::atomic<int64_t> guardUntil_{0};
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

// Les offsets correspondent à FRecoilScaleParams dans UWeaponSpreadAndRecoil :
//   Offset 0x00 : VertBaseRecoilScale (float)
//   Offset 0x04 : VertIncrementRecoilScale (float)
//   Offset 0x08 : HoriBaseRecoilScale (float)
//   Offset 0x0C : HoriIncrementRecoilScale (float)
//
// Dans la mémoire du jeu, ces offsets sont ajustés par rapport à la structure spread :
//   spread + 0x38 -> VertBaseRecoilScale
//   spread + 0x3C -> VertIncrementRecoilScale
//   spread + 0x40 -> HoriBaseRecoilScale
//   spread + 0x44 -> HoriIncrementRecoilScale

bool setRecoilScales(Memory& mem, uint64_t spreadAddr,
    float vertBase = 0.0f, float vertInc = 0.0f,
    float horiBase = 0.0f, float horiInc = 0.0f);

// Définit complètement le recul (toutes les échelles à 0 = aucun recul)
// Équivalent de "réduire le recul complètement"
bool setNoRecoil(Memory& mem, uint64_t spreadAddr);

// Augmente la force du recul (échelles par défaut ou spécifiées)
bool setFullRecoil(Memory& mem, uint64_t spreadAddr,
    float vertBase = 1.0f, float vertInc = 1.0f,
    float horiBase = 1.0f, float horiInc = 1.0f);

} // namespace nr
