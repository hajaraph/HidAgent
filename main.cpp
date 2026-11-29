#include <windows.h>
#undef GetCurrentTime

#include <commctrl.h>
#include <dwmapi.h>
#include <algorithm>
#include <chrono>
#include <memory>

#include <microsoft.ui.xaml.window.h>
#include <winrt/Windows.Foundation.Collections.h>
#include <winrt/Windows.UI.Xaml.Interop.h>
#include <winrt/Microsoft.UI.Xaml.Controls.h>
#include <winrt/Microsoft.UI.Xaml.Markup.h>
#include <winrt/Microsoft.UI.Xaml.Media.h>
#include <winrt/Microsoft.UI.Xaml.XamlTypeInfo.h>

#include "src/ui.h"

namespace {
using namespace winrt;
using namespace Microsoft::UI::Xaml;
using namespace Microsoft::UI::Xaml::Controls;
using namespace Microsoft::UI::Xaml::Markup;

LRESULT CALLBACK panelProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam, UINT_PTR id, DWORD_PTR data) {
    auto* shell = reinterpret_cast<nr::Shell*>(data);
    if (msg == WM_HOTKEY && shell && shell->handleHotkey(static_cast<int>(wParam)))
        return 0;
    if (msg == WM_GETMINMAXINFO) {
        auto* limits = reinterpret_cast<MINMAXINFO*>(lParam);
        const float scale = static_cast<float>(GetDpiForWindow(hwnd)) / 96.0f;
        limits->ptMinTrackSize = {static_cast<LONG>(620 * scale), static_cast<LONG>(480 * scale)};
        return 0;
    }
    if (msg == WM_NCDESTROY)
        RemoveWindowSubclass(hwnd, panelProc, id);
    return DefSubclassProc(hwnd, msg, wParam, lParam);
}

class App : public ApplicationT<App, IXamlMetadataProvider> {
public:
    void OnLaunched(LaunchActivatedEventArgs const&) {
        Resources().MergedDictionaries().Append(XamlControlsResources());
        window_ = Window();
        window_.Title(L"HidAgent");
        window_.SystemBackdrop(Media::MicaBackdrop());
        check_hresult(window_.as<IWindowNative>()->get_WindowHandle(&hwnd_));
        SetWindowLongPtrW(hwnd_, GWL_STYLE, GetWindowLongPtrW(hwnd_, GWL_STYLE) & ~WS_MAXIMIZEBOX);
        if (HMENU menu = GetSystemMenu(hwnd_, FALSE)) {
            DeleteMenu(menu, SC_MAXIMIZE, MF_BYCOMMAND);
            DeleteMenu(menu, SC_RESTORE, MF_BYCOMMAND);
        }
        SetWindowPos(hwnd_, nullptr, 0, 0, 0, 0,
                     SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_FRAMECHANGED);
        const BOOL dark = TRUE;
        DwmSetWindowAttribute(hwnd_, DWMWA_USE_IMMERSIVE_DARK_MODE, &dark, sizeof(dark));
        SendMessageW(hwnd_, WM_SETICON, ICON_BIG,
                     reinterpret_cast<LPARAM>(LoadIconW(GetModuleHandleW(nullptr), MAKEINTRESOURCEW(107))));

        D3D_FEATURE_LEVEL level{};
        check_hresult(D3D11CreateDevice(nullptr, D3D_DRIVER_TYPE_HARDWARE, nullptr, D3D11_CREATE_DEVICE_BGRA_SUPPORT,
                                       nullptr, 0, D3D11_SDK_VERSION, device_.put(), &level, context_.put()));
        shell_ = std::make_unique<nr::Shell>();
        if (!shell_->init(hwnd_, device_.get(), context_.get()))
            throw hresult_error(E_FAIL, L"Impossible de démarrer HidAgent.");
        window_.Content(shell_->panel());
        if (!SetWindowSubclass(hwnd_, panelProc, 1, reinterpret_cast<DWORD_PTR>(shell_.get())))
            throw hresult_error(E_FAIL, L"Impossible d’activer les raccourcis clavier.");

        timer_ = DispatcherTimer();
        timer_.Interval(std::chrono::milliseconds(16));
        timer_.Tick([this](auto const&, auto const&) {
            if (shell_)
                shell_->tick();
        });
        window_.Closed([this](auto const&, auto const&) {
            timer_.Stop();
            RemoveWindowSubclass(hwnd_, panelProc, 1);
            shell_->shutdown();
            shell_.reset();
        });

        const float scale = static_cast<float>(GetDpiForWindow(hwnd_)) / 96.0f;
        RECT work{};
        SystemParametersInfoW(SPI_GETWORKAREA, 0, &work, 0);
        const int width = std::min<int>(static_cast<int>(900 * scale), work.right - work.left);
        const int height = std::min<int>(static_cast<int>(860 * scale), work.bottom - work.top);
        window_.Activate();
        SetWindowPos(hwnd_, HWND_TOPMOST, work.left + (work.right - work.left - width) / 2,
                     work.top + (work.bottom - work.top - height) / 2, width, height, SWP_NOACTIVATE);
        timer_.Start();
    }

    IXamlType GetXamlType(Windows::UI::Xaml::Interop::TypeName const& type) {
        return metadata_.GetXamlType(type);
    }
    IXamlType GetXamlType(hstring const& name) {
        return metadata_.GetXamlType(name);
    }
    com_array<XmlnsDefinition> GetXmlnsDefinitions() {
        return metadata_.GetXmlnsDefinitions();
    }

private:
    XamlTypeInfo::XamlControlsXamlMetaDataProvider metadata_;
    Window window_{nullptr};
    DispatcherTimer timer_{nullptr};
    com_ptr<ID3D11Device> device_;
    com_ptr<ID3D11DeviceContext> context_;
    std::unique_ptr<nr::Shell> shell_;
    HWND hwnd_ = nullptr;
};
}  // namespace

int APIENTRY wWinMain(HINSTANCE, HINSTANCE, LPWSTR, int) {
    try {
        init_apartment(apartment_type::single_threaded);
        Application::Start([](auto const&) { make<App>(); });
        return 0;
    } catch (hresult_error const& error) {
        MessageBoxW(nullptr, error.message().c_str(), L"HidAgent · Démarrage impossible", MB_OK | MB_ICONERROR);
        return 1;
    }
}
