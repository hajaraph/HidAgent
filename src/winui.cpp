#include "ui.h"

#include <algorithm>
#include <cmath>
#include <string_view>

#include <winrt/Windows.Foundation.Collections.h>
#include <winrt/Windows.System.h>
#include <winrt/Microsoft.UI.Xaml.Controls.h>
#include <winrt/Microsoft.UI.Xaml.Controls.Primitives.h>
#include <winrt/Microsoft.UI.Xaml.Input.h>
#include <winrt/Microsoft.UI.Xaml.Markup.h>

namespace nr {
using namespace winrt;
using namespace Microsoft::UI::Xaml;
using namespace Microsoft::UI::Xaml::Controls;

UIElement Shell::panel() {
    const HRSRC resource = FindResourceW(nullptr, MAKEINTRESOURCEW(101), RT_RCDATA);
    if (!resource)
        throw_last_error();
    const auto data = static_cast<const char*>(LockResource(LoadResource(nullptr, resource)));
    const DWORD length = SizeofResource(nullptr, resource);
    if (!data || !length)
        throw hresult_error(E_FAIL, L"La ressource de l’interface est introuvable.");
    panel_ = Markup::XamlReader::Load(to_hstring(std::string_view(data, length))).as<FrameworkElement>();
    bindPanel();
    control<NavigationView>(L"Navigation").SelectedItem(control<NavigationViewItem>(L"FireMenu"));
    refreshPanel();
    return panel_;
}

void Shell::bindPanel() {
    control<NavigationView>(L"Navigation").SelectionChanged([this](auto const&, auto const& args) {
        const auto item = args.SelectedItem().template try_as<NavigationViewItem>();
        if (!item)
            return;
        const bool aim = unbox_value<hstring>(item.Tag()) == L"aim";
        control<StackPanel>(L"FirePage").Visibility(aim ? Visibility::Collapsed : Visibility::Visible);
        control<StackPanel>(L"AimPage").Visibility(aim ? Visibility::Visible : Visibility::Collapsed);
        control<TextBlock>(L"PageTitle").Text(aim ? L"Visée" : L"Tir");
        control<TextBlock>(L"PageSubtitle").Text(aim ? L"Zone, précision et déclenchement de la visée."
                                                    : L"Cadence et correction du recul.");
        capturing_ = false;
        refreshPanel();
    });

    control<ToggleSwitch>(L"Multitap").Toggled([this](auto const& sender, auto const&) {
        if (syncing_)
            return;
        if (engine_->enabled() != sender.template as<ToggleSwitch>().IsOn())
            engine_->toggle();
        settings_.enabled = engine_->enabled();
        saveToIni();
        refreshOverlays();
        refreshPanel();
    });
    control<ComboBox>(L"FireTrigger").SelectionChanged([this](auto const& sender, auto const&) {
        if (syncing_)
            return;
        const int index = sender.template as<ComboBox>().SelectedIndex();
        if (index < 0 || index > 2)
            return;
        settings_.fireTrigger = index + 1;
        hook_->fireTrigger.store(settings_.fireTrigger);
        refreshPanel();
    });

    struct ToggleBinding { const wchar_t* name; bool Settings::*member; };
    const ToggleBinding toggles[] = {
        {L"Repeat", &Settings::useCps}, {L"Recoil", &Settings::useScale},
        {L"MemoryRecoil", &Settings::useMemoryRecoil},
        {L"Aim", &Settings::useAim}, {L"Zone", &Settings::showZone},
    };
    for (const auto& binding : toggles) {
        control<ToggleSwitch>(binding.name).Toggled([this, member = binding.member](auto const& sender, auto const&) {
            if (syncing_)
                return;
            settings_.*member = sender.template as<ToggleSwitch>().IsOn();
            refreshOverlays();
            refreshPanel();
        });
    }

    struct SliderBinding { const wchar_t* name; int Settings::*member; };
    const SliderBinding sliders[] = {
        {L"Cps", &Settings::cps}, {L"Scale", &Settings::scale},
        {L"MemoryRecoilScale", &Settings::memoryRecoilScale}, {L"Speed", &Settings::aimSpeed}, {L"Deadzone", &Settings::aimDeadzone}, {L"Fps", &Settings::aimFps},
    };
    for (const auto& binding : sliders) {
        control<Slider>(binding.name).ValueChanged([this, member = binding.member](auto const& sender, auto const&) {
            if (syncing_)
                return;
            const auto slider = sender.template as<Slider>();
            const double value = slider.Value();
            if (std::isfinite(value))
                settings_.*member = static_cast<int>(std::lround(std::clamp(value, slider.Minimum(), slider.Maximum())));
            refreshPanel();
        });
    }
    control<NumberBox>(L"Vertical").ValueChanged([this](auto const& sender, auto const&) {
        if (syncing_)
            return;
        const double value = sender.Value();
        if (std::isfinite(value) && value >= 0 && value <= 100) {
            if (shownWeaponId_ > 0)
                settings_.weaponDown[shownWeaponId_] = value;
            else
                settings_.recoil.down = value;
            engine_->setVerticalCorrection(value);
            saveToIni();
        }
        refreshPanel();
    });
    control<Button>(L"ResetWeapon").Click([this](auto const&, auto const&) {
        if (shownWeaponId_ <= 0)
            return;
        settings_.weaponDown.erase(shownWeaponId_);
        engine_->setVerticalCorrection(settings_.recoil.down);
        saveToIni();
        refreshPanel();
    });
    control<ComboBox>(L"Trigger").SelectionChanged([this](auto const& sender, auto const&) {
        if (syncing_)
            return;
        const int index = sender.template as<ComboBox>().SelectedIndex();
        if (index < 0 || index > 3)
            return;
        settings_.aimTrigger = index + 1;
        capturing_ = false;
        refreshOverlays();
        refreshPanel();
    });
    control<Button>(L"ChooseKey").Click([this](auto const&, auto const&) {
        capturing_ = true;
        refreshPanel();
    });
    panel_.KeyDown([this](auto const&, Input::KeyRoutedEventArgs const& args) {
        if (!capturing_)
            return;
        const int vk = static_cast<int>(args.Key());
        if (vk >= VK_NUMPAD0 && vk <= VK_SUBTRACT)
            return;
        if (vk != VK_ESCAPE) {
            settings_.aimKey = vk;
            log("touche de visee=" + std::to_string(vk));
        }
        capturing_ = false;
        args.Handled(true);
        refreshPanel();
    });
    control<Button>(L"Reload").Click([this](auto const&, auto const&) { loadFromIni(); });
    control<Button>(L"Quit").Click([this](auto const&, auto const&) { PostMessageW(hwnd_, WM_CLOSE, 0, 0); });
    control<Button>(L"TestClicks").Click([this](auto const&, auto const&) {
        if (clickTest_.joinable())
            clickTest_.join();
        clickTest_ = std::thread([this] {
            for (int i = 0; i < 10; ++i) {
                input_->moveAndDown(0, 2);
                Sleep(40);
                input_->leftUp();
                Sleep(60);
            }
            log("test 10 clics envoye via " + std::string(input_->name()));
        });
    });
}

void Shell::refreshPanel() {
    if (!panel_)
        return;
    syncing_ = true;
    const bool armed = engine_->enabled();
    const bool live = targetLive_;
    control<ToggleSwitch>(L"Multitap").IsOn(armed);
    control<ToggleSwitch>(L"Repeat").IsOn(settings_.useCps);
    control<ToggleSwitch>(L"Recoil").IsOn(settings_.useScale);
    control<ToggleSwitch>(L"MemoryRecoil").IsOn(settings_.useMemoryRecoil);
    control<ToggleSwitch>(L"Aim").IsOn(settings_.useAim);
    control<ToggleSwitch>(L"Zone").IsOn(settings_.showZone);
    control<ToggleSwitch>(L"Multitap").IsEnabled(live);
    control<ToggleSwitch>(L"Repeat").IsEnabled(live);
    control<ToggleSwitch>(L"Recoil").IsEnabled(live);
    control<ToggleSwitch>(L"MemoryRecoil").IsEnabled(live);
    control<ToggleSwitch>(L"Aim").IsEnabled(live);
    control<ToggleSwitch>(L"Zone").IsEnabled(live);
    control<ContentControl>(L"FireSettings").IsEnabled(armed && live);
    control<ContentControl>(L"CadenceSettings").IsEnabled(settings_.useCps && live);
    control<ContentControl>(L"RecoilSettings").IsEnabled(settings_.useScale && live);
    control<ContentControl>(L"MemoryRecoilSettings").IsEnabled(settings_.useMemoryRecoil && live);
    control<ContentControl>(L"AimSettings").IsEnabled(settings_.useAim && live);
    control<ContentControl>(L"FireSettings").Opacity(armed && live ? 1.0 : 0.6);
    control<ContentControl>(L"CadenceSettings").Opacity(settings_.useCps && live ? 1.0 : 0.6);
    control<ContentControl>(L"RecoilSettings").Opacity(settings_.useScale && live ? 1.0 : 0.6);
    control<ContentControl>(L"MemoryRecoilSettings").Opacity(settings_.useMemoryRecoil && live ? 1.0 : 0.6);
    control<ContentControl>(L"AimSettings").Opacity(settings_.useAim && live ? 1.0 : 0.6);
    control<TextBlock>(L"TargetState").Text(live ? hstring(L"Cible : connectée")
                                                 : hstring(L"Cible : en attente du jeu"));

    control<Slider>(L"Cps").Value(settings_.cps);
    control<Slider>(L"Scale").Value(settings_.scale);
    control<Slider>(L"MemoryRecoilScale").Value(settings_.memoryRecoilScale);
    control<TextBlock>(L"MemoryRecoilScaleValue").Text(to_hstring(settings_.memoryRecoilScale) + L" %");
    control<Slider>(L"Speed").Value(settings_.aimSpeed);
    control<Slider>(L"Deadzone").Value(settings_.aimDeadzone);
    control<Slider>(L"Fps").Value(settings_.aimFps);
    const bool customWeapon = shownWeaponId_ > 0 && settings_.weaponDown.count(shownWeaponId_) != 0;
    control<TextBlock>(L"WeaponStatus").Text(shownWeaponId_ > 0
        ? L"Arme " + to_hstring(shownWeaponId_) + (customWeapon ? L" · réglage dédié" : L" · réglage général")
        : L"Aucune arme détectée · réglage général");
    control<NumberBox>(L"Vertical").Value(settings_.recoilDown(shownWeaponId_));
    control<Button>(L"ResetWeapon").Visibility(customWeapon ? Visibility::Visible : Visibility::Collapsed);
    control<ComboBox>(L"FireTrigger").SelectedIndex(std::clamp(settings_.fireTrigger - 1, 0, 2));
    control<ComboBox>(L"Trigger").SelectedIndex(std::clamp(settings_.aimTrigger - 1, 0, 3));
    control<TextBlock>(L"CpsValue").Text(to_hstring(settings_.cps) + L" tirs/s");
    control<TextBlock>(L"ScaleValue").Text(to_hstring(settings_.scale) + L" %");
    control<TextBlock>(L"SpeedValue").Text(to_hstring(settings_.aimSpeed));
    control<TextBlock>(L"DeadzoneValue").Text(to_hstring(settings_.aimDeadzone) + L" px");
    control<TextBlock>(L"FpsValue").Text(settings_.aimFps == 0 ? L"Écran" : to_hstring(settings_.aimFps) + L" Hz");

    if (!settings_.useAim || settings_.aimTrigger != 4)
        capturing_ = false;
    const auto choose = control<Button>(L"ChooseKey");
    choose.Visibility(settings_.aimTrigger == 4 ? Visibility::Visible : Visibility::Collapsed);
    wchar_t key[64]{};
    const LONG scan = static_cast<LONG>(MapVirtualKeyW(settings_.aimKey, MAPVK_VK_TO_VSC)) << 16;
    GetKeyNameTextW(scan, key, 64);
    choose.Content(box_value(capturing_ ? hstring(L"Appuie sur une touche · Échap pour annuler")
                                       : hstring(L"Touche : ") + (key[0] ? hstring(key) : to_hstring(settings_.aimKey))));
    syncing_ = false;
}
}  // namespace nr
