#include "ui.h"

#include <algorithm>
#include <cmath>

namespace nr {

namespace {
constexpr int HotkeyToggle = 1;
constexpr int HotkeyCpsToggle = 8;
constexpr int HotkeyScaleToggle = 9;
constexpr int HotkeyAim = 11;
constexpr int HotkeyZone = 12;
constexpr UINT ModNoRepeat = 0x4000;
// Bande de saisie de l'anneau, en pixels ecran : assez large pour etre attrape, assez etroite
// pour ne pas confondre un tir avec une glissade.
constexpr int RingGrabPx = 12;

}  // namespace

Shell::Shell() = default;

Shell::~Shell() {
    if (engine_)
        shutdown();
}

bool Shell::init(HWND hwnd, ID3D11Device* device, ID3D11DeviceContext* context) {
    hwnd_ = hwnd;
    loadProfile(settings_, offsets_);
    log("input demarrage trace=multitap_detaillee");

    input_ = std::make_unique<InputSwitch>();
    input_->set(createInput());
    engine_ = std::make_unique<RecoilEngine>(settings_, *input_);
    log("input=" + std::string(input_->name()));

    aim_ = std::make_unique<AimAssist>(settings_, *input_, offsets_);
    // Le recul memoire se mesure sur la camera : le moteur annule la montee reelle, pas un
    // motif lu dans un objet opaque dont on ne sait pas si le jeu le consomme.
    engine_->aimRead = [this](float& p, float& y) { return aim_->readAim(p, y); };
    engine_->aimWrite = [this](float p, float y) { return aim_->writeAim(p, y); };
    // Le rendu lit la POV de la camera, pas ControlRotation : la garde reecrit les deux.
    engine_->povRead = [this](float& p, float& y) { return aim_->readCameraPov(p, y); };
    engine_->povWrite = [this](float p, float y) { return aim_->writeCameraPov(p, y); };
    aim_->setSourcePatched = [this](bool on) { engine_->setSourcePatched(on); };
    aim_->setKickGuard = [this](bool on) { engine_->setKickGuard(on); };
    aim_->setRecoilClip = [this](int32_t clip) { engine_->setClipAmmo(clip); };

    hook_ = std::make_unique<MouseHook>();
    hook_->panel = hwnd;
    hook_->fireTrigger.store(settings_.fireTrigger);
    {
        RECT box{};
        GetWindowRect(hwnd, &box);
        log("panneau clics x=" + std::to_string(box.left) + " y=" + std::to_string(box.top) +
            " w=" + std::to_string(box.right - box.left) + " h=" + std::to_string(box.bottom - box.top));
    }
    hook_->shouldHandle = [this] { return engine_->enabled(); };
    // Le hook absorbe le clic physique choisi. Ses callbacks suivent l'appui et le relachement
    // meme lorsque Windows voit le bouton relache entre deux clics synthetiques.
    hook_->triggerDown = [this] {
        log("appui tirs=" + std::to_string(engine_->shotsFired()));
        engine_->beginHold();
    };
    hook_->triggerUp = [this] {
        log("relachement tirs=" + std::to_string(engine_->shotsFired()));
        engine_->endHold();
    };
    hook_->trace = [this](const char* line) { log(line); };
    // Le clic ne sert a la glissade que s'il attrape l'anneau lui-meme. Sans cette bande, tout
    // clic physique partait en glissade : afficher le cercle suffisait a empecher le tir.
    hook_->ringAt = [this](POINT pt) {
        if (!zoneVisible_)
            return 0;
        const int dist = ringDistance(pt);
        const int ecart = dist - settings_.aimZone;
        if (ecart < -RingGrabPx || ecart > RingGrabPx || dist <= 0)
            return 0;
        // L'aim ne doit pas tirer le curseur pendant la glissade : suspendu des la prise, sinon il
        // entraine l'anneau avec lui et le rayon derive tout seul.
        aim_->suspend = true;
        return dist;
    };
    hook_->ringDrag = [this](POINT pt) {
        // Le hook tourne sur son propre thread ; l'interface se rafraichit a son rythme.
        const int64_t now = nowTicks();
        if (now - lastDrag_ < ticksOf(8))
            return;
        lastDrag_ = now;

        aim_->suspend = true;
        settings_.aimZone = std::clamp(ringDistance(pt), 60, 400);
    };

    overlayReady_ = overlay_.init(device, context);
    log(std::string("surcouche ") + (overlayReady_ ? "prete" : "indisponible"));

    if (settings_.enabled || wcsstr(GetCommandLineW(), L"--on"))
        engine_->toggle();
    log(std::string("multitap enabled=") + (engine_->enabled() ? "1" : "0"));

    // Une touche choisie comme declencheur ne doit pas rester un raccourci : sinon appuyer sur
    // le declencheur coupe l'aim et l'outil semble mort apres le premier tir.
    const UINT free = static_cast<UINT>(settings_.aimTrigger == 4 ? settings_.aimKey : 0);
    std::string hotkeys;
    auto reg = [&](int id, UINT vk, const char* nom) {
        if (vk == 0 || vk == free) {
            hotkeys += std::string(" ") + nom + "=doublon";
            return;
        }
        // Un echec silencieux laisse l'outil sans raccourci : on journalise le resultat.
        hotkeys += std::string(" ") + nom + "=" + (RegisterHotKey(hwnd, id, ModNoRepeat, vk) ? "1" : "0");
    };
    reg(HotkeyToggle, 0x60, "toggle");
    reg(HotkeyCpsToggle, 0x67, "cpssw");
    reg(HotkeyScaleToggle, 0x68, "scalesw");
    reg(HotkeyAim, 0x6B, "aimsw");
    reg(HotkeyZone, 0x6D, "zonesw");
    log("raccourcis" + hotkeys);

    syncToUi();
    return true;
}

void Shell::shutdown() {
    log("fermeture");

    for (int id = HotkeyToggle; id <= HotkeyZone; ++id)
        UnregisterHotKey(hwnd_, id);

    if (clickTest_.joinable())
        clickTest_.join();
    aim_.reset();
    hook_.reset();
    engine_.reset();
    saveToIni();
    logShutdown();
}

void Shell::log(const std::string& line) {
    logLine(line);
}

int Shell::ringDistance(POINT pt) const {
    const int cx = GetSystemMetrics(0) / 2;
    const int cy = GetSystemMetrics(1) / 2;
    const int dx = pt.x - cx;
    const int dy = pt.y - cy;
    return static_cast<int>(std::sqrt(static_cast<double>(dx * dx + dy * dy)));
}

void Shell::renderOverlay() {
    if (!overlayReady_)
        return;

    OverlayState state;
    state.zoneVisible = zoneVisible_;
    state.zoneActive = engine_->enabled();
    state.zoneRadius = settings_.aimZone;
    overlay_.render(state);
}

void Shell::syncToUi() {
    hook_->fireTrigger.store(settings_.fireTrigger);
    engine_->setVerticalCorrection(settings_.recoilDown(shownWeaponId_));
    engine_->resetOffsets();
    refreshOverlays();
    refreshPanel();
}

void Shell::refreshOverlays() {

    // Le cercle sert justement en jeu, fenetre au second plan : pas de condition de focus.
    const bool firing = settings_.aimTrigger == 4 ? (GetAsyncKeyState(settings_.aimKey) & 0x8000) != 0
                        : settings_.aimTrigger == 1 ? (GetAsyncKeyState(0x01) & 0x8000) != 0
                        : settings_.aimTrigger == 3 ? (GetAsyncKeyState(0x01) & 0x8000) && (GetAsyncKeyState(0x02) & 0x8000)
                                                    : (GetAsyncKeyState(0x02) & 0x8000) != 0;

    const bool active = settings_.useAim && (settings_.showZone || firing);

    zoneVisible_ = active;

    aim_->suspend = hook_->ring();
}

bool Shell::handleHotkey(int id) {
    log("raccourci " + std::to_string(id));
    switch (id) {
        case HotkeyToggle:
            engine_->toggle();
            settings_.enabled = engine_->enabled();
            saveToIni();
            refreshOverlays();
            log(std::string("multitap enabled=") + (engine_->enabled() ? "1" : "0"));
            break;
        case HotkeyCpsToggle:
            settings_.useCps = !settings_.useCps;
            break;
        case HotkeyScaleToggle:
            settings_.useScale = !settings_.useScale;
            break;
        case HotkeyAim:
            settings_.useAim = !settings_.useAim;
            refreshOverlays();
            break;
        case HotkeyZone:
            settings_.showZone = !settings_.showZone;
            refreshOverlays();
            break;
        default:
            return false;
    }
    refreshPanel();
    return true;
}

void Shell::loadFromIni() {
    loadProfile(settings_, offsets_);
    if (engine_->enabled() != settings_.enabled)
        engine_->toggle();
    syncToUi();
}

void Shell::saveToIni() {
    saveProfile(settings_, offsets_);
}

void Shell::tick() {
    // Le moteur de recul doit connaitre l'etat du chargeur et de la compensation memoire,
    // sinon il continue a tirer la souris vers le bas alors que plus rien ne monte.
    engine_->setClipAmmo(aim_->recoilClipAmmo());
    engine_->setMemoryRecoil(aim_->memoryRecoilActive());
    // Le detecteur suit la cible a chaque image : l'interface s'ouvre des que le processus repond.
    const bool live = aim_->targetAlive();
    if (live != targetLive_) {
        targetLive_ = live;
        log(std::string("cible ") + (live ? "detectee" : "perdue"));
        refreshPanel();
    }
    const int weaponId = aim_->activeWeaponId();
    if (weaponId != shownWeaponId_) {
        shownWeaponId_ = weaponId;
        const double down = settings_.recoilDown(weaponId);
        engine_->setVerticalCorrection(down);
        log("antirecul arme=" + std::to_string(weaponId) + " verticale=" + std::to_string(down));
        refreshPanel();
    }
    if (++ticks_ % 30 == 0)
        refreshOverlays();
    if (ticks_ % 180 == 0)
        overlay_.assertTopmost();
    renderOverlay();
}

}  // namespace nr
