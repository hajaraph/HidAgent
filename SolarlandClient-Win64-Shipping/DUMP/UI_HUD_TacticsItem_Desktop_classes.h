// WidgetBlueprintGeneratedClass UI_HUD_TacticsItem_Desktop.UI_HUD_TacticsItem_Desktop_C
// Size: 0x681 (Inherited: 0x668)
struct UUI_HUD_TacticsItem_Desktop_C : UHUDTacticsItemWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x668(0x08)
	struct UUI_HUD_ItemTips_Quality_C* BG_Quality; // 0x670(0x08)
	struct UImage* Img_Bg; // 0x678(0x08)
	bool IsEquipped; // 0x680(0x01)

	void PreConstruct(bool IsDesignTime); // Function UI_HUD_TacticsItem_Desktop.UI_HUD_TacticsItem_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdateLockView(enum class ETEUILockState InLockState, int32_t InQuality); // Function UI_HUD_TacticsItem_Desktop.UI_HUD_TacticsItem_Desktop_C.BP_UpdateLockView // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_TacticsItem_Desktop(int32_t EntryPoint); // Function UI_HUD_TacticsItem_Desktop.UI_HUD_TacticsItem_Desktop_C.ExecuteUbergraph_UI_HUD_TacticsItem_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

