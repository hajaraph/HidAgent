// BlueprintGeneratedClass BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C
// Size: 0x3f0 (Inherited: 0x1f9)
struct UBP_Logic_BattleRoyale_C : UBP_Logic_Framework_C {
	char pad_1F9[0x7]; // 0x1f9(0x07)
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x200(0x08)
	int32_t WaitTime; // 0x208(0x04)
	char pad_20C[0x4]; // 0x20c(0x04)
	struct TArray<struct APlayerStart*> WaitinglandStart; // 0x210(0x10)
	struct ABP_GameState_BattleRoyale_C* GameState; // 0x220(0x08)
	struct FMulticastInlineDelegate OnGoInToBattleState; // 0x228(0x10)
	bool bWarmGame; // 0x238(0x01)
	char pad_239[0x7]; // 0x239(0x07)
	struct FSolarTablesData_WarmGameMode WarmGameInfo; // 0x240(0x78)
	struct UBP_MapInfoComponent_C* MapInfo; // 0x2b8(0x08)
	int32_t ShrinkIndex; // 0x2c0(0x04)
	char pad_2C4[0x4]; // 0x2c4(0x04)
	struct ABP_BattleRoylePoisonCircle_C* PoisonCircle; // 0x2c8(0x08)
	enum class E_BattleState_BattleRoyale ModeBattleState; // 0x2d0(0x01)
	char pad_2D1[0x7]; // 0x2d1(0x07)
	struct TArray<struct FVector> AirDropPosHistoryRecord; // 0x2d8(0x10)
	int32_t AiLevel; // 0x2e8(0x04)
	int32_t TotalPlayer; // 0x2ec(0x04)
	struct ABP_ReviveItemManger_BattleRoyale_C* ReviveManager; // 0x2f0(0x08)
	struct ABP_Formula_BattleRoyale_C* BR Formula Manager; // 0x2f8(0x08)
	int32_t TeamMemberCount; // 0x300(0x04)
	char pad_304[0x4]; // 0x304(0x04)
	struct TArray<struct ASCMPlayerState*> PlayersQuitOnWaitingLand; // 0x308(0x10)
	int32_t PlayerCountMax; // 0x318(0x04)
	bool bCanSpawnAI; // 0x31c(0x01)
	char pad_31D[0x3]; // 0x31d(0x03)
	struct ABP_BattleRoylePoisonCircle_C* PoisonCircleClass; // 0x320(0x08)
	struct ABP_DefenderManager_C* DefenderManager; // 0x328(0x08)
	struct TArray<float> RadiusArr; // 0x330(0x10)
	int32_t AILevelMax; // 0x340(0x04)
	char pad_344[0x4]; // 0x344(0x04)
	struct FMulticastInlineDelegate BattleStateChanged; // 0x348(0x10)
	int32_t PlayerCountBattleStart; // 0x358(0x04)
	int32_t ChestSpawnerID; // 0x35c(0x04)
	struct UGameplayAbility* CelebrateWinnerGAClass; // 0x360(0x08)
	struct TArray<float> MinOffsetArr; // 0x368(0x10)
	struct TArray<float> MaxOffsetArr; // 0x378(0x10)
	struct TMap<int32_t, struct FExpSpringPreSelectData> ExpSpringTimelineData; // 0x388(0x50)
	int32_t ReviveItemNum; // 0x3d8(0x04)
	char pad_3DC[0x4]; // 0x3dc(0x04)
	struct TArray<float> PoisonDamageArr; // 0x3e0(0x10)

