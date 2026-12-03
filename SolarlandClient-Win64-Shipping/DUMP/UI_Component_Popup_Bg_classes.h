// WidgetBlueprintGeneratedClass UI_Component_Popup_Bg.UI_Component_Popup_Bg_C
// Size: 0x622 (Inherited: 0x608)
struct UUI_Component_Popup_Bg_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UBackgroundBlur* BlurBG; // 0x610(0x08)
	struct UImage* Img_Bg; // 0x618(0x08)
	enum class ESlateVisibility ShowBg; // 0x620(0x01)
	bool NewVar_1; // 0x621(0x01)

	void Construct(); // Function UI_Component_Popup_Bg.UI_Component_Popup_Bg_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Popup_Bg.UI_Component_Popup_Bg_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Tick(struct FGeometry MyGeometry, float InDeltaTime); // Function UI_Component_Popup_Bg.UI_Component_Popup_Bg_C.Tick // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Popup_Bg(int32_t EntryPoint); // Function UI_Component_Popup_Bg.UI_Component_Popup_Bg_C.ExecuteUbergraph_UI_Component_Popup_Bg // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

