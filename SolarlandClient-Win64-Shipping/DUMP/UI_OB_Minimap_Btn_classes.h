// WidgetBlueprintGeneratedClass UI_OB_Minimap_Btn.UI_OB_Minimap_Btn_C
// Size: 0x629 (Inherited: 0x608)
struct UUI_OB_Minimap_Btn_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USolarButton* Btn_Map_Close; // 0x610(0x08)
	struct UImage* Img_Map_Close; // 0x618(0x08)
	struct UCanvasPanel* Panel_Map_Close; // 0x620(0x08)
	bool Off; // 0x628(0x01)

	void SetState(bool Off); // Function UI_OB_Minimap_Btn.UI_OB_Minimap_Btn_C.SetState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_OB_Minimap_Btn.UI_OB_Minimap_Btn_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_OB_Minimap_Btn(int32_t EntryPoint); // Function UI_OB_Minimap_Btn.UI_OB_Minimap_Btn_C.ExecuteUbergraph_UI_OB_Minimap_Btn // (Final|UbergraphFunction) // @ game+0x5764a50
};

