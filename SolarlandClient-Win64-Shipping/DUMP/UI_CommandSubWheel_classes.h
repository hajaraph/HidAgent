// WidgetBlueprintGeneratedClass UI_CommandSubWheel.UI_CommandSubWheel_C
// Size: 0x934 (Inherited: 0x740)
struct UUI_CommandSubWheel_C : UActionWheelSubWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x740(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x748(0x08)
	struct UImage* BgImage; // 0x750(0x08)
	struct USolarCheckButton* Btn_Mark; // 0x758(0x08)
	struct USolarCheckButton* Btn_Voice; // 0x760(0x08)
	struct USolarCheckBox* Cancel; // 0x768(0x08)
	struct USizeBox* CommandTitle; // 0x770(0x08)
	struct UCanvasPanel* Empty; // 0x778(0x08)
	struct UBackgroundBlur* Img_Bg_Blur_Full; // 0x780(0x08)
	struct UBackgroundBlur* Img_Bg_Blur_Half; // 0x788(0x08)
	struct UCanvasPanel* ItemContainer; // 0x790(0x08)
	struct UCanvasPanel* ItemIcons; // 0x798(0x08)
	struct UUI_KeyPrompt_C* KeyPrompt_NextPage; // 0x7a0(0x08)
	struct UUI_KeyPrompt_C* KeyPrompt_NextPage_2; // 0x7a8(0x08)
	struct UUI_KeyPrompt_C* KeyPromptCancel; // 0x7b0(0x08)
	struct UUI_KeyPrompt_C* KeyPromptExec; // 0x7b8(0x08)
	struct UOverlay* Overlay_Arrow; // 0x7c0(0x08)
	struct UCanvasPanel* PageShow; // 0x7c8(0x08)
	struct UCanvasPanel* Panel_Select; // 0x7d0(0x08)
	struct UProgressBar* ProgressBar_Voice_CD; // 0x7d8(0x08)
	struct USolarTextBlock* Text_Title; // 0x7e0(0x08)
	struct USolarTextBlock* Txt_Content; // 0x7e8(0x08)
	struct USolarTextBlock* Txt_Page; // 0x7f0(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_81; // 0x7f8(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_BlurPanel; // 0x800(0x08)
	struct UWidgetSwitcher* wPage; // 0x808(0x08)
	struct TArray<struct UUI_WheelItem_C*> WheelItems_1; // 0x810(0x10)
	struct UMaterialInstanceDynamic* BgMaterial; // 0x820(0x08)
	bool bUseArrow; // 0x828(0x01)
	char pad_829[0x3]; // 0x829(0x03)
	struct FActionWheelStyle ColorStyle; // 0x82c(0xb4)
	struct TMap<int32_t, struct UTexture2D*> WheelLineTextures; // 0x8e0(0x50)
	int32_t Count; // 0x930(0x04)

	void SetSelectedIndex(int32_t Index); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.SetSelectedIndex // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetWheelItemStyle(); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.SetWheelItemStyle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetWheelStyle(bool IsDesignTime); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.SetWheelStyle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshActionCount(); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.RefreshActionCount // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetCommandName(int32_t Index); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.SetCommandName // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetOperationTextVisibility(); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.SetOperationTextVisibility // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetCrosshairVisible(bool IsVisible); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.SetCrosshairVisible // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetMaterial(struct UMaterialInstanceDynamic*& Material); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.GetMaterial // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void SetWheelBGIsHalfStyle(bool IsHalfStyle); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.SetWheelBGIsHalfStyle // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InOutBufferZone(bool bEnter); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.InOutBufferZone // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnActionWheelOpened(); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.OnActionWheelOpened // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnActionWheelClosed(); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.OnActionWheelClosed // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnActionWheelConfigInit(); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.OnActionWheelConfigInit // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void UpdateWheelArrowAngle(float Degree); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.UpdateWheelArrowAngle // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void SelecteActionWheelItem(int32_t Index); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.SelecteActionWheelItem // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreSelectedWheelIndex(int32_t Index); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.PreSelectedWheelIndex // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void RefreshItemCount(); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.RefreshItemCount // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void CustomEvent_1(int32_t WheelItemIndex); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.CustomEvent_1 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_CommandSubWheel(int32_t EntryPoint); // Function UI_CommandSubWheel.UI_CommandSubWheel_C.ExecuteUbergraph_UI_CommandSubWheel // (Final|UbergraphFunction) // @ game+0x5764a50
};