	bool ReadyToFinal(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.ReadyToFinal // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Buddy Event(int32_t DelaySpawnTime, struct FString EventIDStr, struct FGameplayEventFilterConfig GEFConfig); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.Buddy Event // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnDefenderShowStart(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.OnDefenderShowStart // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InitSafeArea(struct TArray<struct FReduceSafeAreaExecutorData>& Array); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.InitSafeArea // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InitExpSpringPoint(struct TArray<struct FName>& RowNameList, struct UDataTable*& BattleTimeline); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.InitExpSpringPoint // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_Logic_BattleRoyale_AutoGenFunc(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.BP_Logic_BattleRoyale_AutoGenFunc // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetWeaponIDByCharacter(struct ASolarCharacter* InCharacter, int32_t InSlot, int32_t& OutWeaponID); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.GetWeaponIDByCharacter // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetPlayerDataTraceByPlayer(struct ABattleRoyalePlayerState* InPlayerState, struct TMap<struct FString, struct FString>& Map); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.GetPlayerDataTraceByPlayer // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void HandleWinnerTeamPostSlomo(struct ASolarTeamInfo* WinnerTeam); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.HandleWinnerTeamPostSlomo // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void HandleWinnerTeamPreSlomo(struct ASolarTeamInfo* WinnerTeam); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.HandleWinnerTeamPreSlomo // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Custom Room Start(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.Custom Room Start // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SendItemToPlayer(struct ASolarPlayerState* Player, struct TMap<int32_t, int32_t>& ItemMap); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.SendItemToPlayer // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetVehicleDataTrace(struct TMap<struct FString, struct FString>& Map); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.GetVehicleDataTrace // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void Init Poison Circle(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.Init Poison Circle // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSkillStateByBattleState(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.SetSkillStateByBattleState // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	int32_t Get Shrink Index(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.Get Shrink Index // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetWeaponID(int32_t ItemID, int32_t& weaponid); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.GetWeaponID // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void VehicleDataTrace(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.VehicleDataTrace // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetPlayerDataTrace(struct ABattleRoyalePlayerState* Player, struct TMap<struct FString, struct FString>& Map); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.GetPlayerDataTrace // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	bool ReceivePlayerReJoinRequest(struct FString PlayerID, struct FString& ErrorMsg); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.ReceivePlayerReJoinRequest // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetAiLevel(struct ASolarPlayerState* Target, int32_t& DefaultDifficultyLevel); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.GetAiLevel // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void Get Config(struct UCFG_BattleRoyale_C*& CFG); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.Get Config // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void DataTrace(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.DataTrace // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdatePlayerData(struct ASolarPlayerState* Target); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.UpdatePlayerData // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreSettleDeal(struct ASCMPlayerState* Player, enum class ESCMPlayerOutType OutType); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.PreSettleDeal // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Will Master Leaving Disband Room(bool& Result); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.Will Master Leaving Disband Room // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void Is Master Disbanding Legal(bool& Result); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.Is Master Disbanding Legal // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void Is Kick Out Legal(bool& Result); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.Is Kick Out Legal // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void Is Side Switch Legal(bool& Result); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.Is Side Switch Legal // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void BuyResurrectionDeal(struct APlayerState* Player); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.BuyResurrectionDeal // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool IsLamster(struct ASCMPlayerState* Player, enum class ESCMPlayerOutType Index); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.IsLamster // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	bool CanPlayerBattle(struct ASCMPlayerState* Player); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.CanPlayerBattle // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetConiReviveManager(struct ABP_ReviveItemManger_BattleRoyale_C*& Output_Get); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.GetConiReviveManager // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void QuitImmediately(enum class ESCMPlayerOutType Index, struct ASCMPlayerState* InputPin, bool& SendToSettle); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.QuitImmediately // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Update Player Data Trace(struct ASCMPlayerState* PlayerState); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.Update Player Data Trace // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Create Airdrop(int32_t ChestID, int32_t Num, int32_t NoticeID, struct FGameplayEventFilterConfig Config, bool IsSuperAirDrop); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.Create Airdrop // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void StartCruising(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.StartCruising // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InitElements(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.InitElements // (Private|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Get Map Info(struct UBP_MapInfoComponent_C*& MapInfo); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.Get Map Info // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void UpdateBattleState(enum class E_BattleState_BattleRoyale NewState); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.UpdateBattleState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetGameState(struct ABP_GameState_BattleRoyale_C*& Output_Get); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.GetGameState // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetPlayerStartOnWaitingland(struct TArray<struct APlayerStart*>& PlayerStarts); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.GetPlayerStartOnWaitingland // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetBattleRoyaleMode(struct ABP_Mode_BattleRoyale_C*& AsBP SCM Battle Royale); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.GetBattleRoyaleMode // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void InitModeSetting(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.InitModeSetting // (Protected|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GMSpawnAI(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.GMSpawnAI // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreSettle(struct ASCMPlayerState* Player, enum class ESCMPlayerOutType OutType); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.PreSettle // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BattleInitFinished(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.BattleInitFinished // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlayerJoinBattle(struct ASCMPlayerState* NewPlayer, bool IsAI); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.ReceivePlayerJoinBattle // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlayerBattleEnd(struct ASCMPlayerState* Player, enum class ESCMPlayerOutType OutType); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.ReceivePlayerBattleEnd // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnMatchingClosed(int32_t RPCId); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.OnMatchingClosed // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Snapshot(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.Snapshot // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void VehicleSnapshot(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.VehicleSnapshot // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void HandleMatchHasStarted(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.HandleMatchHasStarted // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReportEndPlayerBattleBI(struct ASCMPlayerState* PlayerState); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.ReportEndPlayerBattleBI // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_Logic_BattleRoyale(int32_t EntryPoint); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.ExecuteUbergraph_BP_Logic_BattleRoyale // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
	void BattleStateChanged__DelegateSignature(enum class E_BattleState_BattleRoyale NewState); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.BattleStateChanged__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnGoInToBattleState__DelegateSignature(); // Function BP_Logic_BattleRoyale.BP_Logic_BattleRoyale_C.OnGoInToBattleState__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

