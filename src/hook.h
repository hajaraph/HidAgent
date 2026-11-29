#pragma once

#include <windows.h>

#include <atomic>
#include <functional>

namespace nr {

// Hook souris bas niveau : intercepte le bouton gauche pour lancer la rafale et empecher le
// clic d'origine d'arriver au jeu (sinon double cadence).
class MouseHook {
public:
    MouseHook();
    ~MouseHook();

    // Vrai tant que le bouton reste enfonce sur l'anneau du cercle (glissade en cours).
    bool ring() const { return ring_; }

    // Vrai tant qu'un appui est en cours de traitement (rafale lancee, pas encore relachee).
    bool held() const { return down_.load(); }

    // Relachement de secours : si l'evenement UP est perdu (autre outil en travers), la rafale
    // tournerait sinon jusqu'au prochain clic.
    void forceRelease();

    // Panneau principal de l'outil : seul un clic tombant dans son rectangle est un clic
    // d'interface. Aucune heuristique de fenetre au premier plan : sous un jeu plein ecran,
    // GetForegroundWindow ne designe pas fiablement le jeu et nos propres clics passaient
    // pour des clics d'interface.
    HWND panel = nullptr;

    std::function<bool()> shouldHandle;
    std::function<void()> leftDown;
    std::function<void()> leftUp;
    std::function<int(POINT)> ringAt;        // rayon vise si le point est sur l'anneau, sinon <= 0
    std::function<void(POINT)> ringDrag;     // pendant la glissade : rayon libre, sans tolerance
    std::function<void(const char*)> trace;

private:
    static LRESULT CALLBACK callback(int code, WPARAM wParam, LPARAM lParam);
    void pump();
    bool overPanel(POINT pt) const;

    HHOOK hook_ = nullptr;
    DWORD threadId_ = 0;
    HANDLE ready_ = nullptr;
    std::atomic<bool> down_{false};
    bool overTool_ = false;
    volatile bool ring_ = false;
    std::atomic<int> movePx_{0};      // pixels parcourus depuis le dernier clic
    POINT lastCursor_{};              // dernier etat souris vu par le controle de surdite
    bool lastLeftDown_ = false;
    std::atomic<int64_t> lastEvent_{0};   // dernier evenement vu par le hook
};

}  // namespace nr
