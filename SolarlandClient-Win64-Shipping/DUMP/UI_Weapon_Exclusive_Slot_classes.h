// WidgetBlueprintGeneratedClass UI_Weapon_Exclusive_Slot.UI_Weapon_Exclusive_Slot_C
// Size: 0x660 (Inherited: 0x638)
struct UUI_Weapon_Exclusive_Slot_C : USolarWeaponPartSpecialTipWidgetMobile {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x638(0x08)
	struct UWidgetSwitcher* Switcher_Bg; // 0x640(0x08)
	struct UWidgetSwitcher* Switcher_Bg_2; // 0x648(0x08)
	struct UUI_HUD_ItemTips_Quality_C* UI_HUD_ItemTips_Quality; // 0x650(0x08)
	struct UUI_HUD_ItemTips_Quality_C* UI_HUD_ItemTips_Quality_2; // 0x658(0x08)

	void OnStartTips(int32_t InQuality); // Function UI_Weapon_Exclusive_Slot.UI_Weapon_Exclusive_Slot_C.OnStartTips // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Weapon_Exclusive_Slot(int32_t EntryPoint); // Function UI_Weapon_Exclusive_Slot.UI_Weapon_Exclusive_Slot_C.ExecuteUbergraph_UI_Weapon_Exclusive_Slot // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

