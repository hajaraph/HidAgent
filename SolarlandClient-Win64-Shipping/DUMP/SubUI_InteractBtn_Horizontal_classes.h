// WidgetBlueprintGeneratedClass SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C
// Size: 0x887 (Inherited: 0x7b0)
struct USubUI_InteractBtn_Horizontal_C : USolarProgressiveInteractButton {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x7b0(0x08)
	struct UWidgetAnimation* End_Anim; // 0x7b8(0x08)
	struct UWidgetAnimation* Enter_Anim; // 0x7c0(0x08)
	struct USolarButton* Btn_Interact; // 0x7c8(0x08)
	struct UHorizontalBox* HorizontalBox_CD_HelpNum; // 0x7d0(0x08)
	struct UHorizontalBox* HorizontalBox_HelpNum; // 0x7d8(0x08)
	struct UImage* Img_Addition; // 0x7e0(0x08)
	struct UImage* Img_Bg; // 0x7e8(0x08)
	struct UImage* Img_Bg_2; // 0x7f0(0x08)
	struct UImage* Img_CD_HelpNum; // 0x7f8(0x08)
	struct UImage* Img_CloseBg; // 0x800(0x08)
	struct UImage* Img_CloseTouch; // 0x808(0x08)
	struct UImage* Img_HelpNum; // 0x810(0x08)
	struct UImage* Img_Icon; // 0x818(0x08)
	struct UImage* Img_Icon_CD; // 0x820(0x08)
	struct UImage* Img_Touch; // 0x828(0x08)
	struct UWidgetSwitcher* InteractableSwitcher; // 0x830(0x08)
	struct UCanvasPanel* Panel_CD; // 0x838(0x08)
	struct UCanvasPanel* Panel_CDTime; // 0x840(0x08)
	struct UCanvasPanel* Panel_Progress_CountDown; // 0x848(0x08)
	struct USolarTextBlock* Txt_CD_HelpNum; // 0x850(0x08)
	struct USolarTextBlock* Txt_Close; // 0x858(0x08)
	struct USolarTextBlock* Txt_HelpNum; // 0x860(0x08)
	struct USolarTextBlock* Txt_Interact; // 0x868(0x08)
	enum class ECountDownState State; // 0x870(0x01)
	char pad_871[0x3]; // 0x871(0x03)
	struct FGameplayTag CurrentType; // 0x874(0x08)
	bool ShowProgressBarPrevInteract; // 0x87c(0x01)
	bool NonProgressText; // 0x87d(0x01)
	bool HideNonCancellableTips; // 0x87e(0x01)
	bool NeedGuideVX; // 0x87f(0x01)
	int32_t InteractNum; // 0x880(0x04)
	bool IsCD; // 0x884(0x01)
	bool IsSpeed; // 0x885(0x01)
	bool IsAddSpeed; // 0x886(0x01)

	bool BP_IsNotSelectableOrNavigable(); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OverrideInteractIcon(struct FSoftObjectPath InteractIconPath); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.OverrideInteractIcon // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetItemSpeed(enum class EInteractionBuffState BuffState); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.SetItemSpeed // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBtnSize(bool IsCD); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.SetBtnSize // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Update Count Down Info(struct FInteractableUIUpdateInfo UpdatedCoundDownInfo); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.Update Count Down Info // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBtnStyle(bool bShow); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.SetBtnStyle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoGetInteractType(struct FGameplayTag& NewParam); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.DoGetInteractType // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoGetTagToInteractType(struct TMap<struct FGameplayTag, enum class E_Interact_Type>& NewParam); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.DoGetTagToInteractType // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Set Help Num Visible(); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.Set Help Num Visible // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BPGetConfigDataAsset(struct UBP_GeneralInteractionListConfig_C*& DataAsset); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.BPGetConfigDataAsset // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ConditionalReplaceInteractType(bool IsBuffed, struct FGameplayTag OriginalType, struct FGameplayTag& ResultType); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.ConditionalReplaceInteractType // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetInteractConfig(struct FGameplayTag InteractType, struct FBPS_InteractionButtonViewConfig& InteractConfig); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.GetInteractConfig // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshToNonCancellableInteracting(); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.RefreshToNonCancellableInteracting // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshToCancellableInteracting(); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.RefreshToCancellableInteracting // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshToPreInteract(); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.RefreshToPreInteract // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayFadeInAnim(); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.PlayFadeInAnim // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void EnablePassiveBuffDisplay(int32_t CharacterID, int32_t LocalTextID); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.EnablePassiveBuffDisplay // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetProgressBarVisiblity(bool bShow); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.SetProgressBarVisiblity // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetInteractType(struct FGameplayTag InteractType); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.SetInteractType // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateStateView(enum class ECountDownState InState); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.UpdateStateView // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Interact_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature(); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.BndEvt__Btn_Interact_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void OnAnimationFinished(struct UWidgetAnimation* Animation); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.OnAnimationFinished // (BlueprintCosmetic|Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnAnimationStarted(struct UWidgetAnimation* Animation); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.OnAnimationStarted // (BlueprintCosmetic|Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void SetBurshIcon(struct FSoftObjectPath BrushResoucePath); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.SetBurshIcon // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Interact_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.BndEvt__Btn_Interact_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void CustomEvent(); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.CustomEvent // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void DoPlayFadeInAnim(); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.DoPlayFadeInAnim // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoSetInteractType(struct FGameplayTag InteractType); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.DoSetInteractType // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Interact_K2Node_ComponentBoundEvent_6_OnButtonReleasedEvent__DelegateSignature(); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.BndEvt__Btn_Interact_K2Node_ComponentBoundEvent_6_OnButtonReleasedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Cancel_K2Node_ComponentBoundEvent_8_OnButtonPressedEvent__DelegateSignature(); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.BndEvt__Btn_Cancel_K2Node_ComponentBoundEvent_8_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Cancel_K2Node_ComponentBoundEvent_9_OnButtonReleasedEvent__DelegateSignature(); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.BndEvt__Btn_Cancel_K2Node_ComponentBoundEvent_9_OnButtonReleasedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BP_SetInteractType(struct FCountDownInfoNew& Info); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.BP_SetInteractType // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdateStateView(struct FCountDownInfoNew& Info); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.BP_UpdateStateView // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdateBuffType(enum class EInteractionBuffState BuffState); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.BP_UpdateBuffType // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateInteractionUI(struct FInteractableUITriggerInfo TriggerInfo); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.UpdateInteractionUI // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_SubUI_InteractBtn_Horizontal(int32_t EntryPoint); // Function SubUI_InteractBtn_Horizontal.SubUI_InteractBtn_Horizontal_C.ExecuteUbergraph_SubUI_InteractBtn_Horizontal // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

