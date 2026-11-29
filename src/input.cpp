#include "input.h"

#include <atomic>
#include <memory>
#include <mutex>
#include <thread>

#include "core.h"

namespace nr {

namespace sync {
namespace {
std::atomic<int64_t> g_lastDown{0};
std::atomic<int64_t> g_lastUp{0};
}  // namespace

void noteDown() {
    g_lastDown.store(nowTicks());
}

void noteUp() {
    g_lastUp.store(nowTicks());
}

ButtonOrigin classifyButton(ULONG_PTR extraInfo, bool injected, bool down) {
    const int64_t last = (down ? g_lastDown : g_lastUp).load();
    const double age = last != 0 ? msOf(nowTicks() - last) : -1.0;
    if (extraInfo == Marker)
        return {ButtonSource::Marker, age};

    // Clic injecte portant une marque etrangere : autre outil (RecoilMe et consorts), pas le
    // joueur. Une injection sans marque reste traitee comme un clic du joueur : les pilotes de
    // souris passent par la.
    if (injected && extraInfo != 0)
        return {ButtonSource::ForeignInjection, age};

    // Pas de marque : un de nos envois revient toujours dans la milliseconde qui suit. Pas de
    // compteur, donc pas de derive possible quand un evenement se perd en route.
    if (last != 0 && age <= WindowMs)
        return {ButtonSource::Timing, age};
    return {ButtonSource::Physical, age};
}
}  // namespace sync

std::string movementKeys() {
    const struct {
        int vk;
        const char* name;
    } keys[] = {
        {'Z', "Z"}, {'Q', "Q"}, {'S', "S"}, {'D', "D"},
        {'W', "W"}, {'A', "A"},
        {VK_UP, "haut"}, {VK_LEFT, "gauche"}, {VK_DOWN, "bas"}, {VK_RIGHT, "droite"},
        {VK_SHIFT, "Maj"}, {VK_CONTROL, "Ctrl"}, {VK_SPACE, "Espace"},
    };
    std::string pressed;
    for (const auto& key : keys) {
        if (GetAsyncKeyState(key.vk) & 0x8000) {
            if (!pressed.empty())
                pressed += '+';
            pressed += key.name;
        }
    }
    return pressed.empty() ? "aucune" : pressed;
}

namespace {

std::atomic<unsigned long> g_sendSequence{0};

// Structs de l'API Interception : elles ne sont pas dans un en-tete public, on les redeclare
// telles quelles (alignement natif, champs intero/state/information/rolling).
struct MouseStroke {
    unsigned short state;
    unsigned short flags;
    short rolling;
    int x;
    int y;
    unsigned int information;
};

using CreateFn = void* (*)();
using DestroyFn = void (*)(void*);
using DevicePredicateFn = int (*)(int);
using SendFn = int (*)(void*, int, MouseStroke*, unsigned int);
using SetFilterFn = void (*)(void*, DevicePredicateFn, unsigned short);
using WaitWithTimeoutFn = int (*)(void*, unsigned long);
using ReceiveFn = int (*)(void*, int, MouseStroke*, unsigned int);

// Interception pousse le stroke au niveau du pilote : l'evenement n'est pas marque
// "injected" cote Windows, contrairement a SendInput.
class InterceptionBackend final : public InputBackend {
public:
    static std::unique_ptr<InterceptionBackend> tryCreate();

    InterceptionBackend(void* context, DestroyFn destroy, SendFn send, int device)
        : context_(context), destroy_(destroy), send_(send), device_(device) {}

    ~InterceptionBackend() override {
        stopTracking_ = true;
        if (trackingThread_.joinable())
            trackingThread_.join();
        if (context_ && destroy_) {
            std::lock_guard<std::mutex> lock(gate_);
            destroy_(context_);
        }
        if (module_)
            FreeLibrary(module_);
    }

    const char* name() const override { return "Interception"; }

