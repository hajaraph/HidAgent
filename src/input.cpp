#include "input.h"

#include <atomic>
#include <memory>
#include <mutex>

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
// Souris systeme via SendInput : plus de pilote, donc plus de peripherique a filtrer ni de
// redemarrage. Windows marque ces evenements "injected" ; dwExtraInfo porte notre marque,
// ce qui suffit a distinguer nos clics de ceux d'un autre outil.
class Win32Backend final : public InputBackend {
public:
    const char* name() const override { return "SendInput"; }

    void move(int dx, int dy) override {
        if (dx == 0 && dy == 0)
            return;
        INPUT input{};
        input.type = INPUT_MOUSE;
        input.mi.dx = dx;
        input.mi.dy = dy;
        input.mi.dwFlags = MOUSEEVENTF_MOVE;
        input.mi.dwExtraInfo = sync::Marker;
        send(input, "mouvement");
    }

    void moveAndDown(int dx, int dy) override {
        INPUT input{};
        input.type = INPUT_MOUSE;
        input.mi.dwFlags = MOUSEEVENTF_LEFTDOWN;
        input.mi.dwExtraInfo = sync::Marker;
        send(input, "appui");
        sync::noteDown();
        move(dx, dy);
    }

    void leftUp() override {
        INPUT input{};
        input.type = INPUT_MOUSE;
        input.mi.dwFlags = MOUSEEVENTF_LEFTUP;
        input.mi.dwExtraInfo = sync::Marker;
        send(input, "relachement");
        sync::noteUp();
    }

private:
    static void send(const INPUT& input, const char* action) {
        INPUT copy = input;
        if (SendInput(1, &copy, sizeof(copy)) != 1)
            logLine(std::string("souris action=") + action + " resultat=echec");
    }
};

}  // namespace

std::unique_ptr<InputBackend> createInput() {
    // SendInput : aucun pilote a installer. Compromis assume : Windows marque l'evenement
    // comme injecte et applique l'acceleration pointeur aux mouvements relatifs.
    logLine("souris backend=SendInput");
    return std::make_unique<Win32Backend>();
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
        logLine("souris action=appui resultat=indisponible touches=" + movementKeys());
}

void InputSwitch::leftUp() {
    std::lock_guard<std::mutex> lock(gate_);
    if (backend_)
        backend_->leftUp();
    else
        logLine("souris action=relachement resultat=indisponible touches=" + movementKeys());
}

void shutdownInput() {}

}  // namespace nr
