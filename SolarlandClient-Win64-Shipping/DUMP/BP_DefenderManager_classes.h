// BlueprintGeneratedClass BP_DefenderManager.BP_DefenderManager_C
// Size: 0x400 (Inherited: 0x3e0)
struct ABP_DefenderManager_C : ADefenderManager {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x3e0(0x08)
	float ShowTime-Dazzling; // 0x3e8(0x04)
	float ShowTime-Defender; // 0x3ec(0x04)
	float ShowTime-Self; // 0x3f0(0x04)
	enum class E_State_DefenderManager UiState; // 0x3f4(0x01)
	char pad_3F5[0x3]; // 0x3f5(0x03)
	int32_t TerminatorReward; // 0x3f8(0x04)
	bool DataReady; // 0x3fc(0x01)
	bool bBattleStarted; // 0x3fd(0x01)
	bool bSkipDefenderShow; // 0x3fe(0x01)
	bool bSkipOpeningHUD; // 0x3ff(0x01)

	struct FString GetModuleName(); // Function BP_DefenderManager.BP_DefenderManager_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	int32_t GetNowTeamShowType(); // Function BP_DefenderManager.BP_DefenderManager_C.GetNowTeamShowType // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool CheckTeamShowIsStart(); // Function BP_DefenderManager.BP_DefenderManager_C.CheckTeamShowIsStart // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	float GetShowTimeByType(int32_t Type); // Function BP_DefenderManager.BP_DefenderManager_C.GetShowTimeByType // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnDefenderShowStart(); // Function BP_DefenderManager.BP_DefenderManager_C.OnDefenderShowStart // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	float GetTotalTime(); // Function BP_DefenderManager.BP_DefenderManager_C.GetTotalTime // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnRep_BattleStarted(); // Function BP_DefenderManager.BP_DefenderManager_C.OnRep_BattleStarted // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DataTraceDefender(struct ASolarPlayerState* Target, struct FString& Name, struct FString& Data); // Function BP_DefenderManager.BP_DefenderManager_C.DataTraceDefender // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetExtraReward(int32_t& Reward); // Function BP_DefenderManager.BP_DefenderManager_C.GetExtraReward // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void SetShowTime(float ShowTime-Self, float ShowTime-Defender, float ShowTime-Dazzling); // Function BP_DefenderManager.BP_DefenderManager_C.SetShowTime // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnRep_UIState(); // Function BP_DefenderManager.BP_DefenderManager_C.OnRep_UIState // (HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnDefenderDataReady(); // Function BP_DefenderManager.BP_DefenderManager_C.OnDefenderDataReady // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ShowDefenderUIForReplay(); // Function BP_DefenderManager.BP_DefenderManager_C.ShowDefenderUIForReplay // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ShowDefenderUI(); // Function BP_DefenderManager.BP_DefenderManager_C.ShowDefenderUI // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnDefenderAllActorReady(); // Function BP_DefenderManager.BP_DefenderManager_C.OnDefenderAllActorReady // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnHeroPickEndToShowTeamUI(); // Function BP_DefenderManager.BP_DefenderManager_C.OnHeroPickEndToShowTeamUI // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnUIStateChanged(enum class E_State_DefenderManager UiState); // Function BP_DefenderManager.BP_DefenderManager_C.OnUIStateChanged // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void [S]ShowDefenderUI(); // Function BP_DefenderManager.BP_DefenderManager_C.[S]ShowDefenderUI // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_DefenderManager.BP_DefenderManager_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_DefenderManager(int32_t EntryPoint); // Function BP_DefenderManager.BP_DefenderManager_C.ExecuteUbergraph_BP_DefenderManager // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

