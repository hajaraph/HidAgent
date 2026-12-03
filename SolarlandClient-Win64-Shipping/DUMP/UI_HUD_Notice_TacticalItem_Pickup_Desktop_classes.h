// WidgetBlueprintGeneratedClass UI_HUD_Notice_TacticalItem_Pickup_Desktop.UI_HUD_Notice_TacticalItem_Pickup_Desktop_C
// Size: 0x7a8 (Inherited: 0x788)
struct UUI_HUD_Notice_TacticalItem_Pickup_Desktop_C : UBattleNoticeTacticalEquipPickup {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x788(0x08)
	struct UUI_HUD_ItemTips_Quality_C* BG_Quality; // 0x790(0x08)
	struct UUI_Component_HUDBlur_C* Blur_HUD; // 0x798(0x08)
	struct UImage* Img_Up; // 0x7a0(0x08)

	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Notice_TacticalItem_Pickup_Desktop.UI_HUD_Notice_TacticalItem_Pickup_Desktop_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdateLockView(enum class ETEUILockState InLockState, int32_t Quality); // Function UI_HUD_Notice_TacticalItem_Pickup_Desktop.UI_HUD_Notice_TacticalItem_Pickup_Desktop_C.BP_UpdateLockView // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_TacticalItem_Pickup_Desktop(int32_t EntryPoint); // Function UI_HUD_Notice_TacticalItem_Pickup_Desktop.UI_HUD_Notice_TacticalItem_Pickup_Desktop_C.ExecuteUbergraph_UI_HUD_Notice_TacticalItem_Pickup_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

