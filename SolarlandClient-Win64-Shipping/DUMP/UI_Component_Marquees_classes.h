// WidgetBlueprintGeneratedClass UI_Component_Marquees.UI_Component_Marquees_C
// Size: 0x620 (Inherited: 0x608)
struct UUI_Component_Marquees_C : USolarUserWidget {
	struct UImage* Img_Bg; // 0x608(0x08)
	struct UCanvasPanel* Panel_Marquees; // 0x610(0x08)
	struct USolarRichTextBlock* Txt_Marquees; // 0x618(0x08)

	void Construct(); // Function UI_Component_Marquees.UI_Component_Marquees_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnSolarUIOpened(); // Function UI_Component_Marquees.UI_Component_Marquees_C.OnSolarUIOpened // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnSolarUIClosed(); // Function UI_Component_Marquees.UI_Component_Marquees_C.OnSolarUIClosed // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void ReceiveTick(struct FGeometry& MyGeometry, float InDeltaTime); // Function UI_Component_Marquees.UI_Component_Marquees_C.ReceiveTick // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_Component_Marquees.UI_Component_Marquees_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
};

