// WidgetBlueprintGeneratedClass UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C
// Size: 0x9b9 (Inherited: 0x888)
struct UUI_HUD_Teammate_State_Myself_Desktop_C : UHUD_Teammate_State_MySelf {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x888(0x08)
	struct UWidgetAnimation* Anim_Upgrade; // 0x890(0x08)
	struct UWidgetAnimation* Anim_Progress; // 0x898(0x08)
	struct UImage* Guide_Img; // 0x8a0(0x08)
	struct UImage* Img_HighPing; // 0x8a8(0x08)
	struct UImage* Img_Icon_Vehicle; // 0x8b0(0x08)
	struct UImage* Img_Re; // 0x8b8(0x08)
	struct UImage* Img_ReBoard; // 0x8c0(0x08)
	struct UCanvasPanel* Panel_BG; // 0x8c8(0x08)
	struct UCanvasPanel* Panel_HPAndArmor; // 0x8d0(0x08)
	struct UCanvasPanel* Panel_Info; // 0x8d8(0x08)
	struct UCanvasPanel* Panel_Lvl; // 0x8e0(0x08)
	struct UCanvasPanel* Panel_Mic; // 0x8e8(0x08)
	struct UCanvasPanel* Panel_PlayerHead; // 0x8f0(0x08)
	struct UCanvasPanel* Panel_Re; // 0x8f8(0x08)
	struct UCanvasPanel* Panel_WaitRe; // 0x900(0x08)
	struct UProgressBar* ProgressBar_Lv; // 0x908(0x08)
	struct UScaleBox* ScaleBox_NickName; // 0x910(0x08)
	struct USizeBox* SizeBox_Container; // 0x918(0x08)
	struct UUI_Chat_Wave_C* UI_Chat_Wave; // 0x920(0x08)
	struct UUI_Component_Mic_Btn_C* UI_Component_Mic_Btn; // 0x928(0x08)
	bool DisOrExit; // 0x930(0x01)
	char pad_931[0x3]; // 0x931(0x03)
	int32_t TeammateHelp; // 0x934(0x04)
	bool Fall; // 0x938(0x01)
	char pad_939[0x3]; // 0x939(0x03)
	float DisplayExpRatio; // 0x93c(0x04)
	bool PendingExpUpdate; // 0x940(0x01)
	char pad_941[0x3]; // 0x941(0x03)
	float BlendStartExpRatio; // 0x944(0x04)
	struct UCurveFloat* UpdateExpRatioCurve; // 0x948(0x08)
	struct ASolarPlayerState* TargetPlayerState; // 0x950(0x08)
	int32_t HelpState; // 0x958(0x04)
	bool bKillLeader; // 0x95c(0x01)
	char pad_95D[0x3]; // 0x95d(0x03)
	int32_t ActionState; // 0x960(0x04)
	int32_t VehicleGroupID; // 0x964(0x04)
	struct TMap<int32_t, int32_t> VehicleGroupIDToIndex; // 0x968(0x50)
	bool IsConstruction; // 0x9b8(0x01)

	void OnBackpackHUDVisibilityChanged_F02B27BE44E382CC9AB2EEA79F80B59A(bool bVisible); // DelegateFunction UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.OnBackpackHUDVisibilityChanged_F02B27BE44E382CC9AB2EEA79F80B59A // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnBackpackHUDVisibilityChanged_9E0F22E949B18C12F2700EBF3EDFC925(bool bVisible); // DelegateFunction UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.OnBackpackHUDVisibilityChanged_9E0F22E949B18C12F2700EBF3EDFC925 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void Destruct(); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void RefreshWithPlayerStateLua(struct ASolarPlayerState* InSolarPS); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.RefreshWithPlayerStateLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void RefreshWithCharacterLua(struct ASolarCharacter* InCharacter); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.RefreshWithCharacterLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ResetToDefaultLua(); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.ResetToDefaultLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ConstructCopy(); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.ConstructCopy // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnInitializedCopy(); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.OnInitializedCopy // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SequenceEvent__ENTRYPOINTUI_HUD_Teammate_State_Myself_Desktop_2(); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.SequenceEvent__ENTRYPOINTUI_HUD_Teammate_State_Myself_Desktop_2 // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SequenceEvent__ENTRYPOINTUI_HUD_Teammate_State_Myself_Desktop_1(); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.SequenceEvent__ENTRYPOINTUI_HUD_Teammate_State_Myself_Desktop_1 // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPanelInfoOpacity(); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.SetPanelInfoOpacity // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetHeadColor(bool IsVoiceChat); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.SetHeadColor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetConstruction(bool IsConstruction); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.SetConstruction // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLevelUpAnimFinished(); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.OnLevelUpAnimFinished // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateLevelExpDisplay(); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.UpdateLevelExpDisplay // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetExpRatio(float Ratio); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.SetExpRatio // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetFall(bool Fall); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.SetFall // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetTeamPos(int32_t TeamPos); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.SetTeamPos // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetHelp(int32_t help); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.SetHelp // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetDisOrExit(bool bDisOrExit); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.SetDisOrExit // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnPlayerStateSet(struct ASolarPlayerState* InSolarPS, bool bNormalState); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.OnPlayerStateSet // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetHelpState(int32_t InState); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.SetHelpState // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SetTeamPosForSelf(int32_t Pos); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.SetTeamPosForSelf // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ResetLevelAndExpDisplayToCurrent(); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.ResetLevelAndExpDisplayToCurrent // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLevelAndExpChanged(); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.OnLevelAndExpChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void SetIsDisOrExit(bool bDisOrExit); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.SetIsDisOrExit // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void UpdateKillLeaderNameColor(bool bKillerLeader); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.UpdateKillLeaderNameColor // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetVehicleIconByGroupID(int32_t InVehicleGroupID); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.SetVehicleIconByGroupID // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateExpRatioByAnim(); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.UpdateExpRatioByAnim // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Teammate_State_Myself_Desktop(int32_t EntryPoint); // Function UI_HUD_Teammate_State_Myself_Desktop.UI_HUD_Teammate_State_Myself_Desktop_C.ExecuteUbergraph_UI_HUD_Teammate_State_Myself_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

