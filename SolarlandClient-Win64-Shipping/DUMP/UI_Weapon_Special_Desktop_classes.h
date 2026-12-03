// WidgetBlueprintGeneratedClass UI_Weapon_Special_Desktop.UI_Weapon_Special_Desktop_C
// Size: 0x658 (Inherited: 0x630)
struct UUI_Weapon_Special_Desktop_C : USolarWeaponAutoReloadWidgetDesktop {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x630(0x08)
	struct UUI_Component_HUDBlur_C* Blur_HUD; // 0x638(0x08)
	struct UScaleBox* ScaleBox_Icon; // 0x640(0x08)
	struct UWidgetSwitcher* Switcher_Bg; // 0x648(0x08)
	struct UUI_HUD_ItemTips_Quality_C* UI_HUD_ItemTips_Quality; // 0x650(0x08)

	void OnStartTips(int32_t InQuality); // Function UI_Weapon_Special_Desktop.UI_Weapon_Special_Desktop_C.OnStartTips // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Weapon_Special_Desktop(int32_t EntryPoint); // Function UI_Weapon_Special_Desktop.UI_Weapon_Special_Desktop_C.ExecuteUbergraph_UI_Weapon_Special_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

