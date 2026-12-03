// WidgetBlueprintGeneratedClass UI_Skydive.UI_Skydive_C
// Size: 0x750 (Inherited: 0x628)
struct UUI_Skydive_C : USkydivingFollowWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x628(0x08)
	struct UWidgetAnimation* Anim_Roulette_Exit; // 0x630(0x08)
	struct UWidgetAnimation* Anim_Roulette_Enter; // 0x638(0x08)
	struct UWidgetAnimation* Anim_Btn_Click; // 0x640(0x08)
	struct USolarInputButton* Btn_Follow; // 0x648(0x08)
	struct USolarInputButton* Btn_Parachute; // 0x650(0x08)
	struct USolarInputButton* Btn_Transfer; // 0x658(0x08)
	struct USolarInputButton* Btn_Unfollow; // 0x660(0x08)
	struct USolarCheckBox* CheckBox_Follow; // 0x668(0x08)
	struct USolarCheckBox* CheckBox_Transfer; // 0x670(0x08)
	struct UImage* Image_116; // 0x678(0x08)
	struct UImage* img_Unfollow; // 0x680(0x08)
	struct UOverlay* Overlay_Follow_Off; // 0x688(0x08)
	struct UOverlay* Overlay_Follow_On_2; // 0x690(0x08)
	struct UCanvasPanel* Overlay_Transfer_Off; // 0x698(0x08)
	struct UCanvasPanel* Overlay_Transfer_On; // 0x6a0(0x08)
	struct UCanvasPanel* Panel_Parachute; // 0x6a8(0x08)
	struct UCanvasPanel* Panel_ParachuteBtnSetting; // 0x6b0(0x08)
	struct UCanvasPanel* Panel_ParachuteSetting; // 0x6b8(0x08)
	struct UCanvasPanel* Panel_Roulettes; // 0x6c0(0x08)
	struct UProgressBar* Progress_CD; // 0x6c8(0x08)
	struct UUI_SkyDive_Roulette_Slot_C* Roulette_2; // 0x6d0(0x08)
	struct UUI_SkyDive_Roulette_Slot_C* Roulette_3; // 0x6d8(0x08)
	struct UOverlay* TransferCooldownGroup; // 0x6e0(0x08)
	struct UTextBlock* Txt_ParachuteNum; // 0x6e8(0x08)
	struct USolarTextBlock* Txt_Progress; // 0x6f0(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Follow; // 0x6f8(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Follow_M; // 0x700(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Parachute; // 0x708(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Parachute_M; // 0x710(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Transfer; // 0x718(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Transfer_M; // 0x720(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Unfollow; // 0x728(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Unfollow_M; // 0x730(0x08)
	struct UWidgetSwitcher* WGS_Btn_Switcher; // 0x738(0x08)
	bool IsRouletteOpen; // 0x740(0x01)
	char pad_741[0x3]; // 0x741(0x03)
	float LastCannotFollowNotifyTime; // 0x744(0x04)
	float TransferCooldownStartTime; // 0x748(0x04)
	float TransferCooldownEndTime; // 0x74c(0x04)

	struct FString GetModuleName(); // Function UI_Skydive.UI_Skydive_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void  UpdateIsPressingUnfollow(bool IsPressing); // Function UI_Skydive.UI_Skydive_C. UpdateIsPressingUnfollow // (Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void NotifyCannotFollowTeammateAt(int32_t PosInTeam, bool bSelfHasFollower); // Function UI_Skydive.UI_Skydive_C.NotifyCannotFollowTeammateAt // (Event|Protected|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ToggleRoulette(); // Function UI_Skydive.UI_Skydive_C.ToggleRoulette // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateRouletteForbidStateForPosInTeam(int32_t PosInTeam, bool bForbid); // Function UI_Skydive.UI_Skydive_C.UpdateRouletteForbidStateForPosInTeam // (Event|Protected|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SwitchRelationButtonTo(struct UWidget* ActiveWidget, bool& Switched); // Function UI_Skydive.UI_Skydive_C.SwitchRelationButtonTo // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnCruiseCharacterCountUpdated(int32_t TotalCount, int32_t CruiseCount); // Function UI_Skydive.UI_Skydive_C.OnCruiseCharacterCountUpdated // (Event|Protected|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InitRouletteMemberPosition(struct TArray<int32_t>& PositionArray, struct TMap<int32_t, int32_t>& TeammateSkinIDMap); // Function UI_Skydive.UI_Skydive_C.InitRouletteMemberPosition // (Event|Protected|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CollapseRoulette(); // Function UI_Skydive.UI_Skydive_C.CollapseRoulette // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExpandRoulette(); // Function UI_Skydive.UI_Skydive_C.ExpandRoulette // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SwitchToUnfollow(); // Function UI_Skydive.UI_Skydive_C.SwitchToUnfollow // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SwitchToTransfer(float CooldownStartTime, float CooldownEndTime); // Function UI_Skydive.UI_Skydive_C.SwitchToTransfer // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SwitchToFollow(); // Function UI_Skydive.UI_Skydive_C.SwitchToFollow // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetRelationButtonGroupVisibility(bool bVisible); // Function UI_Skydive.UI_Skydive_C.SetRelationButtonGroupVisibility // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetParachuteButtonVisibility(bool bVisible); // Function UI_Skydive.UI_Skydive_C.SetParachuteButtonVisibility // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetCruisePlayerNumVisibility(bool bVisible); // Function UI_Skydive.UI_Skydive_C.SetCruisePlayerNumVisibility // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetRouletteVisibility(bool bVisible); // Function UI_Skydive.UI_Skydive_C.SetRouletteVisibility // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Transfer_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature(); // Function UI_Skydive.UI_Skydive_C.BndEvt__Btn_Transfer_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Follow_K2Node_ComponentBoundEvent_3_OnButtonPressedEvent__DelegateSignature(); // Function UI_Skydive.UI_Skydive_C.BndEvt__Btn_Follow_K2Node_ComponentBoundEvent_3_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Unfollow_K2Node_ComponentBoundEvent_4_OnButtonPressedEvent__DelegateSignature(); // Function UI_Skydive.UI_Skydive_C.BndEvt__Btn_Unfollow_K2Node_ComponentBoundEvent_4_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Roulette_1_K2Node_ComponentBoundEvent_1_OnSelected__DelegateSignature(int32_t PlayerNum); // Function UI_Skydive.UI_Skydive_C.BndEvt__Roulette_1_K2Node_ComponentBoundEvent_1_OnSelected__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Roulette_2_K2Node_ComponentBoundEvent_2_OnSelected__DelegateSignature(int32_t PlayerNum); // Function UI_Skydive.UI_Skydive_C.BndEvt__Roulette_2_K2Node_ComponentBoundEvent_2_OnSelected__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Roulette_3_K2Node_ComponentBoundEvent_5_OnSelected__DelegateSignature(int32_t PlayerNum); // Function UI_Skydive.UI_Skydive_C.BndEvt__Roulette_3_K2Node_ComponentBoundEvent_5_OnSelected__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void RefreshTransferButtonCD(float StartTime, float EndTime); // Function UI_Skydive.UI_Skydive_C.RefreshTransferButtonCD // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateCooldownDisplay(); // Function UI_Skydive.UI_Skydive_C.UpdateCooldownDisplay // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Unfollow_K2Node_ComponentBoundEvent_6_OnButtonReleasedEvent__DelegateSignature(); // Function UI_Skydive.UI_Skydive_C.BndEvt__Btn_Unfollow_K2Node_ComponentBoundEvent_6_OnButtonReleasedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Follow_K2Node_ComponentBoundEvent_7_OnButtonClickedEvent__DelegateSignature(); // Function UI_Skydive.UI_Skydive_C.BndEvt__Btn_Follow_K2Node_ComponentBoundEvent_7_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Skydive(int32_t EntryPoint); // Function UI_Skydive.UI_Skydive_C.ExecuteUbergraph_UI_Skydive // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