    void move(int dx, int dy) override {
        if (dx == 0 && dy == 0)
            return;
        MouseStroke s{};
        s.flags = kMoveRelative;
        s.x = static_cast<short>(dx);
        s.y = static_cast<short>(dy);
        sendStrokes(&s, 1, nullptr);
    }

    void moveAndDown(int dx, int dy) override {
        MouseStroke stroke{};
        stroke.flags = kMoveRelative;
        stroke.state = kLeftDown;
        sendStrokes(&stroke, 1, "appui", sync::noteDown);

        if (dx != 0 || dy != 0)
            move(dx, dy);
    }

    void leftUp() override {
        MouseStroke s{};
        s.flags = kMoveRelative;
        s.state = kLeftUp;
        sendStrokes(&s, 1, "relachement", sync::noteUp);
    }

private:
    void startDeviceTracking() {
        setFilter_(context_, isMouse_, kLeftDown | kLeftUp);
        trackingThread_ = std::thread([this] {
            while (!stopTracking_) {
                const int device = waitWithTimeout_(context_, 20);
                if (device <= 0)
                    continue;

                MouseStroke strokes[16]{};
                const int received = receive_(context_, device, strokes, 16);
                if (received <= 0)
                    continue;

                const int previous = device_.exchange(device);
                if (previous != device)
                    logLine("pilote peripherique_physique device=" + std::to_string(device) +
                            " precedent=" + std::to_string(previous));

                std::lock_guard<std::mutex> lock(gate_);
                const int forwarded = send_(context_, device, strokes, static_cast<unsigned int>(received));
                if (forwarded != received)
                    logLine("pilote transfert_physique device=" + std::to_string(device) +
                            " resultat=" + std::to_string(forwarded) +
                            " attendu=" + std::to_string(received));
            }
        });
    }

    int sendStrokes(MouseStroke* strokes, unsigned int count, const char* action, void (*note)() = nullptr) {
        std::lock_guard<std::mutex> lock(gate_);
        const int device = device_.load();
        if (!action) {
            const int sent = send_(context_, device, strokes, count);
            if (sent <= 0)
                logLine("pilote action=mouvement resultat=" + std::to_string(sent));
            return sent;
        }

        const std::string tag = "pilote id=" + std::to_string(++g_sendSequence) + " action=" + action +
                                " device=" + std::to_string(device);
        std::string details = " attendu=" + std::to_string(count) +
                              " dx=" + std::to_string(strokes[0].x) + " dy=" + std::to_string(strokes[0].y);
        if (note)
            details += " touches=" + movementKeys();
        logLine(tag + " phase=envoi" + details);

        const int64_t start = nowTicks();
        if (note)
            note();
        const int sent = send_(context_, device, strokes, count);
        const double duration = msOf(nowTicks() - start);
        logLine(tag + " phase=retour resultat=" + std::to_string(sent) +
                " attendu=" + std::to_string(count) + " duree_ms=" + std::to_string(duration));
        return sent;
    }

    // Un stroke temoin dit si le device repond : interception_send rend le nombre envoye.
    bool alive() {
        MouseStroke probe{};
        probe.flags = kMoveRelative;
        probe.x = 1;
        return sendStrokes(&probe, 1, "sonde") > 0;
    }

    // MOUSE_MOVE_RELATIVE vaut 0 dans interception.h ; 0x001 est MOUSE_MOVE_ABSOLUTE. Les
    // strokes partaient donc en coordonnees absolues (0,0) : chaque clic teleportait le pointeur
    // au coin haut-gauche au lieu de laisser le curseur ou est le joueur.
    static constexpr unsigned short kMoveRelative = 0x00;
    static constexpr unsigned short kLeftDown = 0x001;
    static constexpr unsigned short kLeftUp = 0x002;

