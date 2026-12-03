// WidgetBlueprintGeneratedClass UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C
// Size: 0x834 (Inherited: 0x820)
struct UUI_Interact_GeneralTrigger_C : USolarInteractionItemWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x820(0x08)
	float LastFadeOutTime; // 0x828(0x04)
	struct FGameplayTag CurrentInteraactTag; // 0x82c(0x08)

	void SetGeneralBtnDisplay(int32_t InteractState); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.SetGeneralBtnDisplay // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool EnableActiveButtonByConfig(); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.EnableActiveButtonByConfig // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetPanelInteractProgress(struct USolarProgressiveInteractButton*& ProgressButton); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.GetPanelInteractProgress // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool CanTriggerInteract(); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.CanTriggerInteract // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshToNonCancellableInteracting(); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.RefreshToNonCancellableInteracting // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshToCancellableInteracting(); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.RefreshToCancellableInteracting // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FadeIn(); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.FadeIn // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FadeOut(); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.FadeOut // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void EnableButonEnterCD(float InTotalTime, float InStartTime); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.EnableButonEnterCD // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SubUI_InteractBtn_Horizontal_K2Node_ComponentBoundEvent_3_SimpleDynamicMulticastDelegate__DelegateSignature(); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.BndEvt__SubUI_InteractBtn_Horizontal_K2Node_ComponentBoundEvent_3_SimpleDynamicMulticastDelegate__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SubUI_InteractBtn_Horizontal_K2Node_ComponentBoundEvent_4_SimpleDynamicMulticastDelegate__DelegateSignature(); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.BndEvt__SubUI_InteractBtn_Horizontal_K2Node_ComponentBoundEvent_4_SimpleDynamicMulticastDelegate__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SubUI_InteractBtn_Horizontal_K2Node_ComponentBoundEvent_5_SimpleDynamicMulticastDelegate__DelegateSignature(); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.BndEvt__SubUI_InteractBtn_Horizontal_K2Node_ComponentBoundEvent_5_SimpleDynamicMulticastDelegate__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void RefreshToPreInteracting(); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.RefreshToPreInteracting // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void StartCountDownProgress(struct FCountDownInfoNew& InCountInfo); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.StartCountDownProgress // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void StopCountDownProgress(int32_t InActionID); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.StopCountDownProgress // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateCountDownProgress(float Percent, struct FString InText); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.UpdateCountDownProgress // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateCountDownBuffState(enum class EInteractionBuffState& InBuffState); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.UpdateCountDownBuffState // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateCountDownInfo(struct FInteractableUIUpdateInfo& InCountInfo); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.UpdateCountDownInfo // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InitByTriggerInfo(struct FInteractableUITriggerInfo& TriggerInfo); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.InitByTriggerInfo // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Interact_GeneralTrigger(int32_t EntryPoint); // Function UI_Interact_GeneralTrigger.UI_Interact_GeneralTrigger_C.ExecuteUbergraph_UI_Interact_GeneralTrigger // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

