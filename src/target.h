#pragma once

#include <cstdint>
#include <string>
#include <vector>

#include "core.h"
#include "memory.h"

namespace nr {

// Matrice vue-projection du jeu, telle qu'elle est stockee en memoire (lignes de 4 flottants).
struct Matrix4x4 {
    float m[4][4]{};
};

struct Pt2 {
    double x = 0;
    double y = 0;
};

// Projette un point du monde vers l'ecran. Faux si le point est derriere la camera.
bool worldToScreen(const Matrix4x4& matrix, double x, double y, double z, Pt2& out);

// Source de cible par lecture memoire : camera du joueur local et liste d'acteurs du niveau.
// On en sort un ecart angulaire (degres), converti en pixels par l'appelant.
class MemoryTarget {
public:
    explicit MemoryTarget(const Offsets& offsets);

    bool ready() { if (!mem_.attached()) world(); return mem_.attached(); }
    const std::string& lastError() const { return mem_.lastError(); }
    Memory& memory() { return mem_; }

    // 0 = pas de jeu/service, 1 = protege ou injoignable, 2 = chaine utilisable.
    int state() const { return !mem_.opened() ? 0 : !mem_.attached() ? 1 : 2; }

    struct View {
        double yaw = 0;
        double pitch = 0;
        double x = 0;
        double y = 0;
        double z = 0;
        double fov = 90;
    };

    bool readView(View& view);

    struct Target {
        double dYaw = 0;
        double dPitch = 0;
        double dist = 0;
        int scanned = 0;
        double fov = 90;

        // Renseignes quand la matrice est disponible : ecart en pixels depuis le centre.
        bool hasPixels = false;
        double pxX = 0;
        double pxY = 0;
    };

    // Meilleure cible : ecart en pixels si la matrice est connue, sinon ecart angulaire.
    bool findEnemy(Target& target);

    bool readMatrix(Matrix4x4& matrix);

    // Attache immediate (demarrage) : une ligne de statut, sans scan de signature.
    std::string probe();

    // Trace de la chaine arme/recul du joueur local, sans ecriture dans le jeu.
    std::string recoilTrace(int* activeWeaponId = nullptr, uint64_t* spreadOut = nullptr, int32_t* clipAmmoOut = nullptr,
 uint64_t* weaponOut = nullptr);

    // Rotation de controle du joueur local : c'est elle que le jeu pousse vers le haut a
    // chaque tir. Pitch hors plage = mauvaise adresse, donc on refuse la lecture.
    bool controlRotation(float* pitch, float* yaw);
    bool setControlRotation(float pitch, float yaw);

    // Rotation POV de la camera : c'est cette valeur que le rendu applique a chaque image.
    // Les patchs publics la reecrivent en continu ; ControlRotation seul ne suffit pas.
    bool cameraPovRotation(float* pitch, float* yaw);
    bool setCameraPovRotation(float pitch, float yaw);

    // Le recul de visee n'est pas dans la rotation de controle : il est ajoute par le
    // modificateur de camera (UCameraModifier_CustomizedCameraShake). Son Alpha (0x40) module
    // l'amplitude appliquee par le moteur : le mettre a 0 supprime le recul a la source, une
    // fois, au lieu de mesurer et rattraper image par image. keep = 1 laisse l'original.
    bool setCameraModifierScale(float keep);

// Neutralise le motif de montee a la source (il est relu a chaque tir) et le restaure.
// keep = fraction de recul conservee : 0 = aucun recul, 1 = recul d'origine.
bool applyGunPlayRecoil(uint64_t weapon, float keep);
void restoreGunPlayRecoil();

    // Rapport hop par hop : dit precisement quel maillon casse apres un patch.
    std::string diagnose();

    struct ChainHit {
        uint64_t gameInstance = 0;
        uint64_t localPlayers = 0;
        uint64_t playerController = 0;
        uint64_t cameraManager = 0;
        double yaw = 0;
        double pitch = 0;
        double fov = 0;
    };

    // Retrouve les offsets de la chaine camera par force brute, valides par une POV plausible.
    // Evite de dependre d'un dumper externe a chaque patch.
    std::vector<ChainHit> findCameraChain(size_t maxHits = 5);

    // Retrouve la paire (level, actors) : pointeur suivi d'un compteur d'acteurs plausible.
    bool findActorList(uint64_t& levelOffset, uint64_t& actorsOffset);

private:
    uint64_t world();
    uint64_t chain(uint64_t offset);
    uint64_t controller();
    uint64_t localPawn();
    int teamOf(uint64_t pawn);
    // Neutralise (keep<1) ou restaure (keep=1) le motif de montee d'une config gunplay.
    bool patchGunPlayCfg(uint64_t cfg, float keep);

    const Offsets& offsets_;
    Memory mem_;
    struct GunPatch {
  uint64_t pattern = 0;
  uint64_t shake = 0;
  uint8_t enabled = 1;
  float orig[6]{};
  bool patched = false;
 };
 // Une entree par config : deux armes peuvent partager le meme DataAsset, et revenir sur une
 // arme deja reduite ne doit pas capturer des valeurs deja modifiees comme originales.
 std::map<uint64_t, GunPatch> gunPatches_;

 // Etat d'origine du modificateur de camera, rendu au desarmement pour ne pas laisser le jeu
 // sans secousse apres la fermeture du panneau.
 // AlphaInTime d'origine par modificateur, rendu au desarmement (meme pointeur = meme valeur).
 std::map<uint64_t, float> modifierInTime_;
 uint64_t modifierSaved_ = 0;
 float modifierAlphaIn_ = 0;
 float modifierAlphaOut_ = 0;
 float modifierAlpha_ = 1;
 // Pose throttle : Alpha n'a pas besoin d'etre reecrite a 60 Hz, mais elle doit l'etre apres
 // un changement d'arme ou un EnableModifier du jeu.
 float modifierWant_ = -1.0f;
 int64_t modifierAt_ = 0;
 bool modifierOk_ = false;

 uint64_t gWorldSlot_ = 0;
    bool worldStatic_ = false; // repli : slot GWorld lu a l'RVA statique, sans signature
    int64_t lastAttachTry_ = 0;
    int64_t lastWorldScanTry_ = 0;
    std::string lastAttachError_;
};

}  // namespace nr
