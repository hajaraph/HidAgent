// WidgetBlueprintGeneratedClass UI_HUD_Teammate_State.UI_HUD_Teammate_State_C
// Size: 0x9a1 (Inherited: 0x850)
struct UUI_HUD_Teammate_State_C : UHUD_Teammate_State {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x850(0x08)
	struct UImage* Guide_Img; // 0x858(0x08)
	struct UImage* Img_HighPing; // 0x860(0x08)
	struct UImage* Img_Hover; // 0x868(0x08)
	struct UImage* Img_Icon_Vehicle; // 0x870(0x08)
	struct UImage* Img_Re; // 0x878(0x08)
	struct UImage* Img_Remind; // 0x880(0x08)
	struct UImage* Img_Remind_01; // 0x888(0x08)
	struct UImage* Img_Remind_02; // 0x890(0x08)
	struct UImage* Img_State_Anim; // 0x898(0x08)
	struct UImage* Img_VX_Green_Loop; // 0x8a0(0x08)
	struct UImage* Img_VX_Red_Loop; // 0x8a8(0x08)
	struct UCanvasPanel* Panel_HPAndArmor; // 0x8b0(0x08)
	struct UCanvasPanel* Panel_Info; // 0x8b8(0x08)
	struct UCanvasPanel* Panel_Mic; // 0x8c0(0x08)
	struct UCanvasPanel* Panel_PlayerHead; // 0x8c8(0x08)
	struct UCanvasPanel* Panel_Re; // 0x8d0(0x08)
	struct UCanvasPanel* Panel_State; // 0x8d8(0x08)
	struct UCanvasPanel* Panel_VX_Green; // 0x8e0(0x08)
	struct UCanvasPanel* Panel_VX_Red; // 0x8e8(0x08)
	struct UCanvasPanel* Panel_WaitRe; // 0x8f0(0x08)
	struct UScaleBox* ScaleBox_NickName; // 0x8f8(0x08)
	struct USizeBox* SizeBox_Container; // 0x900(0x08)
	struct USizeBox* Slot_SignalValue; // 0x908(0x08)
	struct UUI_Chat_Wave_C* UI_Chat_Wave; // 0x910(0x08)
	struct UUI_Component_Mic_Btn_C* UI_Component_Mic_Btn; // 0x918(0x08)
	bool DisOrExit; // 0x920(0x01)
	char pad_921[0x3]; // 0x921(0x03)
	int32_t ActionState; // 0x924(0x04)
	int32_t TeammateHelp; // 0x928(0x04)
	bool Fall; // 0x92c(0x01)
	char pad_92D[0x3]; // 0x92d(0x03)
	struct TArray<struct FProgressBarStyle> ProgressStyleArr; // 0x930(0x10)
	int32_t HelpState; // 0x940(0x04)
	bool bKillLeader; // 0x944(0x01)
	char pad_945[0x3]; // 0x945(0x03)
	int32_t VehicleGroupID; // 0x948(0x04)
	char pad_94C[0x4]; // 0x94c(0x04)
	struct TMap<int32_t, int32_t> VehicleGroupIDToIndex; // 0x950(0x50)
	bool IsConstruction; // 0x9a0(0x01)

	void OnBackpackHUDVisibilityChanged_77866DDB4880B57E0B7E41AFF30DB037(bool bVisible); // DelegateFunction UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.OnBackpackHUDVisibilityChanged_77866DDB4880B57E0B7E41AFF30DB037 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnBackpackHUDVisibilityChanged_8F114ADB482A451C5CC15D9327111605(bool bVisible); // DelegateFunction UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.OnBackpackHUDVisibilityChanged_8F114ADB482A451C5CC15D9327111605 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnBackpackHUDVisibilityChanged_72F0171A4A4AB6304CE59480AE1ECB84(bool bVisible); // DelegateFunction UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.OnBackpackHUDVisibilityChanged_72F0171A4A4AB6304CE59480AE1ECB84 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnBackpackHUDVisibilityChanged_880104664F35A8CA5F09FFB6F7E04DD2(bool bVisible); // DelegateFunction UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.OnBackpackHUDVisibilityChanged_880104664F35A8CA5F09FFB6F7E04DD2 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void Destruct(); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void RefreshWithPlayerStateLua(struct ASolarPlayerState* InSolarPS); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.RefreshWithPlayerStateLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void RefreshWithCharacterLua(struct ASolarCharacter* InCharacter); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.RefreshWithCharacterLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ResetToDefaultLua(); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.ResetToDefaultLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ConstructCopy(); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.ConstructCopy // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnInitialized(); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SetPanelInfoOpacity(); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.SetPanelInfoOpacity // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetHeadColor(bool IsVoiceChat); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.SetHeadColor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetConstruction(bool IsConstruction); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.SetConstruction // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetSafeAreaSignalClass(struct TSoftClassPtr<UObject>& SoftWidget); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.GetSafeAreaSignalClass // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetFall(bool Fall); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.SetFall // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetTeamPos(int32_t TeamPos); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.SetTeamPos // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetHelp(int32_t help); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.SetHelp // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetAction(int32_t ActionState); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.SetAction // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetDisOrExit(bool bDisOrExit); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.SetDisOrExit // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetHelpState(int32_t InState); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.SetHelpState // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SetActionState(int32_t InState); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.SetActionState // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void SetIsDisOrExit(bool bDisOrExit); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.SetIsDisOrExit // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void UpdateKillLeaderNameColor(bool bKillerLeader); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.UpdateKillLeaderNameColor // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetVehicleIconByGroupID(int32_t InVehicleGroupID); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.SetVehicleIconByGroupID // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceiveImgHeadSetMaterial(struct UMaterialInstanceDynamic* InImgHeadMaterial, enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.ReceiveImgHeadSetMaterial // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateRemindImgColor(bool bBuyResurrectionNotify); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.UpdateRemindImgColor // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnPlayerStateSet(struct ASolarPlayerState* InSolarPS, bool bNormalState); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.OnPlayerStateSet // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateBattleGroundDeadState(bool bDead); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.UpdateBattleGroundDeadState // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnMouseEnter(struct FGeometry MyGeometry, struct FPointerEvent& MouseEvent); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.OnMouseEnter // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void OnMouseLeave(struct FPointerEvent& MouseEvent); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.OnMouseLeave // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Teammate_State(int32_t EntryPoint); // Function UI_HUD_Teammate_State.UI_HUD_Teammate_State_C.ExecuteUbergraph_UI_HUD_Teammate_State // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

