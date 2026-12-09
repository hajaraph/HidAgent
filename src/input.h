#pragma once

#include <windows.h>

#include <memory>
#include <mutex>
#include <string>

namespace nr {

namespace sync {
constexpr ULONG_PTR Marker = 0x4E520001;

// Le hook tient un thread dedie a priorite haute, donc nos events reviennent vite : une
// fenetre courte suffit. Trop large, elle avalait un relachement du joueur tombant juste
// apres le notre et la rafale ne s'arretait plus.
constexpr double WindowMs = 1.5;

// Horodatage du dernier envoi : un event qui revient sans marque est reconnu a sa proximite.
void noteDown();
void noteUp();

enum class ButtonSource { Physical, Marker, ForeignInjection, Timing };

struct ButtonOrigin {
    ButtonSource source;
    double lastSendMs;
};

// injected = LLMHF_INJECTED ; down = appui plutot que relachement.
ButtonOrigin classifyButton(ULONG_PTR extraInfo, bool injected, bool down);

}  // namespace sync

// Instantane des touches de deplacement courantes, pour le journal uniquement.
std::string movementKeys();

class InputBackend {
public:
    virtual ~InputBackend() = default;

    virtual const char* name() const = 0;
    virtual void move(int dx, int dy) = 0;
    virtual void moveAndDown(int dx, int dy) = 0;
    virtual void leftUp() = 0;
};

// Souris systeme (SendInput) : rien a installer. Les clics portent la marque propre, ce qui
// permet de les distinguer de ceux d'un autre outil.
std::unique_ptr<InputBackend> createInput();

// Proxy stable : le moteur et l'aim gardent une reference pendant que l'objet est remplace.
class InputSwitch final : public InputBackend {
public:
    void set(std::unique_ptr<InputBackend> backend);
    const InputBackend* current() const { return backend_.get(); }

    const char* name() const override;
    void move(int dx, int dy) override;
    void moveAndDown(int dx, int dy) override;
    void leftUp() override;

private:
    std::unique_ptr<InputBackend> backend_;
    std::mutex gate_;
};
void shutdownInput();

}  // namespace nr
