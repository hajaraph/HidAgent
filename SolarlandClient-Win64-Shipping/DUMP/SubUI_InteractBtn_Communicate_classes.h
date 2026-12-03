// WidgetBlueprintGeneratedClass SubUI_InteractBtn_Communicate.SubUI_InteractBtn_Communicate_C
// Size: 0x7d8 (Inherited: 0x730)
struct USubUI_InteractBtn_Communicate_C : USolarCommunicationWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x730(0x08)
	struct USolarInputButton* Btn_Cloud; // 0x738(0x08)
	struct USolarInputButton* Btn_Communicate; // 0x740(0x08)
	struct USolarInputButton* Btn_QuickRespond; // 0x748(0x08)
	struct USolarInputButton* Btn_ReviveCoin; // 0x750(0x08)
	struct UImage* ButtonIcon_3; // 0x758(0x08)
	struct UImage* ButtonIcon_ReviveCoin; // 0x760(0x08)
	struct UImage* Img_Icon; // 0x768(0x08)
	struct UCanvasPanel* Panel_CD; // 0x770(0x08)
	struct UCanvasPanel* Panel_Cloud; // 0x778(0x08)
	struct UCanvasPanel* Panel_Communicate; // 0x780(0x08)
	struct UCanvasPanel* Panel_Communicate_Icon; // 0x788(0x08)
	struct UCanvasPanel* Panel_QuickRespond; // 0x790(0x08)
	struct UCanvasPanel* Panel_ReviveCoin; // 0x798(0x08)
	struct UProgressBar* ProgressCD; // 0x7a0(0x08)
	struct USolarTextBlock* ProgressCDNum; // 0x7a8(0x08)
	struct USizeBox* SizeBox_Cloud; // 0x7b0(0x08)
	struct USizeBox* SizeBox_Communicate; // 0x7b8(0x08)
	struct USizeBox* SizeBox_QuickRespond; // 0x7c0(0x08)
	struct USizeBox* SizeBox_ReviveCoin; // 0x7c8(0x08)
	struct USolarTextBlock* Txt_Btn; // 0x7d0(0x08)

	void Set Btn Style Old(struct FGameplayTag GameplayTag); // Function SubUI_InteractBtn_Communicate.SubUI_InteractBtn_Communicate_C.Set Btn Style Old // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLoaded_0A31244C4E109B66590A40A0672991E5(struct UObject* Loaded); // Function SubUI_InteractBtn_Communicate.SubUI_InteractBtn_Communicate_C.OnLoaded_0A31244C4E109B66590A40A0672991E5 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_QuickRespond_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature(); // Function SubUI_InteractBtn_Communicate.SubUI_InteractBtn_Communicate_C.BndEvt__Btn_QuickRespond_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_QuickRespond_K2Node_ComponentBoundEvent_4_OnButtonPressedEvent__DelegateSignature(); // Function SubUI_InteractBtn_Communicate.SubUI_InteractBtn_Communicate_C.BndEvt__Btn_QuickRespond_K2Node_ComponentBoundEvent_4_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_QuickRespond_K2Node_ComponentBoundEvent_5_OnButtonReleasedEvent__DelegateSignature(); // Function SubUI_InteractBtn_Communicate.SubUI_InteractBtn_Communicate_C.BndEvt__Btn_QuickRespond_K2Node_ComponentBoundEvent_5_OnButtonReleasedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ResetCoundDownInfo(); // Function SubUI_InteractBtn_Communicate.SubUI_InteractBtn_Communicate_C.ResetCoundDownInfo // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Communicate_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // Function SubUI_InteractBtn_Communicate.SubUI_InteractBtn_Communicate_C.BndEvt__Btn_Communicate_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Interact_K2Node_ComponentBoundEvent_2_OnButtonReleasedEvent__DelegateSignature(); // Function SubUI_InteractBtn_Communicate.SubUI_InteractBtn_Communicate_C.BndEvt__Btn_Interact_K2Node_ComponentBoundEvent_2_OnButtonReleasedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void UpdateGameProgressText(float InCount); // Function SubUI_InteractBtn_Communicate.SubUI_InteractBtn_Communicate_C.UpdateGameProgressText // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Interact_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature(); // Function SubUI_InteractBtn_Communicate.SubUI_InteractBtn_Communicate_C.BndEvt__Btn_Interact_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void UpdateGameProgressBarPercent(float InPercent); // Function SubUI_InteractBtn_Communicate.SubUI_InteractBtn_Communicate_C.UpdateGameProgressBarPercent // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBrushIcon(struct FSoftObjectPath BrushResoucePath); // Function SubUI_InteractBtn_Communicate.SubUI_InteractBtn_Communicate_C.SetBrushIcon // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBtnStyle(struct FGameplayTag& InGamePlayTag); // Function SubUI_InteractBtn_Communicate.SubUI_InteractBtn_Communicate_C.SetBtnStyle // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_SubUI_InteractBtn_Communicate(int32_t EntryPoint); // Function SubUI_InteractBtn_Communicate.SubUI_InteractBtn_Communicate_C.ExecuteUbergraph_SubUI_InteractBtn_Communicate // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

