// Verification du moteur de rafale sans souris ni jeu : backend factice, cadence courte.
// Build : cl /std:c++20 /EHsc /I..\src tests\engine_test.cpp ..\src\core.cpp ..\src\input.cpp ..\src\recoil.cpp

#include <atomic>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <thread>
#include <algorithm>
#include <vector>

#include "core.h"
#include "input.h"
#include "recoil.h"
#include "target.h"

namespace {

struct Fake : nr::InputBackend {
    std::atomic<int> downs{0};
    std::atomic<int> ups{0};
    std::atomic<int> moves{0};
    std::atomic<int> movesBeforeDown{0};
    std::atomic<bool> shotOpen{false};
    std::vector<std::pair<int, int>> deltas;

    const char* name() const override { return "fake"; }

    void move(int dx, int dy) override {
        if (!shotOpen)
            ++movesBeforeDown;
        ++moves;
        deltas.emplace_back(dx, dy);
    }

    // Appele a chaque coup : permet de simuler le recul reel que le jeu applique a la camera.
    std::function<void()> onDown;
    void moveAndDown(int dx, int dy) override {
        shotOpen = true;
  if (onDown) onDown();
        ++downs;
        if (dx != 0 || dy != 0)
            move(dx, dy);
    }

    void leftUp() override {
        shotOpen = false;
        ++ups;
    }
};

int failures = 0;

void check(bool ok, const char* what) {
    std::printf("%s %s\n", ok ? "ok  " : "FAIL", what);
    if (!ok)
        ++failures;
}

}  // namespace

