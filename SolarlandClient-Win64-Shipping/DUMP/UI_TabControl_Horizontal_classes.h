// WidgetBlueprintGeneratedClass UI_TabControl_Horizontal.UI_TabControl_Horizontal_C
// Size: 0x764 (Inherited: 0x738)
struct UUI_TabControl_Horizontal_C : UUI_TabControl_Base_C {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x738(0x08)
	struct USolarImage* Img_Bg; // 0x740(0x08)
	struct USolarListView* List_Tap; // 0x748(0x08)
	struct FMargin Offset; // 0x750(0x10)
	int32_t TampPadding; // 0x760(0x04)

	void SetBindWidget(struct UListView*& BindList); // Function UI_TabControl_Horizontal.UI_TabControl_Horizontal_C.SetBindWidget // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnChangeAdapterSlotWidgetParameters(struct TArray<struct FWidgetOverrideParam>& Params); // Function UI_TabControl_Horizontal.UI_TabControl_Horizontal_C.OnChangeAdapterSlotWidgetParameters // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLoadAdapterSlotWidgetFinished(); // Function UI_TabControl_Horizontal.UI_TabControl_Horizontal_C.OnLoadAdapterSlotWidgetFinished // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_TabControl_Horizontal.UI_TabControl_Horizontal_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TabControl_Horizontal(int32_t EntryPoint); // Function UI_TabControl_Horizontal.UI_TabControl_Horizontal_C.ExecuteUbergraph_UI_TabControl_Horizontal // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

