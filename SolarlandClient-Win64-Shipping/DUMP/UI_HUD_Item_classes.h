// WidgetBlueprintGeneratedClass UI_HUD_Item.UI_HUD_Item_C
// Size: 0x62c (Inherited: 0x618)
struct UUI_HUD_Item_C : UHUDEquipItem {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x618(0x08)
	struct USizeBox* Size; // 0x620(0x08)
	float SizeY; // 0x628(0x04)

	void SetSize(float SizeY); // Function UI_HUD_Item.UI_HUD_Item_C.SetSize // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Item.UI_HUD_Item_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Item(int32_t EntryPoint); // Function UI_HUD_Item.UI_HUD_Item_C.ExecuteUbergraph_UI_HUD_Item // (Final|UbergraphFunction) // @ game+0x5764a50
};

