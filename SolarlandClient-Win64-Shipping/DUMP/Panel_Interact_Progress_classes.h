// WidgetBlueprintGeneratedClass Panel_Interact_Progress.Panel_Interact_Progress_C
// Size: 0x8c5 (Inherited: 0x7b0)
struct UPanel_Interact_Progress_C : USolarProgressiveInteractButton {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x7b0(0x08)
	struct UWidgetAnimation* Enter_Anim; // 0x7b8(0x08)
	struct UWidgetAnimation* Select_Anim; // 0x7c0(0x08)
	struct USolarButton* Btn_Interact; // 0x7c8(0x08)
	struct UWidgetSwitcher* CancelableSwitcher; // 0x7d0(0x08)
	struct UHorizontalBox* HorizontalBox_CD_HelpNum; // 0x7d8(0x08)
	struct UHorizontalBox* HorizontalBox_HelpNum; // 0x7e0(0x08)
	struct UImage* Img_Bg; // 0x7e8(0x08)
	struct UImage* Img_CD_HelpNum; // 0x7f0(0x08)
	struct UImage* Img_Disable; // 0x7f8(0x08)
	struct UImage* Img_HelpNum; // 0x800(0x08)
	struct UImage* Img_Icon; // 0x808(0x08)
	struct UImage* Img_Light; // 0x810(0x08)
	struct UImage* Img_Light_2; // 0x818(0x08)
	struct UImage* Img_Ring_Guide; // 0x820(0x08)
	struct UWidgetSwitcher* InteractableSwitcher; // 0x828(0x08)
	struct UCanvasPanel* Panel_CD; // 0x830(0x08)
	struct UCanvasPanel* Panel_Guide_VX; // 0x838(0x08)
	struct USolarAdapterWidget* Panel_Interact_KeyMapping; // 0x840(0x08)
	struct UCanvasPanel* Panel_Progress_CountDown; // 0x848(0x08)
	struct UCanvasPanel* Panel_ReduceCD; // 0x850(0x08)
	struct UUI_Button_ReduceCD_Clock_C* ReduceCD_Clock; // 0x858(0x08)
	struct UUI_Button_ReduceCD_Light_C* ReduceCD_Light; // 0x860(0x08)
	struct USolarTextBlock* Txt_Cancel; // 0x868(0x08)
	struct USolarTextBlock* Txt_CD_HelpNum; // 0x870(0x08)
	struct USolarTextBlock* Txt_Disable; // 0x878(0x08)
	struct USolarTextBlock* Txt_HelpNum; // 0x880(0x08)
	struct USolarTextBlock* Txt_Interact; // 0x888(0x08)
	struct USolarTextBlock* Txt_Interact_Desktop; // 0x890(0x08)
	struct UUI_Button_Selected_Anim_C* UI_Button_Selected_Anim; // 0x898(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Interact_M; // 0x8a0(0x08)
	struct UUI_Skill_CDRefresh_Anim_C* UI_Skill_CDRefresh_Anim; // 0x8a8(0x08)
	enum class ECountDownState State; // 0x8b0(0x01)
	char pad_8B1[0x3]; // 0x8b1(0x03)
	struct FGameplayTag CurrentInteractTag; // 0x8b4(0x08)
	bool ShowProgressBarPrevInteract; // 0x8bc(0x01)
	bool NonProgressText; // 0x8bd(0x01)
	bool HideNonCancellableTips; // 0x8be(0x01)
	bool NeedGuideVX; // 0x8bf(0x01)
	int32_t InteractNum; // 0x8c0(0x04)
	bool IsClose; // 0x8c4(0x01)

	void DoGetTagToInteractType(struct TMap<struct FGameplayTag, enum class E_Interact_Type>& NewParam); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.DoGetTagToInteractType // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoGetInteractType(enum class E_Interact_Type& NewParam); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.DoGetInteractType // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetCurrentInteractTag(struct FGameplayTag InteractTag); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.SetCurrentInteractTag // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetIsClose(bool IsClose); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.SetIsClose // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetCurrnetBtnIcon(); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.SetCurrnetBtnIcon // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Set Help Num Visible(); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.Set Help Num Visible // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BPGetConfigDataAsset(struct UBP_GeneralInteractionListConfig_C*& DataAsset); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.BPGetConfigDataAsset // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateGuideVXVisibility(bool CanShow); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.UpdateGuideVXVisibility // (Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ConditionalReplaceInteractType(bool IsBuffed, enum class E_Interact_Type OriginalType, struct FGameplayTag GameplayTag, struct FGameplayTag& ResultType); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.ConditionalReplaceInteractType // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetInteractConfig(struct FGameplayTag InteractTag, struct FBPS_InteractionButtonViewConfig& InteractConfig); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.GetInteractConfig // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshToNonCancellableInteracting(); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.RefreshToNonCancellableInteracting // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshToCancellableInteracting(); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.RefreshToCancellableInteracting // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshToPreInteract(); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.RefreshToPreInteract // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayFadeInAnim(); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.PlayFadeInAnim // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void HidePassiveBuff(); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.HidePassiveBuff // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ShowPassiveBuff(int32_t CharacterID, int32_t LocalTextID); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.ShowPassiveBuff // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void EnablePassiveBuffDisplay(int32_t CharacterID, int32_t LocalTextID); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.EnablePassiveBuffDisplay // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetProgressBarVisiblity(bool bShow); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.SetProgressBarVisiblity // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetInteractType(struct FGameplayTag InteractTag); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.SetInteractType // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateStateView(enum class ECountDownState InState); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.UpdateStateView // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoSetInteractType(enum class E_Interact_Type InteractType); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.DoSetInteractType // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdateStateView(struct FCountDownInfoNew& Info); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.BP_UpdateStateView // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Interact_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature(); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.BndEvt__Btn_Interact_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void OnAnimationFinished(struct UWidgetAnimation* Animation); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.OnAnimationFinished // (BlueprintCosmetic|Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnAnimationStarted(struct UWidgetAnimation* Animation); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.OnAnimationStarted // (BlueprintCosmetic|Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void SetBurshIcon(struct FSoftObjectPath BrushResoucePath); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.SetBurshIcon // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoPlayFadeInAnim(); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.DoPlayFadeInAnim // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoEnablePassiveBuffDisplay(int32_t CharacterID, int32_t LocalTextID); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.DoEnablePassiveBuffDisplay // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Interact_K2Node_ComponentBoundEvent_3_OnButtonReleasedEvent__DelegateSignature(); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.BndEvt__Btn_Interact_K2Node_ComponentBoundEvent_3_OnButtonReleasedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_Panel_Interact_Progress(int32_t EntryPoint); // Function Panel_Interact_Progress.Panel_Interact_Progress_C.ExecuteUbergraph_Panel_Interact_Progress // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

