#include "hook.h"

#include <cstdio>
#include <thread>

#include "core.h"
#include "input.h"

namespace nr {

namespace {
MouseHook* g_instance = nullptr;

const char* buttonSourceName(sync::ButtonSource source) {
    switch (source) {
        case sync::ButtonSource::Physical: return "physique";
        case sync::ButtonSource::Marker: return "marque";
        case sync::ButtonSource::ForeignInjection: return "injection_externe";
        case sync::ButtonSource::Timing: return "proximite_temporelle";
    }
    return "inconnue";
}
}

MouseHook::MouseHook() {
    g_instance = this;
    ready_ = CreateEventW(nullptr, TRUE, FALSE, nullptr);

    // Thread dedie : Windows appelle le hook sur le thread qui l'a pose, et ce thread peut se
    // figer (interface, journal, jeu qui sature le CPU). Sur le thread d'interface, un simple
    // retard de quelques ms suffisait a faire passer nos propres clics pour ceux du joueur.
    std::thread([this] { pump(); }).detach();

    if (ready_)
        WaitForSingleObject(ready_, 2000);
}

void MouseHook::forceRelease() {
    if (!down_.exchange(false))
        return;
    logLine("hook action=relachement_force");
    if (leftUp)
        leftUp();
}

MouseHook::~MouseHook() {
    if (down_) {
        if (leftUp)
            leftUp();
        down_ = false;
    }
    if (threadId_ != 0)
        PostThreadMessageW(threadId_, WM_QUIT, 0, 0);
    if (ready_)
        CloseHandle(ready_);
    g_instance = nullptr;
}

void MouseHook::pump() {
    threadId_ = GetCurrentThreadId();
    hook_ = SetWindowsHookExW(WH_MOUSE_LL, callback, GetModuleHandleW(nullptr), 0);
    const DWORD error = hook_ ? 0 : GetLastError();
    logLine("hook installation handle=" + std::to_string(reinterpret_cast<uintptr_t>(hook_)) +
            " err=" + std::to_string(error) + " thread=" + std::to_string(threadId_));
    if (ready_)
        SetEvent(ready_);

    // Les events du hook bas niveau arrivent PENDANT l'attente de message, pas comme des
    // messages a distribuer : ce thread n'a rien d'autre a faire que pomper.
    MSG msg{};
    int64_t lastRefresh = nowTicks();
    for (;;) {
        while (PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE)) {
            TranslateMessage(&msg);
            DispatchMessageW(&msg);
        }
        MsgWaitForMultipleObjects(0, nullptr, FALSE, 200, QS_ALLINPUT);

        // Chaine de hooks : le dernier pose est appele en premier, et un hook place devant nous
        // qui avale les evenements nous rend sourd. On ne se repose que si un mouvement de souris
        // ou un changement de bouton n'est jamais arrive jusqu'ici : le clavier seul ne prouve
        // rien. Et jamais pendant une prise — la rafale perdrait son relachement et partirait
        // jusqu'au clic suivant.
        const int64_t now = nowTicks();
        if (down_ || now - lastRefresh < ticksOf(1000))
            continue;
        lastRefresh = now;

        POINT cursor{};
        GetCursorPos(&cursor);
        const bool leftDownNow = (GetAsyncKeyState(VK_LBUTTON) & 0x8000) != 0;
        const bool moved = cursor.x != lastCursor_.x || cursor.y != lastCursor_.y ||
                           leftDownNow != lastLeftDown_;
        lastCursor_ = cursor;
        lastLeftDown_ = leftDownNow;

        if (!moved || now - lastEvent_.load() < ticksOf(3000))
            continue;

        if (hook_)
            UnhookWindowsHookEx(hook_);
        hook_ = SetWindowsHookExW(WH_MOUSE_LL, callback, GetModuleHandleW(nullptr), 0);
        const DWORD refreshError = hook_ ? 0 : GetLastError();
        lastEvent_.store(now);
        logLine("hook repose muet=3s hook=" + std::to_string(reinterpret_cast<uintptr_t>(hook_)) +
                " err=" + std::to_string(refreshError));
    }

    if (hook_) {
        UnhookWindowsHookEx(hook_);
        hook_ = nullptr;
    }
}

// Seul le panneau compte : un clic qui tombe dans son rectangle est un clic d'interface. La
// surcouche plein ecran est traversable et l'anneau a son propre test, donc aucune autre fenetre
// de notre processus ne peut recevoir un clic du joueur.
// Le test de fenetre active a ete retire : sous un jeu plein ecran, GetForegroundWindow ne
// designe pas fiablement le jeu, et des clics tires en deplacement etaient classes "interface"
// puis avales — le tir ne partait qu'a l'arret.
bool MouseHook::overPanel(POINT pt) const {
    if (!panel || !IsWindowVisible(panel) || IsIconic(panel))
        return false;

    RECT box{};
    if (!GetWindowRect(panel, &box))
        return false;
    return PtInRect(&box, pt) != 0;
}

static std::string hexPtr(ULONG_PTR v) {
    char b[24];
    std::snprintf(b, sizeof(b), "0x%llX", static_cast<unsigned long long>(v));
    return b;
}