int main() {
    std::setvbuf(stdout, nullptr, _IONBF, 0);
    // 1. Rafale : une repetition par periode, chaque appui referme son bouton.
    {
        nr::Settings settings;
        settings.cps = 50;
        // Valeurs entieres : la compensation est arrondie au pixel avant l'envoi.
        settings.recoil.down = 2.0;
        settings.recoil.right = 2.0;
        settings.recoil.left = -2.0;
        settings.recoil.sway = 2;
        Fake fake;

        nr::RecoilEngine engine(settings, fake);
        engine.toggle();
        engine.beginHold();
        std::this_thread::sleep_for(std::chrono::milliseconds(400));
        engine.endHold();
        std::this_thread::sleep_for(std::chrono::milliseconds(60));  // laisse le cycle en cours se refermer

        check(fake.downs.load() >= 8, "rafale : au moins 8 tirs");
        check(fake.downs.load() == fake.ups.load(), "rafale : chaque appui est referme");
        check(engine.shotsFired() == fake.downs.load(), "rafale : compteur de tirs coherent");
        check(fake.moves.load() == fake.downs.load(), "antirecul : une correction par tir");
        check(fake.movesBeforeDown.load() == 0, "antirecul : correction apres le tir");

        // Sway=2 : deux balles a droite puis deux a gauche.
        // Sway=2 : deux deltas lateraux a droite puis deux a gauche.
        int right = 0, left = 0;
        for (size_t i = 0; i < std::min<size_t>(fake.deltas.size(), 8); ++i) {
            const int dx = fake.deltas[i].first;
            if (i < 2 && dx > 0)
                ++right;
            if (i >= 2 && i < 4 && dx < 0)
                ++left;
        }
        const bool alternating = right == 2 && left == 2;
        check(alternating, "rafale : oscillation laterale respecte sway");

        bool descending = true;
        for (const auto& d : fake.deltas) {
            if (d.second <= 0)
                descending = false;
        }
        check(descending, "rafale : compensation toujours vers le bas");
    }

    // 2. Cadence coupee : un seul appui maintenu jusqu'au relachement.
    {
        nr::Settings settings;
        settings.useCps = false;
        settings.recoil.down = 1.0;
        Fake fake;

        nr::RecoilEngine engine(settings, fake);
        engine.toggle();
        engine.beginHold();
        std::this_thread::sleep_for(std::chrono::milliseconds(60));
        check(fake.downs.load() == 1, "sans repetition : un seul envoi");

        engine.endHold();
        check(fake.ups.load() == 1, "sans repetition : relachement referme l'appui");
    }

    // 3. Outil coupe en pleine rafale : plus rien ne sort, le bouton est relache.
    {
        nr::Settings settings;
        settings.cps = 100;
        Fake fake;

        nr::RecoilEngine engine(settings, fake);
        engine.toggle();
        engine.beginHold();
        std::this_thread::sleep_for(std::chrono::milliseconds(120));
        engine.toggle();

        const int downsAtStop = fake.downs.load();
        std::this_thread::sleep_for(std::chrono::milliseconds(120));
        check(fake.downs.load() == downsAtStop, "coupure : la rafale s'arrete");
        check(fake.downs.load() == fake.ups.load(), "coupure : bouton referme");

        engine.beginHold();
        std::this_thread::sleep_for(std::chrono::milliseconds(60));
        check(fake.downs.load() == downsAtStop, "coupure : appui ignore tant que l'outil est coupe");
    }

    // 4. Echelle a 0 : aucun deplacement, tirs quand meme comptes.
    {
        nr::Settings settings;
        settings.cps = 100;
        settings.scale = 0;
        settings.useScale = false;
        settings.recoil.down = 4.0;
        Fake fake;

        nr::RecoilEngine engine(settings, fake);
        engine.toggle();
        engine.beginHold();
        std::this_thread::sleep_for(std::chrono::milliseconds(150));
        engine.endHold();
        std::this_thread::sleep_for(std::chrono::milliseconds(40));

        check(fake.moves.load() == 0 && fake.deltas.empty(), "echelle 0 : compensation nulle");
        check(engine.shotsFired() > 0, "echelle 0 : tirs comptes quand meme");
    }

    // 5. Relachement muet (evenement UP perdu) : l'etat physique du bouton arrete la rafale.
    {
        nr::Settings settings;
        settings.cps = 100;
        settings.useScale = false;
        settings.recoil.down = 0.0;
        Fake fake;

        std::atomic<bool> physical{true};
        nr::RecoilEngine engine(settings, fake);
        engine.stillHeld = [&physical] { return physical.load(); };
        engine.toggle();
        engine.beginHold();

        std::this_thread::sleep_for(std::chrono::milliseconds(60));
        physical = false;  // bouton remonte sans que le hook le signale
        std::this_thread::sleep_for(std::chrono::milliseconds(80));
        const int downsAtRelease = fake.downs.load();
        std::this_thread::sleep_for(std::chrono::milliseconds(200));
        check(downsAtRelease > 0 && fake.downs.load() == downsAtRelease, "etat physique : la rafale s'arrete seule");
        check(fake.downs.load() == fake.ups.load(), "etat physique : bouton referme");

        physical = true;
        engine.beginHold();
        std::this_thread::sleep_for(std::chrono::milliseconds(120));
        check(fake.downs.load() > downsAtRelease, "etat physique : un nouvel appui repart");
        engine.endHold();
        std::this_thread::sleep_for(std::chrono::milliseconds(60));
    }

    // 7. Recul memoire : la souris ne corrige que la fraction restante ; un chargeur vide ne
// laisse plus rien a corriger, sinon le glissement s'ajoute et le viseur plonge.
{
    nr::Settings settings;
    settings.cps = 100;
    settings.useScale = true;
    settings.scale = 100;
    settings.recoil.down = 3.0;
    settings.recoil.right = 0.0;
    settings.recoil.left = 0.0;
    settings.recoil.sway = 0;
    settings.useMemoryRecoil = true;
    settings.memoryRecoilScale = 100;
    Fake fake;

    nr::RecoilEngine engine(settings, fake);
    engine.setMemoryRecoil(true);
    engine.setClipAmmo(30);
    engine.toggle();
    engine.beginHold();
    std::this_thread::sleep_for(std::chrono::milliseconds(120));
    engine.endHold();
    std::this_thread::sleep_for(std::chrono::milliseconds(40));
    // Motif non coupe : le recul du jeu reste entier, la souris doit tout compenser,
    // independamment du reglage memoire qui ne pilote que les ecritures en jeu.
    check(fake.downs.load() > 0 && !fake.deltas.empty() && fake.deltas.back().second == 3,
        "reduction totale : souris compense tout quand le motif n'est pas coupe");

    settings.memoryRecoilScale = 60;
    fake.deltas.clear();
    engine.beginHold();
    std::this_thread::sleep_for(std::chrono::milliseconds(120));
    engine.endHold();
    std::this_thread::sleep_for(std::chrono::milliseconds(40));
    check(!fake.deltas.empty() && fake.deltas.back().second == 3,
        "reduction partielle : souris compense tout sans patch source");

    settings.memoryRecoilScale = 0;
    fake.deltas.clear();
    engine.beginHold();
    std::this_thread::sleep_for(std::chrono::milliseconds(120));
    engine.endHold();
    std::this_thread::sleep_for(std::chrono::milliseconds(40));
    check(!fake.deltas.empty() && fake.deltas.back().second == 3,
        "reduction nulle : compensation souris entiere");

    engine.setClipAmmo(0);
    fake.deltas.clear();
    const int downsBefore = fake.downs.load();
    engine.beginHold();
    std::this_thread::sleep_for(std::chrono::milliseconds(120));
    engine.endHold();
    std::this_thread::sleep_for(std::chrono::milliseconds(40));
    check(fake.downs.load() > downsBefore && fake.deltas.empty(), "chargeur vide : plus de glissement souris");
}

// 8. Recul memoire reel avec motif coupe a la source : la camera est relue apres le coup et
// ramenee a sa position d'avant, proportionnellement a la reduction ; la souris se tait.
{
    nr::Settings settings;
    settings.cps = 100;
    settings.useScale = true;
    settings.scale = 100;
    settings.recoil.down = 3.0;
    settings.recoil.right = 0.0;
    settings.recoil.left = 0.0;
    settings.recoil.sway = 0;
    settings.useMemoryRecoil = true;
    settings.memoryRecoilScale = 100;
    Fake fake;

    float pitch = 10.0f;
    float yaw = 5.0f;
    // Le jeu pousse la camera des que le coup part : c'est exactement ce que la memoire annule.
    fake.onDown = [&] {
        pitch += 0.8f;
        yaw += 0.4f;
    };

    nr::RecoilEngine engine(settings, fake);
    engine.aimRead = [&](float& p, float& y) {
        p = pitch;
        y = yaw;
        return true;
    };
    engine.aimWrite = [&](float p, float y) {
        pitch = p;
        yaw = y;
        return true;
    };
    engine.setMemoryRecoil(true);
    engine.setSourcePatched(true);
    engine.setKickGuard(true);
    engine.setClipAmmo(30);
    engine.toggle();
    // Trois coups : le chien de garde rend la souris apres deux mesures de recul non annule.
    for (int shot = 0; shot < 3; ++shot) {
        engine.beginHold();
        std::this_thread::sleep_for(std::chrono::milliseconds(60));
        engine.endHold();
        std::this_thread::sleep_for(std::chrono::milliseconds(20));
    }
    std::this_thread::sleep_for(std::chrono::milliseconds(40));
    // La camera n'est plus jamais reecrite (sauts vers le bas) : un patch contredit par la
    // mesure du recul rend la souris a elle-meme apres deux coups au-dela du seuil.
    check(fake.downs.load() > 0 && pitch > 10.0f,
        "reduction totale memoire : camera non reecrite, recul mesure laisse trace");
    // La correction vient desormais de la stabilisation : elle reagit a la chute du chargeur
    // (un tir REEL du jeu), mesure la montee et rappelle le profil corrige.
    pitch += 0.8f;
    yaw += 0.4f;
    engine.setClipAmmo(29);
    engine.beginHold();
    std::this_thread::sleep_for(std::chrono::milliseconds(150));
    check(!fake.deltas.empty() && fake.deltas.back().second == 3,
        "reduction totale memoire : stabilisation corrige le coup mesure");
    engine.endHold();

    settings.memoryRecoilScale = 50;
    pitch = 10.0f;
    yaw = 5.0f;
    const int downsBefore = fake.downs.load();
    fake.deltas.clear();
    engine.beginHold();
    std::this_thread::sleep_for(std::chrono::milliseconds(300));
    engine.endHold();
    std::this_thread::sleep_for(std::chrono::milliseconds(40));
    const int fired = fake.downs.load() - downsBefore;
    // Pas de reecriture camera non plus : le recul reste entier sur la camera factice.
    check(fired > 0 && std::fabs(pitch - (10.0f + 0.8f * fired)) < 0.05f,
        "reduction partielle memoire : camera non reecrite, recul integral mesure");

    settings.memoryRecoilScale = 0;
    pitch = 10.0f;
    yaw = 5.0f;
    const int downsZero = fake.downs.load();
    fake.deltas.clear();
    engine.beginHold();
    std::this_thread::sleep_for(std::chrono::milliseconds(120));
    engine.endHold();
    std::this_thread::sleep_for(std::chrono::milliseconds(40));
    check(fake.downs.load() > downsZero &&
        std::fabs(pitch - (10.0f + 0.8f * (fake.downs.load() - downsZero))) < 0.05f,
        "reduction nulle memoire : la camera garde tout le recul");
}
// 6. Projection monde -> ecran : echelle par w, axe vertical inverse, rejet arriere.
    {
        const double cx = GetSystemMetrics(SM_CXSCREEN) / 2.0;
        const double cy = GetSystemMetrics(SM_CYSCREEN) / 2.0;

        nr::Matrix4x4 identity{};
        identity.m[0][0] = 1.0f;
        identity.m[1][1] = 1.0f;
        identity.m[2][2] = 1.0f;
        identity.m[3][3] = 1.0f;

        nr::Pt2 p{};
        check(nr::worldToScreen(identity, 0, 0, 0, p) && std::abs(p.x - cx) < 0.6 && std::abs(p.y - cy) < 0.6,
              "projection : l'origine tombe au centre");

        nr::Matrix4x4 half = identity;
        half.m[3][3] = 2.0f;  // w = 2 : x et y sont divises par deux
        half.m[0][0] = 2.0f;
        half.m[1][1] = 2.0f;
        check(nr::worldToScreen(half, 0.5, 0.2, 0, p) && std::abs(p.x - cx * 1.5) < 0.6 &&
                  std::abs(p.y - cy * 0.8) < 0.6,
              "projection : echelle par w et axe vertical inverse");

        nr::Matrix4x4 behind = identity;
        behind.m[3][2] = -1.0f;  // z positif -> w negatif
        check(!nr::worldToScreen(behind, 0, 0, 5, p), "projection : point derriere rejete");
    }

    {
        nr::Settings settings;
        settings.useCps = false;
        settings.scale = 300;
        settings.recoil.down = 1.2;
        settings.recoil.right = 0.0;
        settings.recoil.left = 0.0;
        Fake fake;

        nr::RecoilEngine engine(settings, fake);
        engine.toggle();
        engine.beginHold();
        engine.endHold();
        engine.setVerticalCorrection(2.5);
        engine.beginHold();
        engine.endHold();

        check(fake.deltas == std::vector<std::pair<int, int>>{{0, 4}, {0, 8}},
              "antirecul : le reglage vertical prend effet sans redemarrage");
    }

    {
        nr::Memory memory;
        check(memory.attach("engine_test.exe") && memory.attached(),
              "memoire : un processus vivant reste attache");
    }

    {
        nr::Offsets offsets;
        offsets.process = "HidAgent_NoSuchProcess_0000000000000000000000";
        nr::MemoryTarget target(offsets);
        check(!target.ready() && target.lastError() == "processus introuvable",
              "memoire : ready tente une attache initiale");
        int weaponId = 23001;
        check(target.recoilTrace(&weaponId) == "etape=attache erreur=processus introuvable" && weaponId == 0,
              "memoire : trace signale l'echec d'attache");
    }

    {
        char directory[MAX_PATH]{};
        char path[MAX_PATH]{};
        const bool temporary = GetTempPathA(MAX_PATH, directory) && GetTempFileNameA(directory, "nrt", 0, path);
        if (temporary) {
            nr::Settings saved;
            nr::Offsets offsets;
            saved.weaponDown[23001] = 4.5;
            offsets.module = "client.dll";
            nr::saveProfile(saved, offsets, path);
            nr::Settings loaded;
            nr::Offsets loadedOffsets;
            nr::loadProfile(loaded, loadedOffsets, path);
 // Les offsets de [Memory] sont exportes pour reference mais jamais recharges :
 // ils dependent de la version du jeu, le chargement garde les valeurs compilees.
 check(loaded.recoilDown(23001) == 4.5 && loaded.recoilDown(21001) == loaded.recoil.down &&
 loaded.recoilDown(0) == loaded.recoil.down,
 "antirecul : correction par arme sauvegardee avec repli general");
            DeleteFileA(path);
        } else {
            check(false, "antirecul : fichier temporaire pour le profil par arme");
        }
    }

    nr::logShutdown();
    std::printf(failures == 0 ? "\nTOUT OK\n" : "\n%d ECHECS\n", failures);
    return failures == 0 ? 0 : 1;
}
