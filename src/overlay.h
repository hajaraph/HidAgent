#pragma once

#include <windows.h>

#include <d3d11.h>
#include <dcomp.h>

#include <cstdint>

#include "imgui.h"

namespace nr {

struct Vec2 {
    float x = 0;
    float y = 0;
};

// Dessin sur la surcouche : le background draw list n'est pas rogne par une fenetre ImGui.
inline void drawLine(Vec2 from, Vec2 to, ImU32 color, float thickness) {
    ImGui::GetBackgroundDrawList()->AddLine(ImVec2(from.x, from.y), ImVec2(to.x, to.y), color, thickness);
}

inline void drawCircle(Vec2 centre, float radius, ImU32 color, float thickness) {
    ImGui::GetBackgroundDrawList()->AddCircle(ImVec2(centre.x, centre.y), radius, color, 0, thickness);
}

struct OverlayState {
    bool zoneVisible = false;
    bool zoneActive = true;
    int zoneRadius = 160;
};

// Fenetre plein ecran transparente au-dessus du jeu : traverse les clics, ne vole jamais le
// focus. Rendue en ImGui sur son propre contexte, donc dessinee dans le background draw list.
class OverlayWindow {
public:
    ~OverlayWindow();

    bool init(ID3D11Device* device, ID3D11DeviceContext* context);
    void shutdown();

    HWND handle() const { return hwnd_; }

    // Construit et presente une image de la surcouche.
    void render(const OverlayState& state);

    // Reaffirme la place au-dessus de tout : un jeu en plein ecran exclusif sort les surcouches
    // du rendu, un rappel regulier les remet.
    void assertTopmost();

private:
    bool createWindow();
    bool createComposition(ID3D11Device* device);
    void createTarget();
    void destroyTarget();
    void drawZone(const OverlayState& state);

    HWND hwnd_ = nullptr;
    ID3D11Device* device_ = nullptr;
    ID3D11DeviceContext* context_ = nullptr;
    IDXGISwapChain1* swapChain_ = nullptr;
    IDCompositionDevice* composition_ = nullptr;
    IDCompositionTarget* compositionTarget_ = nullptr;
    IDCompositionVisual* compositionVisual_ = nullptr;
    ID3D11RenderTargetView* target_ = nullptr;
    ImGuiContext* imgui_ = nullptr;
    int width_ = 0;
    int height_ = 0;
    bool ready_ = false;
};

}  // namespace nr
