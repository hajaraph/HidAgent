// WidgetBlueprintGeneratedClass Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C
// Size: 0x888 (Inherited: 0x7b0)
struct UPanel_Interact_Progress_Desktop_C : USolarProgressiveInteractButton {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x7b0(0x08)
	struct UUI_Component_HUDBlur_C* Blur_Mask; // 0x7b8(0x08)
	struct UCanvasPanel* ExtraInfo; // 0x7c0(0x08)
	struct UHorizontalBox* HorizontalBox_CD_HelpNum; // 0x7c8(0x08)
	struct UImage* Img_Bg; // 0x7d0(0x08)
	struct UImage* Img_CD_HelpNum_Icon; // 0x7d8(0x08)
	struct UImage* Img_ExtraInfo_Icon; // 0x7e0(0x08)
	struct UImage* Img_Icon; // 0x7e8(0x08)
	struct UWidgetSwitcher* InteractableSwitcher; // 0x7f0(0x08)
	struct UUI_KeyPrompt_C* LeftMouseButton_KeyPrompt; // 0x7f8(0x08)
	struct UCanvasPanel* Panel_CD; // 0x800(0x08)
	struct UCanvasPanel* Panel_Progress; // 0x808(0x08)
	struct UCanvasPanel* Panel_Progress_CountDown; // 0x810(0x08)
	struct UUI_KeyPrompt_C* RightMouseButton_KeyPrompt; // 0x818(0x08)
	struct USizeBox* SizeBox_CD_HelpNum_Icon; // 0x820(0x08)
	struct USizeBox* SizeBox_Icon; // 0x828(0x08)
	struct USolarTextBlock* Txt_CD_HelpNum; // 0x830(0x08)
	struct USolarTextBlock* Txt_ExtraInfo; // 0x838(0x08)
	enum class ECountDownState State; // 0x840(0x01)
	char pad_841[0x3]; // 0x841(0x03)
	struct FGameplayTag InteractType; // 0x844(0x08)
	bool ShowProgressBarPrevInteract; // 0x84c(0x01)
	bool NonProgressText; // 0x84d(0x01)
	bool HideNonCancellableTips; // 0x84e(0x01)
	char pad_84F[0x1]; // 0x84f(0x01)
	int32_t InteractNum; // 0x850(0x04)
	bool ListenCancelInteractive; // 0x854(0x01)
	char pad_855[0x3]; // 0x855(0x03)
	int32_t ListenCancelHandle; // 0x858(0x04)
	bool bCancelByLeftMouse; // 0x85c(0x01)
	char pad_85D[0x3]; // 0x85d(0x03)
	struct FString InpugActionName; // 0x860(0x10)
	int32_t KeyPromptLocID; // 0x870(0x04)
	char ButtonType; // 0x874(0x01)
	bool IsSpeed; // 0x875(0x01)
	bool IsAddSpeed; // 0x876(0x01)
	char pad_877[0x1]; // 0x877(0x01)
	struct FLinearColor CurrentIconColor; // 0x878(0x10)

	void DoGetTagToInteractType(struct TMap<struct FGameplayTag, enum class E_Interact_Type>& NewParam); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.DoGetTagToInteractType // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoGetInteractType(enum class E_Interact_Type& NewParam); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.DoGetInteractType // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OverrideInteractIcon(struct FSoftObjectPath InteractIconPath); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.OverrideInteractIcon // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateBuffState(enum class EInteractionBuffState BuffState); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.UpdateBuffState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetItemSpeed(bool IsSpeed); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.SetItemSpeed // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshCurrentTypeKeyPrompt(bool bVisible); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.RefreshCurrentTypeKeyPrompt // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CancelCurrentInteractAction(); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.CancelCurrentInteractAction // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetHelpNumVisible(); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.SetHelpNumVisible // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BPGetConfigDataAsset(struct UBP_GeneralInteractionListConfig_C*& DataAsset); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.BPGetConfigDataAsset // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetInteractConfig(struct FGameplayTag InteractType, struct FBPS_InteractionButtonViewConfig& InteractConfig); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.GetInteractConfig // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshToNonCancellableInteracting(); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.RefreshToNonCancellableInteracting // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshToCancellableInteracting(); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.RefreshToCancellableInteracting // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshToPreInteract(); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.RefreshToPreInteract // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetProgressBarVisiblity(bool bShow); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.SetProgressBarVisiblity // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetInteractType(struct FGameplayTag InteractType); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.SetInteractType // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateStateView(enum class ECountDownState InState, struct FGameplayTag GameplayTag); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.UpdateStateView // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLoaded_C2E09BBE40B30056C8BB4097EDA2704B(struct UObject* Loaded); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.OnLoaded_C2E09BBE40B30056C8BB4097EDA2704B // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLoaded_E3ECDA8046331FA6A9D972BC0420FB72(struct UObject* Loaded); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.OnLoaded_E3ECDA8046331FA6A9D972BC0420FB72 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoPlayFadeInAnim(); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.DoPlayFadeInAnim // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoSetInteractType(enum class E_Interact_Type InteractType); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.DoSetInteractType // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoEnablePassiveBuffDisplay(int32_t CharacterID, int32_t LocalTextID); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.DoEnablePassiveBuffDisplay // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdateStateView(struct FCountDownInfoNew& Info); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.BP_UpdateStateView // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBurshIcon(struct FSoftObjectPath BrushResoucePath); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.SetBurshIcon // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshRespawnDeviceInteractVisible(bool bInCanInteract); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.RefreshRespawnDeviceInteractVisible // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnInteractEnterCD(); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.OnInteractEnterCD // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnInteractExitCD(); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.OnInteractExitCD // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_SetInteractType(struct FCountDownInfoNew& Info); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.BP_SetInteractType // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_SetInteractStyleByTag(struct FGameplayTag InTag); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.BP_SetInteractStyleByTag // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateInteractionUI(struct FInteractableUITriggerInfo TriggerInfo); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.UpdateInteractionUI // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateInteractionUIInfo(struct FInteractableUIUpdateInfo UpdateInfo); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.UpdateInteractionUIInfo // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshKeyPromptLocID(int32_t LocID); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.RefreshKeyPromptLocID // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetExtraInfoIcon(struct FSoftObjectPath BrushResoucePath); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.SetExtraInfoIcon // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnChangeAdapterSlotWidgetParameters(struct TArray<struct FWidgetOverrideParam>& Params); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.OnChangeAdapterSlotWidgetParameters // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdateBuffType(enum class EInteractionBuffState BuffState); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.BP_UpdateBuffType // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_Panel_Interact_Progress_Desktop(int32_t EntryPoint); // Function Panel_Interact_Progress_Desktop.Panel_Interact_Progress_Desktop_C.ExecuteUbergraph_Panel_Interact_Progress_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

