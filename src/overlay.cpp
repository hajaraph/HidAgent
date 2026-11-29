#include "overlay.h"

#include <algorithm>
#include <cmath>

#include "core.h"
#include "backends/imgui_impl_dx11.h"
#include "backends/imgui_impl_win32.h"

#pragma comment(lib, "dcomp.lib")

namespace nr {

namespace {

constexpr ImU32 ZoneActive = IM_COL32(0x34, 0xC7, 0x59, 0xC0);
constexpr ImU32 ZoneIdle = IM_COL32(0xA7, 0x8B, 0xFA, 0x80);

constexpr int DashCount = 24;  // tirets autour du cercle, comme la version precedente

}  // namespace

OverlayWindow::~OverlayWindow() {
    shutdown();
}

bool OverlayWindow::init(ID3D11Device* device, ID3D11DeviceContext* context) {
    device_ = device;
    context_ = context;

    if (!createWindow() || !createComposition(device))
        return false;

    // Le contexte du panneau est celui du courant : l'atlas de la surcouche est separe, laisser
    // le contexte superpose actif deplacerait tout le panneau dans ses coordonnees plein ecran.
    ImGuiContext* owner = ImGui::GetCurrentContext();

    imgui_ = ImGui::CreateContext();
    ImGui::SetCurrentContext(imgui_);
    ImGui::GetIO().IniFilename = nullptr;
    ImGui_ImplWin32_Init(hwnd_);
    ImGui_ImplDX11_Init(device_, context_);
    ImGui_ImplDX11_CreateDeviceObjects();
    ImGui::SetCurrentContext(owner);

    ready_ = true;
    return true;
}

void OverlayWindow::shutdown() {
    if (imgui_) {
        ImGuiContext* owner = ImGui::GetCurrentContext();
        ImGui::SetCurrentContext(imgui_);
        ImGui_ImplDX11_Shutdown();
        ImGui_ImplWin32_Shutdown();
        ImGui::DestroyContext(imgui_);
        imgui_ = nullptr;
        ImGui::SetCurrentContext(owner);
    }

    destroyTarget();

    if (compositionVisual_) {
        compositionVisual_->Release();
        compositionVisual_ = nullptr;
    }
    if (compositionTarget_) {
        compositionTarget_->Release();
        compositionTarget_ = nullptr;
    }
    if (composition_) {
        composition_->Release();
        composition_ = nullptr;
    }
    if (swapChain_) {
        swapChain_->Release();
        swapChain_ = nullptr;
    }
    if (hwnd_) {
        DestroyWindow(hwnd_);
        hwnd_ = nullptr;
    }
    ready_ = false;
}

bool OverlayWindow::createWindow() {
    WNDCLASSEXW wc{};
    wc.cbSize = sizeof(wc);
    wc.lpfnWndProc = DefWindowProcW;
    wc.hInstance = GetModuleHandleW(nullptr);
    wc.lpszClassName = L"HidAgentOverlay";
    RegisterClassExW(&wc);

    // WS_EX_NOREDIRECTIONBITMAP : rien n'est dessine par GDI, tout passe par la composition.
    const DWORD exStyle = WS_EX_TOPMOST | WS_EX_TRANSPARENT | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE |
                          WS_EX_LAYERED | WS_EX_NOREDIRECTIONBITMAP;

    width_ = GetSystemMetrics(SM_CXSCREEN);
    height_ = GetSystemMetrics(SM_CYSCREEN);

    hwnd_ = CreateWindowExW(exStyle, wc.lpszClassName, L"", WS_POPUP, 0, 0, width_, height_, nullptr, nullptr,
                            GetModuleHandleW(nullptr), nullptr);
    if (!hwnd_)
        return false;

    ShowWindow(hwnd_, SW_SHOWNOACTIVATE);
    SetLayeredWindowAttributes(hwnd_, 0, 255, LWA_ALPHA);
    return true;
}

bool OverlayWindow::createComposition(ID3D11Device* device) {
    IDXGIDevice* dxgiDevice = nullptr;
    if (FAILED(device->QueryInterface(__uuidof(IDXGIDevice), reinterpret_cast<void**>(&dxgiDevice))) || !dxgiDevice)
        return false;

    bool ok = false;
    IDXGIAdapter* adapter = nullptr;
    IDXGIFactory2* factory = nullptr;
    dxgiDevice->GetAdapter(&adapter);
    if (adapter)
        adapter->GetParent(__uuidof(IDXGIFactory2), reinterpret_cast<void**>(&factory));

    if (factory) {
        DXGI_SWAP_CHAIN_DESC1 desc{};
        desc.Width = static_cast<UINT>(width_);
        desc.Height = static_cast<UINT>(height_);
        desc.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
        desc.SampleDesc.Count = 1;
        desc.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
        desc.BufferCount = 2;
        desc.Scaling = DXGI_SCALING_STRETCH;
        desc.SwapEffect = DXGI_SWAP_EFFECT_FLIP_SEQUENTIAL;
        desc.AlphaMode = DXGI_ALPHA_MODE_PREMULTIPLIED;

        const HRESULT swapHr = factory->CreateSwapChainForComposition(device, &desc, nullptr, &swapChain_);
        const HRESULT compHr = DCompositionCreateDevice(dxgiDevice, __uuidof(IDCompositionDevice),
                                                        reinterpret_cast<void**>(&composition_));
        if (SUCCEEDED(swapHr) && SUCCEEDED(compHr) && composition_) {
            ok = SUCCEEDED(composition_->CreateTargetForHwnd(hwnd_, TRUE, &compositionTarget_)) &&
                 SUCCEEDED(composition_->CreateVisual(&compositionVisual_));
            if (ok) {
                compositionVisual_->SetContent(swapChain_);
                compositionTarget_->SetRoot(compositionVisual_);
                composition_->Commit();
                createTarget();
                ok = target_ != nullptr;
            }
        }
        factory->Release();
    }

    if (adapter)
        adapter->Release();
    dxgiDevice->Release();
    return ok;
}

void OverlayWindow::createTarget() {
    destroyTarget();
    if (!swapChain_)
        return;

    ID3D11Texture2D* backBuffer = nullptr;
    if (SUCCEEDED(swapChain_->GetBuffer(0, IID_PPV_ARGS(&backBuffer))) && backBuffer) {
        device_->CreateRenderTargetView(backBuffer, nullptr, &target_);
        backBuffer->Release();
    }
}

void OverlayWindow::destroyTarget() {
    if (target_) {
        target_->Release();
        target_ = nullptr;
    }
}

void OverlayWindow::assertTopmost() {
    if (!hwnd_)
        return;
    SetWindowPos(hwnd_, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
}

void OverlayWindow::render(const OverlayState& state) {
    if (!ready_ || !target_)
        return;

    // Deux contextes cohabitent : celui du panneau doit etre restaure en sortie.
    ImGuiContext* previous = ImGui::GetCurrentContext();
    ImGui::SetCurrentContext(imgui_);
    ImGui_ImplDX11_NewFrame();
    ImGui_ImplWin32_NewFrame();
    ImGui::NewFrame();

    static int ticks = 0;
    if (++ticks % 120 == 0) {
        const ImVec2 size = ImGui::GetIO().DisplaySize;
        logLine("surcouche etat zone=" + std::to_string(state.zoneVisible) + " r=" + std::to_string(state.zoneRadius) +
                " ecran=" + std::to_string(static_cast<int>(size.x)) + "x" + std::to_string(static_cast<int>(size.y)));
    }

    drawZone(state);

    ImGui::Render();

    context_->OMSetRenderTargets(1, &target_, nullptr);
    const float clear[4] = {0, 0, 0, 0};
    context_->ClearRenderTargetView(target_, clear);
    ImGui_ImplDX11_RenderDrawData(ImGui::GetDrawData());
    swapChain_->Present(1, 0);

    ImGui::SetCurrentContext(previous);
}

void OverlayWindow::drawZone(const OverlayState& state) {
    if (!state.zoneVisible)
        return;

    const Vec2 centre{std::floor(width_ / 2.0f), std::floor(height_ / 2.0f)};
    const float radius = static_cast<float>(state.zoneRadius);
    const ImU32 colour = state.zoneActive ? ZoneActive : ZoneIdle;

    // Tirets : un segment sur trois, pour rester lisible sur un fond charge.
    for (int i = 0; i < DashCount; ++i) {
        if (i % 3 == 2)
            continue;

        const float a0 = (static_cast<float>(i) / DashCount) * 6.2831853f;
        const float a1 = (static_cast<float>(i) + 0.75f) / DashCount * 6.2831853f;
        drawLine({centre.x + std::cos(a0) * radius, centre.y + std::sin(a0) * radius},
                 {centre.x + std::cos(a1) * radius, centre.y + std::sin(a1) * radius}, colour, 1.5f);
    }
}

}  // namespace nr
