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

    void moveAndDown(int dx, int dy) override {
        shotOpen = true;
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
        settings.jitter = 0;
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
        settings.jitter = 0;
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
        settings.jitter = 0;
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
            check(loaded.recoilDown(23001) == 4.5 && loaded.recoilDown(21001) == loaded.recoil.down &&
                  loaded.recoilDown(0) == loaded.recoil.down && loadedOffsets.module == "client.dll",
                  "antirecul : correction par arme et module sauvegardes avec repli general");
            DeleteFileA(path);
        } else {
            check(false, "antirecul : fichier temporaire pour le profil par arme");
        }
    }

    nr::logShutdown();
    std::printf(failures == 0 ? "\nTOUT OK\n" : "\n%d ECHECS\n", failures);
    return failures == 0 ? 0 : 1;
}
