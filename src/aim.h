#pragma once

#include <algorithm>
#include <atomic>
#include <cstdint>
#include <memory>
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
    std::string lastRecoilTrace_;
    double periodMs_ = 1000.0 / 60.0;
    int64_t periodAt_ = 0;
    int offFps_ = -1;

    std::atomic<long> frames_{0};
    int64_t hzAt_ = 0;
    long hzFrames_ = 0;
};

}  // namespace nr
