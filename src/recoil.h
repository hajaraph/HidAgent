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
    // Le patch source est etabli par la boucle de visee ; la garde continue vit ici.
    // Une valeur ecrite puis relue n'est pas une preuve d'effet : la preuve vient de la mesure.
    void setSourcePatched(bool on);
    void setKickGuard(bool on);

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
    void nextShot(double& dx, double& dy);

    double effectiveCps() const { return settings_.useCps ? settings_.cps : NeutralCps; }
    double effectiveScale() const { return settings_.useScale ? settings_.scale : NeutralScale; }
    // Le patch memoire ne touche que le visuel (recouvrement, secousse) : il ne coupe jamais
    // le recul reel, donc la souris corrige toujours. Sans camera lisible, le mode memoire
    // retombe sur la correction du profil.
    bool memoryFallback() const {
        return memoryRecoil_.load(std::memory_order_relaxed) && settings_.memoryRecoilScale > 0;
    }
    double compensationScale() const {
        const double base = effectiveScale() > 0 ? effectiveScale() : 100.0;
        return base / 100.0;
    }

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

 // Vrai quand une compensation souris a un sens : le chargeur n'est pas vide.
 bool mouseCorrectionAllowed() const;
	// Ramene le viseur a la position visee ; resync reprend la position courante comme reference.
	void cancelKick(bool resync);

	// Sonde de sensibilite : deplace la souris d'un pas connu et mesure la rotation obtenue.
	// Elle dit si les mouvements atteignent le jeu et combien de pixels valent un degre — sans
	// cette echelle, la correction vise une amplitude devinee au lieu du recul mesure.
	// Camera de rendu : la POV du PlayerCameraManager porte le recul ajoute par le
	// modificateur de visee, alors que ControlRotation reste figee pendant les tirs.
	// controlPitch, si fourni, recoit la rotation de controle lue au meme instant (NaN si
	// elle n'est pas lisible) ; usedPov dit si la valeur rendue vient de la camera.
	bool readCamera(float& p, float& y, float* controlPitch = nullptr, bool* usedPov = nullptr);
	// Reprend la camera courante comme reference de mesure, controle et POV dans le meme
	// echantillon : sans les deux, l'ecart POV-controle n'a pas de base.
	bool syncReference();
	void probeSensitivity();
	bool probeDone_ = false;
	int64_t probeAt_ = 0;
	int probeTries_ = 0;
	bool probeOk_ = false;
	double degPerPxPitch_ = 0.0;  // signe : degres de pitch par pixel vers le bas
	double degPerPxYaw_ = 0.0;    // signe : degres de yaw par pixel vers la droite


 // Evite une ligne de journal par cycle a 125 Hz pendant tout un chargeur vide.
 bool suppressionLogged_ = false;

    std::thread worker_;

    // Stabilisation mesuree : le jeu tire plusieurs coups par clic (mode simple) et reecrit
    // ses valeurs de recul a chaque image. Ce thread surveille la chute du chargeur — un tir
    // reel du jeu — mesure la montee de la camera une image apres, et corrige a la souris
    // coup par coup. La lecture memoire est fiable, l'ecriture ne l'est pas toujours : la
    // correction passe par des deplacements souris relatifs, comme un joueur le ferait.
    void stabilizeLoop();
    std::thread guard_;
    std::atomic<bool> guardOn_{false};
    std::atomic<bool> guardStop_{false};
    std::atomic<int64_t> guardUntil_{0};
    double refPitch_ = 0;
    double refYaw_ = 0;
    // Rotation de controle au moment de la reference : POV - controle isole le recul de la
    // visee du joueur, qui deplace les deux valeurs a l'identique.
    double refCtrlPitch_ = 0;
    bool hasRefCtrl_ = false;
    // Deja remonte pendant la montee en cours, en pixels. Remis a zero a chaque retour a la
    // reference : sans lui, chaque coup annulerait a nouveau toute la montee deja corrigee.
    double madeUp_ = 0;
    int32_t lastClip_ = -1;
    int64_t lastShotAt_ = 0;
    bool lastGuardOn_ = false;
    // Facteur adaptatif du profil : la mesure du coup precedent dit si la correction etait
    // trop faible ou trop forte, le facteur converge vers le recul reel de l'arme.
    double autoFactor_ = 1.0;
    double lastDp_ = 0;
    bool hasLastDp_ = false;
    // La stabilisation possede la correction souris quand la memoire est active : sinon le
    // profil et la mesure corrigent deux fois le même recul.
    bool stabilizerActive() const {
        return memoryRecoil_.load(std::memory_order_relaxed) && settings_.memoryRecoilScale > 0 &&
               (povRead != nullptr || aimRead != nullptr);
    }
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

} // namespace nr