LRESULT CALLBACK MouseHook::callback(int code, WPARAM wParam, LPARAM lParam) {
    MouseHook* self = g_instance;
    if (!self || code < 0)
        return CallNextHookEx(nullptr, code, wParam, lParam);

    self->lastEvent_.store(nowTicks());
    const int msg = static_cast<int>(wParam);
    const auto* info = reinterpret_cast<const MSLLHOOKSTRUCT*>(lParam);

    // Glissade de l'anneau : on suit les mouvements tant que le bouton est tenu.
    if (msg == WM_MOUSEMOVE) {
        // Sert a corréler un clic avec le fait que le joueur bougeait : le jeu peut refuser
        // de tirer en deplacement, et il faut distinguer ca d'une panne de l'outil.
        self->movePx_.fetch_add(1);
        if (self->ring_ && self->ringDrag)
            self->ringDrag(info->pt);
        return CallNextHookEx(self->hook_, code, wParam, lParam);
    }

    if (msg != WM_LBUTTONDOWN && msg != WM_LBUTTONUP)
        return CallNextHookEx(self->hook_, code, wParam, lParam);

    // Seuls les boutons consomment une annonce : un WM_MOUSEMOVE intercale (notre deplacement
    // de compensation part juste avant le clic) mangerait le jeton et ferait passer notre propre
    // clic pour un clic du joueur.
    const DWORD eventAge = GetTickCount() - info->time;
    const auto origin = sync::classifyButton(info->dwExtraInfo, (info->flags & LLMHF_INJECTED) != 0,
                                             msg == WM_LBUTTONDOWN);
    const bool synthetic = origin.source != sync::ButtonSource::Physical;

    // Classe de la fenetre au premier plan, jointe a chaque clic du joueur : sans elle, un clic
    // classe "interface" par erreur est indiscernable d'un vrai clic sur le panneau.
    std::string fg;
    if (!synthetic) {
        wchar_t cls[64]{};
        if (const HWND fgWnd = GetForegroundWindow())
            GetClassNameW(fgWnd, cls, 64);
        fg = " fg=";
        for (const wchar_t* p = cls; *p; ++p)
            fg.push_back(*p < 0x80 ? static_cast<char>(*p) : '?');
    }

    logLine(std::string("hook btn=") + (msg == WM_LBUTTONDOWN ? "appui" : "relachement") +
            " origine=" + buttonSourceName(origin.source) +
            " mv=" + std::to_string(self->movePx_.exchange(0)) + " info=" + hexPtr(info->dwExtraInfo) +
            " flags=" + std::to_string(info->flags) + " age_evenement_ms=" + std::to_string(eventAge) +
            " depuis_dernier_envoi_ms=" + std::to_string(origin.lastSendMs) +
            " maintien=" + std::to_string(self->down_.load()) +
            (synthetic ? " action=transmis" : " touches=" + movementKeys()) + fg);

    if (!synthetic) {
        const bool overTool = self->overPanel(info->pt);

        // L'anneau du cercle d'abord : il prime sur la fenetre principale, qui peut le
        // recouvrir. Clic physique seulement — nos clics de rafale sont synthetiques, sinon un
        // viseur qui derive pres de l'anneau transformait chaque rafale en glissade.
        if (msg == WM_LBUTTONDOWN) {
            if (self->ringAt && self->ringAt(info->pt) > 0) {
                logLine("hook action=intercepte raison=anneau");
                self->ring_ = true;
                return 1;  // clic avale : il regle la zone, il ne tire pas
            }

            if (overTool) {
                logLine("hook action=transmis raison=panneau x=" + std::to_string(info->pt.x) +
                        " y=" + std::to_string(info->pt.y));
                self->overTool_ = true;
                return CallNextHookEx(self->hook_, code, wParam, lParam);
            }
        } else {
            // Tout relachement physique ferme la rafale, quel que soit l'etat laisse par un
            // clic precedent : une glissade d'anneau ou un survol non solde laissait sinon la
            // rafale tourner indefiniment.
            const bool wasRing = self->ring_;
            const bool wasOver = self->overTool_;
            self->ring_ = false;
            self->overTool_ = false;

            if (self->down_) {
                self->down_ = false;
                logLine("hook action=intercepte raison=fin_maintien");
                if (self->leftUp)
                    self->leftUp();
                return 1;
            }

            if (wasOver) {
                logLine("hook action=transmis raison=relachement_panneau");
                return CallNextHookEx(self->hook_, code, wParam, lParam);
            }

            if (wasRing) {
                logLine("hook action=intercepte raison=relachement_anneau");
                return 1;  // fin de glissade : rien a transmettre
            }
        }

        if (self->shouldHandle && self->shouldHandle()) {
            if (msg == WM_LBUTTONDOWN) {
                if (self->down_) {
                    logLine("hook action=intercepte raison=maintien_deja_actif");
                    return 1;  // appui parasite pendant une prise : on ne relance pas la rafale
                }
                self->down_ = true;
                logLine("hook action=intercepte raison=debut_maintien");
                if (self->leftDown)
                    self->leftDown();
                return 1;
            }

            // UP sans DOWN vu (evenement perdu en route) : l'etat repart a plat. Le porter a
            // vrai faisait prendre le clic suivant pour un appui deja en cours — il etait avale
            // et le tir multiple ne partait plus.
            self->down_ = false;
            logLine("hook action=intercepte raison=relachement_sans_appui");
            if (self->leftUp)
                self->leftUp();
            return 1;  // clic avale : seul le tir synthetique atteint le jeu
        }
        logLine("hook action=transmis raison=multitap_desactive");
    }

    const LRESULT next = CallNextHookEx(self->hook_, code, wParam, lParam);
    if (synthetic && next != 0)
        logLine("hook suivant resultat=" + std::to_string(next) + " btn=" +
                (msg == WM_LBUTTONDOWN ? "appui" : "relachement"));
    return next;
}

}  // namespace nr