    void* context_ = nullptr;
    DestroyFn destroy_ = nullptr;
    SendFn send_ = nullptr;
    SetFilterFn setFilter_ = nullptr;
    WaitWithTimeoutFn waitWithTimeout_ = nullptr;
    ReceiveFn receive_ = nullptr;
    DevicePredicateFn isMouse_ = nullptr;
    std::atomic<int> device_{0};
    std::atomic<bool> stopTracking_{false};
    std::thread trackingThread_;
    HMODULE module_ = nullptr;
    std::mutex gate_;
};

// Les strokes partent vers un index de device : s'il ne correspond a aucune souris, ils sont
// silencieusement perdus. On essaie les index usuels et on garde le premier qui repond.
std::unique_ptr<InterceptionBackend> InterceptionBackend::tryCreate() {
    HMODULE lib = LoadLibraryW(L"interception.dll");
    if (!lib) {
        logLine("pilote chargement_dll echec code=" + std::to_string(GetLastError()));
        return nullptr;
    }

    auto create = reinterpret_cast<CreateFn>(GetProcAddress(lib, "interception_create_context"));
    auto destroy = reinterpret_cast<DestroyFn>(GetProcAddress(lib, "interception_destroy_context"));
    auto send = reinterpret_cast<SendFn>(GetProcAddress(lib, "interception_send"));
    auto setFilter = reinterpret_cast<SetFilterFn>(GetProcAddress(lib, "interception_set_filter"));
    auto waitWithTimeout =
        reinterpret_cast<WaitWithTimeoutFn>(GetProcAddress(lib, "interception_wait_with_timeout"));
    auto receive = reinterpret_cast<ReceiveFn>(GetProcAddress(lib, "interception_receive"));
    auto isMouse = reinterpret_cast<DevicePredicateFn>(GetProcAddress(lib, "interception_is_mouse"));
    if (!create || !destroy || !send) {
        logLine("pilote exports_manquants create=" + std::to_string(create != nullptr) +
                " destroy=" + std::to_string(destroy != nullptr) + " send=" + std::to_string(send != nullptr));
        FreeLibrary(lib);
        return nullptr;
    }

    void* context = create();
    if (!context) {
        logLine("pilote creation_contexte echec");
        FreeLibrary(lib);
        return nullptr;
    }

    static const int devices[] = {11, 1, 2, 3, 10, 12, 13, 4, 5, 20};
    auto backend = std::make_unique<InterceptionBackend>(context, destroy, send, devices[0]);
    backend->module_ = lib;
    for (const int device : devices) {
        backend->device_.store(device);
        if (backend->alive()) {
            logLine("pilote peripherique_provisoire device=" + std::to_string(device));
            if (setFilter && waitWithTimeout && receive && isMouse) {
                backend->setFilter_ = setFilter;
                backend->waitWithTimeout_ = waitWithTimeout;
                backend->receive_ = receive;
                backend->isMouse_ = isMouse;
                backend->startDeviceTracking();
                logLine("pilote detection_peripherique_physique=active");
            } else {
                logLine("pilote detection_peripherique_physique=indisponible");
            }
            return backend;
        }
    }

    return nullptr;
}

}  // namespace

std::unique_ptr<InputBackend> createInput() {
    if (auto inter = InterceptionBackend::tryCreate())
        return inter;
    logLine("interception indisponible : aucune souris ne repond au pilote");
    return nullptr;
}

void InputSwitch::set(std::unique_ptr<InputBackend> backend) {
    std::lock_guard<std::mutex> lock(gate_);
    backend_ = std::move(backend);
}

const char* InputSwitch::name() const {
    return backend_ ? backend_->name() : "indisponible";
}

void InputSwitch::move(int dx, int dy) {
    std::lock_guard<std::mutex> lock(gate_);
    if (backend_)
        backend_->move(dx, dy);
}

void InputSwitch::moveAndDown(int dx, int dy) {
    std::lock_guard<std::mutex> lock(gate_);
    if (backend_)
        backend_->moveAndDown(dx, dy);
    else
        logLine("pilote action=appui resultat=indisponible touches=" + movementKeys());
}

void InputSwitch::leftUp() {
    std::lock_guard<std::mutex> lock(gate_);
    if (backend_)
        backend_->leftUp();
    else
        logLine("pilote action=relachement resultat=indisponible touches=" + movementKeys());
}

void shutdownInput() {}

}  // namespace nr
