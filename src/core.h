#pragma once

#include <windows.h>

#include <cstdint>
#include <map>
#include <string>
#include <unordered_map>
#include <vector>

namespace nr {

// ---------- Horloge ----------

int64_t nowTicks();
int64_t ticksOf(double ms);
double msOf(int64_t ticks);
void waitUntil(int64_t deadline);
double frameMs();          // duree d'une image a l'ecran, re-mesuree une fois par seconde
void highResTimer(bool on);

// ---------- INI ----------

struct Ini {
    struct Section {
        std::unordered_map<std::string, std::string> kv;
    };

    std::unordered_map<std::string, Section> sections;

    bool has(const char* section, const char* key) const;
    std::string str(const char* section, const char* key, const std::string& fallback) const;
    double num(const char* section, const char* key, double fallback) const;
    uint64_t hex(const char* section, const char* key, uint64_t fallback) const;
};

Ini parseIni(const std::string& text);
std::string exeDir();
std::string iniPath();

// Journal non bloquant : le hook ecrit deux lignes par clic, une ecriture disque sur son
// thread retarderait l'event suivant — donc nos propres clics, pris pour ceux du joueur.
void logLine(const std::string& line);
// Vrai au plus une fois par periode pour un tag donne : trace une etape sans noyer le
// journal ni ralentir les boucles qui tournent a 1 kHz.
bool logDue(const char* tag, int64_t periodMs);
void logShutdown();

// ---------- Reglages ----------

struct Recoil {
    double down = 3.0;
    double right = 0.9;
    double left = -0.9;
    int sway = 4;
};

struct Settings {
    int cps = 10;
    int scale = 100;

    // Etat arme au demarrage : sans persistance, l'outil repartait a l'arret et semblait casse.
    bool enabled = true;
    int fireTrigger = 1;
    bool useCps = true;
    bool useScale = true;
    bool useAim = false;
    int aimZone = 160;
    int aimSpeed = 55;
    int aimDeadzone = 3;
    int aimTolerance = 0;
    int aimFps = 0;
    bool showZone = false;
    int aimTrigger = 2;
    int aimKey = 0x02;
    int aimMinW = 10;
    int aimMaxW = 260;
    int aimMinH = 4;
    int aimMaxH = 90;
    int aimFill = 22;
    int aimOffset = 0;
    Recoil recoil;
    std::map<int, double> weaponDown;
    bool useMemoryRecoil = false;
    int memoryRecoilScale = 0; // 0 = 100% recul en jeu, 100 = 0 recul en jeu

    double recoilDown(int weaponId) const {
        const auto it = weaponDown.find(weaponId);
        return weaponId > 0 && it != weaponDown.end() ? it->second : recoil.down;
    }
};

struct Offsets {
    std::string process = "SolarlandClient-Win64-Shipping";
    // Module qui porte la signature : vide = l'exe du jeu, ou une DLL ("client.dll").
    std::string module;
    std::string gworldSig = "48 8B 05 ? ? ? ? 48 8B 88 F8 01 00 00 48 85 C9";
    // Slot GWorld en RVA statique (extrait du binaire : unique occurrence du motif).
    // Repli quand le balayage de la signature echoue (lectures partielles, anti-triche).
    uint64_t gworldSlot = 0xBCA8FD0;

    uint64_t owningGameInstance = 0x1F8;
    uint64_t localPlayers = 0x38;
    uint64_t playerController = 0x30;
    uint64_t playerCameraManager = 0x390;
    uint64_t cameraCache = 0x2E70; // CameraCachePrivate + 0x2E60, puis POV + 0x10.
    uint64_t povRotation = 0xC;
    uint64_t povFov = 0x80;
    // APlayerCameraManager::CameraCache public (0x350) : la copie que le rendu interroge.
    // La privee (0x2E60) sert de reference interne ; les deux divergent quand une secousse
    // est appliquee apres l'ecriture de la premiere.
    uint64_t cameraCachePublic = 0x350;
    // TArray<UCameraModifier*> ModifierList : tous les modificateurs actifs du manager.
    uint64_t modifierList = 0x3CA0;
    uint64_t modifierListCount = 0x3CA8;
    // ASolarPlayerCameraManager::CachedCustomizedCameraShakeModifier (dump 0x4540) : le
    // modificateur qui ajoute le recul a la camera de rendu.
    uint64_t cameraShakeModifier = 0x4540;
    uint64_t modifierAlphaIn = 0x38;
    uint64_t modifierAlphaOut = 0x3C;
    uint64_t modifierAlpha = 0x40;
    // Matrice vue-projection (4x4 flottants) relative au PlayerCameraManager. 0 = pas de
    // matrice : on retombe sur le calcul par angles.
    uint64_t viewMatrix = 0;

    uint64_t persistentLevel = 0x30;
    // shortcut: Actors reste une hypothese statique, a verifier quand le processus sera lisible.
    uint64_t actors = 0xA0;
    uint64_t actorStride = 8;

    uint64_t rootComponent = 0x1B0;
    uint64_t relativeLocation = 0x14C;
    uint64_t controller = 0x318;
    uint64_t playerState = 0x300;
    uint64_t statComponent = 0xFE0;
    uint64_t teamId = 0x2F8;
    // AController::ControlRotation : le jeu pousse ce FRotator vers le haut a chaque tir.
 uint64_t controlRotation = 0x360;
 uint64_t localPawn = 0x378;

 // Chaine du recul visuel, verifiee dans le dump : ASolarWeapon::Config (USingleWeaponConfig*)
 // porte UWeaponHandheldConfig::WeaponGunPlayConfig. Lire weapon+0x400 donnait cfg=0x7 (enum DamageType).
 uint64_t weaponConfig = 0x4F0; // ASolarWeapon::Config (prouve: weaponId 0x500, clip 0x570)
 uint64_t gunPlayConfig = 0x400; // UWeaponHandheldConfig::WeaponGunPlayConfig sur Config (pas sur weapon)
 uint64_t gunKickPattern = 0xD8; // UWeaponGunKickNewAdsPattern* sur le config
 uint64_t patternEnabled = 0x28; // USolarPattern::bEnabled
 uint64_t shootShakeTemplate = 0x2E8;
 uint64_t rollKickScale = 0xF4; // FRollKickParams::KickScale
 uint64_t kickPitchRange = 0x1AC; // FCrossHairKickParams::PitchNoiseRange (min puis max)
 uint64_t kickYawRange = 0x1B4; // FCrossHairKickParams::YawNoiseRange (min puis max)
 uint64_t kickMobileRotScale = 0x348;

    double maxDistance = 20000;
    bool useTeamFilter = true;
};

void loadProfile(Settings& s, Offsets& o, const std::string& path = iniPath());
void saveProfile(const Settings& s, const Offsets& o, const std::string& path = iniPath());

}  // namespace nr
