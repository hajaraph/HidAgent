#pragma once

#include <windows.h>
#undef GetCurrentTime

#include <d3d11.h>

#include <string>
#include <thread>

#include <winrt/Microsoft.UI.Xaml.h>

#include "aim.h"
#include "core.h"
#include "hook.h"
#include "input.h"
#include "overlay.h"
#include "target.h"
#include "recoil.h"

namespace nr {

class Shell {
public:
    Shell();
    ~Shell();

    bool init(HWND hwnd, ID3D11Device* device, ID3D11DeviceContext* context);
    void shutdown();

    winrt::Microsoft::UI::Xaml::UIElement panel();
    void tick();
    bool handleHotkey(int id);

private:
    template <typename T>
    T control(const wchar_t* name) const { return panel_.FindName(name).as<T>(); }
    void bindPanel();
    void refreshPanel();
    void renderOverlay();
    void syncToUi();
    void refreshOverlays();
    void loadFromIni();
    void saveToIni();
    void log(const std::string& line);
    int ringDistance(POINT pt) const;

    bool capturing_ = false;
    bool syncing_ = false;
    winrt::Microsoft::UI::Xaml::FrameworkElement panel_{nullptr};

    Settings settings_;
    Offsets offsets_;

    std::unique_ptr<InputSwitch> input_;
    std::unique_ptr<RecoilEngine> engine_;
    std::unique_ptr<MouseHook> hook_;
    std::unique_ptr<AimAssist> aim_;
    std::thread clickTest_;
    OverlayWindow overlay_;
    bool overlayReady_ = false;
    bool targetLive_ = false;

    HWND hwnd_ = nullptr;
    int ticks_ = 0;
    int shownWeaponId_ = 0;
    int64_t lastDrag_ = 0;
    bool zoneVisible_ = false;
};

}  // namespace nr
