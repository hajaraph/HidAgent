// WidgetBlueprintGeneratedClass WB_SolarBattleControll.WB_SolarBattleControll_C
// Size: 0x960 (Inherited: 0x7a0)
struct UWB_SolarBattleControll_C : UTemp_SolarBattleControl {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x7a0(0x08)
	struct UWidgetAnimation* Appear_Anim; // 0x7a8(0x08)
	struct UWidgetAnimation* DeathView_Anim; // 0x7b0(0x08)
	struct USolarAdapterWidget* Adapter_BackPack_Capacity; // 0x7b8(0x08)
	struct USolarAdapterWidget* Adapter_BattleUI_HP; // 0x7c0(0x08)
	struct USolarAdapterWidget* Adapter_BattleUI_Map; // 0x7c8(0x08)
	struct USolarAdapterWidget* Adapter_Chat; // 0x7d0(0x08)
	struct USolarAdapterWidget* Adapter_HitTrace; // 0x7d8(0x08)
	struct USolarAdapterWidget* Adapter_InSkyDive; // 0x7e0(0x08)
	struct USolarAdapterWidget* Adapter_KillInfo_A; // 0x7e8(0x08)
	struct USolarAdapterWidget* Adapter_KillInfo_B; // 0x7f0(0x08)
	struct USolarAdapterWidget* Adapter_Mecha_Boss_Map; // 0x7f8(0x08)
	struct USolarAdapterWidget* Adapter_Pickup_Item; // 0x800(0x08)
	struct USolarAdapterWidget* Adapter_Pickup_Item_Replace; // 0x808(0x08)
	struct USolarAdapterWidget* Adapter_PlayerOperationList; // 0x810(0x08)
	struct USolarAdapterWidget* Adapter_RotationBar; // 0x818(0x08)
	struct USolarAdapterWidget* Adapter_SpectateNotice; // 0x820(0x08)
	struct USolarAdapterWidget* Adapter_SubUI_Item; // 0x828(0x08)
	struct USolarAdapterWidget* Adapter_SubUI_Sundry; // 0x830(0x08)
	struct USolarAdapterWidget* Adapter_Tactics; // 0x838(0x08)
	struct USolarAdapterWidget* Adapter_TotalBuff; // 0x840(0x08)
	struct USolarAdapterWidget* Adapter_UI_PickUp_Item_View; // 0x848(0x08)
	struct USolarAdapterWidget* Adapter_UI_QuickVoice; // 0x850(0x08)
	struct USolarAdapterWidget* Adapter_UI_Skill_Duration; // 0x858(0x08)
	struct USolarAdapterWidget* Adapter_UI_Skydive; // 0x860(0x08)
	struct USolarAdapterWidget* Adapter_UI_VisualSound; // 0x868(0x08)
	struct USolarAdapterWidget* Adapter_Weapon_UI; // 0x870(0x08)
	struct UCanvasPanel* BattleMainLayer; // 0x878(0x08)
	struct UCanvasPanel* BattleUI_Info; // 0x880(0x08)
	struct UCanvasPanel* BattleUI_Score_Slot; // 0x888(0x08)
	struct UUI_Component_Btn_S_C* Btn_Tutorial_Exit; // 0x890(0x08)
	struct UCanvasPanel* Direction; // 0x898(0x08)
	struct UCanvasPanel* InGameStandard; // 0x8a0(0x08)
	struct UCanvasPanel* InGameVehicle; // 0x8a8(0x08)
	struct UCanvasPanel* Panel_BattleTutorial; // 0x8b0(0x08)
	struct UCanvasPanel* Panel_BattleUI_Map; // 0x8b8(0x08)
	struct UCanvasPanel* Panel_BattleUI_MapSetting; // 0x8c0(0x08)
	struct UCanvasPanel* Panel_Desktop_DeathViewBackground; // 0x8c8(0x08)
	struct UCanvasPanel* Panel_Duration; // 0x8d0(0x08)
	struct UCanvasPanel* Panel_Mecha_Boss; // 0x8d8(0x08)
	struct UCanvasPanel* Panel_PickUpList_Box_New; // 0x8e0(0x08)
	struct UCanvasPanel* Panel_RoleSkillContainer; // 0x8e8(0x08)
	struct UCanvasPanel* Panel_ScreenFX; // 0x8f0(0x08)
	struct UCanvasPanel* Panel_SpectatorList; // 0x8f8(0x08)
	struct UCanvasPanel* Panel_TeammateStates; // 0x900(0x08)
	struct UCanvasPanel* Panel_View_Control; // 0x908(0x08)
	struct UCanvasPanel* SafeAreaProgress_Slot; // 0x910(0x08)
	struct USolarAdapterWidget* SolarAdapterWidget_Pickup_2; // 0x918(0x08)
	struct UCanvasPanel* SpectatorList_Button_Slot; // 0x920(0x08)
	struct UCanvasPanel* TeammateStates_Slot; // 0x928(0x08)
	bool Is Spectaing; // 0x930(0x01)
	char pad_931[0x7]; // 0x931(0x07)
	struct TSoftClassPtr<UObject> SafeAreaSignalClass; // 0x938(0x28)

