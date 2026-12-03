// WidgetBlueprintGeneratedClass UI_HUD_DrugItem.UI_HUD_DrugItem_C
// Size: 0x66b (Inherited: 0x628)
struct UUI_HUD_DrugItem_C : UHUDDrugItem {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x628(0x08)
	struct UImage* Img_Arrow; // 0x630(0x08)
	struct UImage* Img_DrugBg; // 0x638(0x08)
	struct UImage* Img_Icon; // 0x640(0x08)
	struct UImage* Img_Sel; // 0x648(0x08)
	struct UCanvasPanel* Panel_Select; // 0x650(0x08)
	struct FVector2D Icon_Size; // 0x658(0x08)
	struct UObject* Icon; // 0x660(0x08)
	bool IsZero; // 0x668(0x01)
	bool IsSpeed; // 0x669(0x01)
	bool IsAddSpeed; // 0x66a(0x01)

	void SetItemSpeed(bool IsSpeed); // Function UI_HUD_DrugItem.UI_HUD_DrugItem_C.SetItemSpeed // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetDrugZero(bool IsZero); // Function UI_HUD_DrugItem.UI_HUD_DrugItem_C.SetDrugZero // (Event|Protected|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_DrugItem.UI_HUD_DrugItem_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_DrugItem.UI_HUD_DrugItem_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetItemSelected(bool bShow); // Function UI_HUD_DrugItem.UI_HUD_DrugItem_C.SetItemSelected // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_DrugItem(int32_t EntryPoint); // Function UI_HUD_DrugItem.UI_HUD_DrugItem_C.ExecuteUbergraph_UI_HUD_DrugItem // (Final|UbergraphFunction) // @ game+0x5764a50
};

