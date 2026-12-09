#pragma once

#include <algorithm>
#include <atomic>
#include <cstdint>
#include <memory>
#include <functional>
#include <string>
#include <thread>
#include <vector>

#include "core.h"
#include "input.h"
#include "screen.h"
#include "target.h"

namespace nr {

// Ramene le curseur sur la cible : par pixels d'ecran (plaque de nom rouge) ou par angles de
// camera lus en memoire. Le reste de la chaine (zone morte, gain, plafond, bruit, recentrage)
// est commun aux deux.
class AimAssist {
public:
    AimAssist(Settings& settings, InputBackend& input, const Offsets& offsets);
    ~AimAssist();

    // La glissade de l'anneau commande la souris pendant ce temps : l'aim se retire.
    std::atomic<bool> suspend{false};

    std::atomic<int> measuredHz{0};
    std::atomic<int> lastRed{0};
    int activeWeaponId() const { return activeWeaponId_.load(std::memory_order_relaxed); }

    // Etat publie au moteur de recul : chargeur vide ou recul deja tenu par la memoire,
    // auquel cas le glissement souris doit se taire sous peine de plonger le viseur.
    int32_t recoilClipAmmo() const { return recoilClipAmmo_.load(std::memory_order_relaxed); }
 // Camera lisible : c'est elle qui permet d'annuler le recul reel du tir, independamment
 // du motif opaque dont on ne sait pas si le jeu le consomme.
  bool memoryRecoilActive() const { return cameraReady_.load(std::memory_order_relaxed); }

 // Detecte si le processus cible est attache : l'interface entiere n'est active que dans ce cas.
 // target_ n'est lu que par le fil du moteur, on publie donc son etat au lieu de le relire ici.
 bool targetAlive() const { return targetLive_.load(std::memory_order_relaxed); }

 // Annulation memoire du recul : lecture puis restauration de la rotation de controle du
 // joueur local, celle que le jeu pousse vers le haut et lateralement a chaque tir.
 bool readAim(float& pitch, float& yaw) { return target_.controlRotation(&pitch, &yaw); }
 bool writeAim(float pitch, float yaw) { return target_.setControlRotation(pitch, yaw); }
 // Le moteur de recul vit sur son propre thread : la boucle de visee lui transmet l'etat du
 // patch source et l'activation de la garde par ces deux crochets.
 std::function<void(bool)> setSourcePatched;
 std::function<void(bool)> setKickGuard;
 // Pousse le chargeur frais au moteur de recul des la lecture memoire : le thread UI passe
 // environ une fois par seconde, la stabilisation rate sinon tous les coups du chargeur.
 std::function<void(int32_t)> setRecoilClip;

 bool readCameraPov(float& pitch, float& yaw) { return target_.cameraPovRotation(&pitch, &yaw); }
 bool writeCameraPov(float pitch, float yaw) { return target_.setCameraPovRotation(pitch, yaw); }
    long frames() const { return frames_; }

    void dispose();
    std::string diagnose() { return target_.diagnose(); }
    std::vector<MemoryTarget::ChainHit> findChain(size_t max) { return target_.findCameraChain(max); }
    bool findActors(uint64_t& levelOffset, uint64_t& actorsOffset) {
        return target_.findActorList(levelOffset, actorsOffset);
    }

private:
    void loop();
    void waitNext(int64_t start);
    void tickScreen();
    void tickMemory();
    bool aiming() const;
    bool firing() const;
    bool findTarget(double& x, double& y, int& redTotal);
    bool looksLikePlate(int minX, int maxX, int minY, int maxY, int cells, int gw, int gh) const;
    bool isMarker(uint32_t bgra) const;
    void measure();
    int cadence() const;
    void debug(const std::string& line);

    static int zoneSize(int zone) { return std::clamp(zone, 60, 400) * 2; }
    static bool pressed(int vk) { return (GetAsyncKeyState(vk) & 0x8000) != 0; }

    Settings& settings_;
    InputBackend& input_;
    MemoryTarget target_;

    std::unique_ptr<ScreenCapture> capture_;
    int captureSize_ = 0;

    std::thread worker_;
    std::atomic<bool> stop_{false};
    std::atomic<bool> disposed_{false};

    int framesWithTarget_ = 0;
    int64_t lastSeen_ = 0;

    // Verrou de cible : sans lui, deux rouges proches se disputent le viseur a chaque frame.
    double lockX_ = 0;
    double lockY_ = 0;
    int lockAge_ = 0;

    double lastErr_ = 0;
    int stall_ = 0;

    int64_t logAt_ = 0;
    int64_t recoilTraceAt_ = 0;
    std::atomic<int> activeWeaponId_{0};
    int64_t recoilLogAt_ = 0;
    int64_t lastLogAt_ = 0;
    std::string lastRecoilTrace_;
    bool lastSourcePatched_ = false;
    // Alpha du modificateur de camera deja posee : une seule trace par transition.
    bool lastModifierOk_ = false;
    bool lastWantMemoryRecoil_ = false;
    uint64_t recoilSpread_ = 0;
    uint64_t recoilWeapon_ = 0;
    uint64_t lastPumpedWeapon_ = 0;
    std::atomic<int32_t> recoilClipAmmo_{-1};
    std::atomic<bool> recoilApplied_{false};
    std::atomic<bool> gunPatched_{false};
 std::atomic<bool> cameraReady_{false};
 std::atomic<bool> targetLive_{false};
    int64_t recoilFailLogAt_ = 0;
    double periodMs_ = 1000.0 / 60.0;
    int64_t periodAt_ = 0;
    int offFps_ = -1;

    std::atomic<long> frames_{0};
    int64_t hzAt_ = 0;
    long hzFrames_ = 0;
};

}  // namespace nr