	void Callback_AEA83B1646A57DAB6FF18299370F2CFE(); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.Callback_AEA83B1646A57DAB6FF18299370F2CFE // (Public|Delegate) // @ game+0xe00ac0
	void Callback_8C1FF1D2474134632076C5BF9526E5F9(); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.Callback_8C1FF1D2474134632076C5BF9526E5F9 // (Public|Delegate) // @ game+0xe00ac0
	void OnSpecTargetChanged_F6312FD0465C3C66772E25B5650E767F(struct ASolarPlayerState* OldTarget, struct ASolarPlayerState* NewTarget); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.OnSpecTargetChanged_F6312FD0465C3C66772E25B5650E767F // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnReleased_1A179E4B4190BBB9CCED0AAD48C287E1(); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.OnReleased_1A179E4B4190BBB9CCED0AAD48C287E1 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnBackpackHUDVisibilityChanged_540494D5492DE8720FC8BCBC9AA34807(bool bVisible); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.OnBackpackHUDVisibilityChanged_540494D5492DE8720FC8BCBC9AA34807 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnSpeakerPressed_9657151542460F366099678AEAFF3D9B(); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.OnSpeakerPressed_9657151542460F366099678AEAFF3D9B // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnMicroPhonePressed_9E02C385402E0A78AD5B729AFA41B1F2(); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.OnMicroPhonePressed_9E02C385402E0A78AD5B729AFA41B1F2 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnSpecTargetChanged_DDDE8D5F44DD15BCBDC831A94B38935F(struct ASolarPlayerState* OldTarget, struct ASolarPlayerState* NewTarget); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.OnSpecTargetChanged_DDDE8D5F44DD15BCBDC831A94B38935F // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnWidgetPerformanceRecord_EC3C31F345605A524984059CCE9E5627(struct FString UIName, bool bStart); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.OnWidgetPerformanceRecord_EC3C31F345605A524984059CCE9E5627 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnSpectateModeExited_021B5853436D8DBCC2D94CBADCC79ECC(); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.OnSpectateModeExited_021B5853436D8DBCC2D94CBADCC79ECC // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnSpectateModeEntered_31E316D9419CC3EF56704BA87E69506F(); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.OnSpectateModeEntered_31E316D9419CC3EF56704BA87E69506F // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnCharacterWaterClimbAvailable_3C8DF1924A357C2126C5E1B8341B2FCE(bool bValue); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.OnCharacterWaterClimbAvailable_3C8DF1924A357C2126C5E1B8341B2FCE // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnCharacterSwimStateChanged_705DB4BA43DF5CE442F6A9843741B4FC(bool bValue); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.OnCharacterSwimStateChanged_705DB4BA43DF5CE442F6A9843741B4FC // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnAngleViewEnabled_80C651DB47AD90E399176DB892135709(bool bValue); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.OnAngleViewEnabled_80C651DB47AD90E399176DB892135709 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnCharacterHPChanged_EFCEC37F411A52B048116194BF023A67(float CurrentHP, float MaxHP); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.OnCharacterHPChanged_EFCEC37F411A52B048116194BF023A67 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnBigMapCloseButtonClicked_FFB7F2C64CCE8186C44DD79E0DE5E262(); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.OnBigMapCloseButtonClicked_FFB7F2C64CCE8186C44DD79E0DE5E262 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnTutorialSequenceRequested_FF6012F34DFA7DCC30FDB6A6466B2ED6(bool bPlay); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.OnTutorialSequenceRequested_FF6012F34DFA7DCC30FDB6A6466B2ED6 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnBattleModeChanged_7DA817F44FEB2184DBF2929C1B070EE7(char NewModeType); // DelegateFunction WB_SolarBattleControll.WB_SolarBattleControll_C.OnBattleModeChanged_7DA817F44FEB2184DBF2929C1B070EE7 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnBackKey(enum class EWidgetBackKeyType BackKeyType); // Function WB_SolarBattleControll.WB_SolarBattleControll_C.OnBackKey // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnHide(); // Function WB_SolarBattleControll.WB_SolarBattleControll_C.OnHide // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnShow(); // Function WB_SolarBattleControll.WB_SolarBattleControll_C.OnShow // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnSolarUIOpened(); // Function WB_SolarBattleControll.WB_SolarBattleControll_C.OnSolarUIOpened // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnSolarUIClosed(); // Function WB_SolarBattleControll.WB_SolarBattleControll_C.OnSolarUIClosed // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function WB_SolarBattleControll.WB_SolarBattleControll_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Destruct(); // Function WB_SolarBattleControll.WB_SolarBattleControll_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function WB_SolarBattleControll.WB_SolarBattleControll_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function WB_SolarBattleControll.WB_SolarBattleControll_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void OnSpectateStateChanged(bool IsSpectating); // Function WB_SolarBattleControll.WB_SolarBattleControll_C.OnSpectateStateChanged // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FString SetBattleUISubItemVisibilityByGameMode(enum class ECustomGameModeTypeForUI GameModeType); // Function WB_SolarBattleControll.WB_SolarBattleControll_C.SetBattleUISubItemVisibilityByGameMode // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetChangeProfessionBtnVisibility(bool Visible); // Function WB_SolarBattleControll.WB_SolarBattleControll_C.SetChangeProfessionBtnVisibility // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BindEventToSetWidgetVisibility(); // Function WB_SolarBattleControll.WB_SolarBattleControll_C.BindEventToSetWidgetVisibility // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnWidgetVisibilitySet(struct UObject* Publisher, struct UObject* Payload, struct TArray<struct FString>& MetaData); // Function WB_SolarBattleControll.WB_SolarBattleControll_C.OnWidgetVisibilitySet // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ScreenOrientation(enum class EScreenOrientation inScreenOrientation); // Function WB_SolarBattleControll.WB_SolarBattleControll_C.ScreenOrientation // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function WB_SolarBattleControll.WB_SolarBattleControll_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_WB_SolarBattleControll(int32_t EntryPoint); // Function WB_SolarBattleControll.WB_SolarBattleControll_C.ExecuteUbergraph_WB_SolarBattleControll // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

