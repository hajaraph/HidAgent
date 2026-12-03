// WidgetBlueprintGeneratedClass BigMapUMG_Desktop.BigMapUMG_Desktop_C
// Size: 0x760 (Inherited: 0x6d8)
struct UBigMapUMG_Desktop_C : UBigMapWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6d8(0x08)
	struct UBackgroundBlur* BlurBG; // 0x6e0(0x08)
	struct UUI_Component_HorizontalTab_First_Slot_Desktop_C* Btn_Map; // 0x6e8(0x08)
	struct UUI_Component_HorizontalTab_First_Slot_Desktop_C* Btn_Season; // 0x6f0(0x08)
	struct UCanvasPanel* CanvasPanel_Bg; // 0x6f8(0x08)
	struct UCanvasPanel* CanvasPanel_Content; // 0x700(0x08)
	struct USolarCheckButtonGroup* CheckButtonGroupTabFirst; // 0x708(0x08)
	struct UUI_KeyPrompt_C* Key1; // 0x710(0x08)
	struct UUI_KeyPrompt_C* Key2; // 0x718(0x08)
	struct UUI_KeyPrompt_C* Key7; // 0x720(0x08)
	struct UCanvasPanel* Panel_StatusBar; // 0x728(0x08)
	struct UWidgetSwitcher* Switcher_Map; // 0x730(0x08)
	struct UUI_HUD_Mission_List_C* UI_HUD_Mission; // 0x738(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Mark; // 0x740(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Move; // 0x748(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Zoom; // 0x750(0x08)
	struct UUI_Map_CheckBotton_C* UI_Map_CheckBotton; // 0x758(0x08)

	void ReceiveTick(struct FGeometry& MyGeometry, float InDeltaTime); // Function BigMapUMG_Desktop.BigMapUMG_Desktop_C.ReceiveTick // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void OnFocusSelfActionPress(); // Function BigMapUMG_Desktop.BigMapUMG_Desktop_C.OnFocusSelfActionPress // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnZoomOutActionPress(); // Function BigMapUMG_Desktop.BigMapUMG_Desktop_C.OnZoomOutActionPress // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnFocusKeyClicked(); // Function BigMapUMG_Desktop.BigMapUMG_Desktop_C.OnFocusKeyClicked // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	struct FEventReply OnMouseWheel(struct FGeometry MyGeometry, struct FPointerEvent& MouseEvent); // Function BigMapUMG_Desktop.BigMapUMG_Desktop_C.OnMouseWheel // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void OnSolarUIOpened(); // Function BigMapUMG_Desktop.BigMapUMG_Desktop_C.OnSolarUIOpened // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void Destruct(); // Function BigMapUMG_Desktop.BigMapUMG_Desktop_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnBackKey(enum class EWidgetBackKeyType BackKeyType); // Function BigMapUMG_Desktop.BigMapUMG_Desktop_C.OnBackKey // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnBackKeyClicked(); // Function BigMapUMG_Desktop.BigMapUMG_Desktop_C.OnBackKeyClicked // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnZoomInActionPress(); // Function BigMapUMG_Desktop.BigMapUMG_Desktop_C.OnZoomInActionPress // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnClearMarkKeyClicked(); // Function BigMapUMG_Desktop.BigMapUMG_Desktop_C.OnClearMarkKeyClicked // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function BigMapUMG_Desktop.BigMapUMG_Desktop_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function BigMapUMG_Desktop.BigMapUMG_Desktop_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BigMapUMG_Desktop(int32_t EntryPoint); // Function BigMapUMG_Desktop.BigMapUMG_Desktop_C.ExecuteUbergraph_BigMapUMG_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

