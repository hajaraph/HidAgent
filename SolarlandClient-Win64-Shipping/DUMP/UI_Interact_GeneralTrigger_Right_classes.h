// WidgetBlueprintGeneratedClass UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C
// Size: 0x7d0 (Inherited: 0x770)
struct UUI_Interact_GeneralTrigger_Right_C : USolarInteractionTriggerWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x770(0x08)
	struct USolarTextBlock* Txt_OperationTip; // 0x778(0x08)
	float LastFadeOutTime; // 0x780(0x04)
	enum class E_Interact_Type CurrentInteraactType; // 0x784(0x01)
	char pad_785[0x3]; // 0x785(0x03)
	struct FGameplayTag CurrentInteractTag; // 0x788(0x08)
	struct FCustomInteractableInfo CustomInteractionInfo; // 0x790(0x30)
	int32_t OverrideLocID; // 0x7c0(0x04)
	int32_t TimerTime; // 0x7c4(0x04)
	struct FTimerHandle TimerCustomInfo; // 0x7c8(0x08)

	void SwitchInteractionStyle(int32_t InteractState, int32_t LocID); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.SwitchInteractionStyle // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateTriggerInfo(struct FInteractableUITriggerInfo NewParam); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.UpdateTriggerInfo // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetConfigInfoByTag(struct FGameplayTag Tag, struct FBPS_InteractionButtonViewConfig& Info); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.GetConfigInfoByTag // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	bool CheckLayoutOrderByInfo(struct FInteractableUITriggerInfo& TriggerInfo, int32_t InLayoutOrder); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.CheckLayoutOrderByInfo // (Event|Protected|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool EnableActiveButtonByConfig(); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.EnableActiveButtonByConfig // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateCountDownProgress(float Percent, struct FString InText); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.UpdateCountDownProgress // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetPanelInteractProgress(struct USolarProgressiveInteractButton*& ProgressButton); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.GetPanelInteractProgress // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool CanTriggerInteract(); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.CanTriggerInteract // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void StopCountDownProgress(int32_t InActionID); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.StopCountDownProgress // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshToNonCancellableInteracting(); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.RefreshToNonCancellableInteracting // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshToCancellableInteracting(); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.RefreshToCancellableInteracting // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InitByTriggerInfo(struct FInteractableUITriggerInfo& TriggerInfo); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.InitByTriggerInfo // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FadeIn(); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.FadeIn // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FadeOut(); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.FadeOut // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void EnableButonEnterCD(float InTotalTime, float InStartTime); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.EnableButonEnterCD // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__ProgressiveInteractButton_K2Node_ComponentBoundEvent_2_SimpleDynamicMulticastDelegate__DelegateSignature(); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.BndEvt__ProgressiveInteractButton_K2Node_ComponentBoundEvent_2_SimpleDynamicMulticastDelegate__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void RefreshToPreInteracting(); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.RefreshToPreInteracting // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetCustomInteractionInfo(struct FCustomInteractableInfo& CustomInfo, int32_t& OverrideLocID); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.SetCustomInteractionInfo // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateTimeInfo(); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.UpdateTimeInfo // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateInteractioonInfo(struct FInteractableUIUpdateInfo& TriggerInfo); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.UpdateInteractioonInfo // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Interact_GeneralTrigger_Right(int32_t EntryPoint); // Function UI_Interact_GeneralTrigger_Right.UI_Interact_GeneralTrigger_Right_C.ExecuteUbergraph_UI_Interact_GeneralTrigger_Right // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

