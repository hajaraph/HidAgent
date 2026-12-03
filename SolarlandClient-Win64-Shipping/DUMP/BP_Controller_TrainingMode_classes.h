// BlueprintGeneratedClass BP_Controller_TrainingMode.BP_Controller_TrainingMode_C
// Size: 0x185c (Inherited: 0x185c)
struct ABP_Controller_TrainingMode_C : ABP_Controller_Framework_C {

	void DebugUpdateTask(); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.DebugUpdateTask // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void DebugInitTask(); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.DebugInitTask // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FIntPoint GetMobileStandardScreenSize(); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.GetMobileStandardScreenSize // (Event|Protected|HasDefaults|BlueprintEvent|Const) // @ game+0xe0f340
	void SolarGM_ShowBattleResultReviewBusinessCard(bool bVisible); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.SolarGM_ShowBattleResultReviewBusinessCard // (Exec|Event|Public|BlueprintEvent) // @ game+0xe0f340
	bool IsMatching(); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.IsMatching // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void RecordSpectateInfoToBI(struct FSpectateReportInfo& SpectateReportInfo); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.RecordSpectateInfoToBI // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void NotifyCrouchIsLocked(); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.NotifyCrouchIsLocked // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void DebugSetPlayerData(); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.DebugSetPlayerData // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FIntPoint GetCustomStandardScreenSize(); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.GetCustomStandardScreenSize // (Event|Protected|HasDefaults|BlueprintEvent|Const) // @ game+0xe0f340
	void CustomModeShowNotice(int32_t InType, int32_t InNoticeID, struct UObject* InClass, float InTime, struct FString InText, struct UObject* InIcon, int32_t InNoticeColor); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.CustomModeShowNotice // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void UpdateAiPalRate(int32_t Rate); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.UpdateAiPalRate // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void UpdateEnableAiPalRate(int32_t Rate); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.UpdateEnableAiPalRate // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ReceiveEndPlay(enum class EEndPlayReason EndPlayReason); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.ReceiveEndPlay // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void SolarGM_BattleLua(struct FString CmdName, struct TArray<struct FString>& Params); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.SolarGM_BattleLua // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void NotifyMonsterSpawn(); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.NotifyMonsterSpawn // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ReceiveBeginPlay(); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnCharacterDeathLua(); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.OnCharacterDeathLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetNoticeLocalText(int32_t InNoticeID, struct TMap<struct FString, struct FString>& InNoticeParams); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.GetNoticeLocalText // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void OnNotifyLockPlayer(struct FString Name); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.OnNotifyLockPlayer // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void UploadReplayMonitor(bool bIsKillCam); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.UploadReplayMonitor // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SetInputActionSwitch(int32_t ActionID, bool bOn); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.SetInputActionSwitch // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnCharacterRebirthLua(); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.OnCharacterRebirthLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void TryRecordBattlePlayerData(); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.TryRecordBattlePlayerData // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void LuaShowUI(struct FString WidgetPath, struct FString UIName); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.LuaShowUI // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ShowBackpackUI(); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.ShowBackpackUI // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	int32_t QueryStage(); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.QueryStage // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void MeerkatTriggerReport(struct FString Value); // Function BP_Controller_TrainingMode.BP_Controller_TrainingMode_C.MeerkatTriggerReport // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
};

