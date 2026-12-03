// BlueprintGeneratedClass BP_Formula_BattleRoyale.BP_Formula_BattleRoyale_C
// Size: 0x550 (Inherited: 0x4a4)
struct ABP_Formula_BattleRoyale_C : ABP_FormulaBase_C {
	int32_t WarmGameExp; // 0x4a4(0x04)
	struct TMap<struct ASolarPlayerState*, bool> WeaponExp; // 0x4a8(0x50)
	struct TSet<int32_t> WarmGameIdSet; // 0x4f8(0x50)
	struct ABP_DefenderManager_C* DefenderManager; // 0x548(0x08)

	struct TArray<struct FSettlementReward> GetSettlementRewards(struct ASolarPlayerState* InPS); // Function BP_Formula_BattleRoyale.BP_Formula_BattleRoyale_C.GetSettlementRewards // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool IsSettlementBagItem(struct ASolarPlayerState* InPS); // Function BP_Formula_BattleRoyale.BP_Formula_BattleRoyale_C.IsSettlementBagItem // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetDefenderManager(struct ABP_DefenderManager_C*& Output_Get); // Function BP_Formula_BattleRoyale.BP_Formula_BattleRoyale_C.GetDefenderManager // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void MVPLifeTimeScore(float Life Time, float& LTMVPScore); // Function BP_Formula_BattleRoyale.BP_Formula_BattleRoyale_C.MVPLifeTimeScore // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetStrategyGuideConditions(struct ASolarPlayerState* InPS, struct TArray<int32_t>& OutResult); // Function BP_Formula_BattleRoyale.BP_Formula_BattleRoyale_C.GetStrategyGuideConditions // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	int32_t CalculateTeamRank(struct ASolarPlayerState* InPS); // Function BP_Formula_BattleRoyale.BP_Formula_BattleRoyale_C.CalculateTeamRank // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	int32_t CalculatePlayerRank(struct ASolarPlayerState* InPS); // Function BP_Formula_BattleRoyale.BP_Formula_BattleRoyale_C.CalculatePlayerRank // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	float BattleStateDealFloat(float Input); // Function BP_Formula_BattleRoyale.BP_Formula_BattleRoyale_C.BattleStateDealFloat // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	int32_t BattleStateDealInt(int32_t Input); // Function BP_Formula_BattleRoyale.BP_Formula_BattleRoyale_C.BattleStateDealInt // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetBattleState(enum class E_BattleState_BattleRoyale& State); // Function BP_Formula_BattleRoyale.BP_Formula_BattleRoyale_C.GetBattleState // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	float GetKDA(struct ASolarPlayerState* InPS); // Function BP_Formula_BattleRoyale.BP_Formula_BattleRoyale_C.GetKDA // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct TArray<struct FSettlementParam_ExtraRewardInfo> GetExtraRewards(struct ASolarPlayerState* InPS); // Function BP_Formula_BattleRoyale.BP_Formula_BattleRoyale_C.GetExtraRewards // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetPlayerData(struct ASolarPlayerState* Player, int32_t& KillCount, int32_t& KillDown, int32_t& Assist, int32_t& SaveCount, float& LifeTime, float& CauseDamage, int32_t& Rank, int32_t& TeamRank, int32_t& DeathCount, bool& TeamAced, bool& IsMVP, bool& IsCustomRoomActive, enum class E_DefenderPlayerType& DefenderType); // Function BP_Formula_BattleRoyale.BP_Formula_BattleRoyale_C.GetPlayerData // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	int32_t GetZomborg(struct ASolarPlayerState* InPS); // Function BP_Formula_BattleRoyale.BP_Formula_BattleRoyale_C.GetZomborg // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetCharacterExp(struct ASolarPlayerState* InPS, int32_t& OutGetExp, struct TArray<int32_t>& OutReason); // Function BP_Formula_BattleRoyale.BP_Formula_BattleRoyale_C.GetCharacterExp // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	int32_t GetAccountExp(struct ASolarPlayerState* InPS); // Function BP_Formula_BattleRoyale.BP_Formula_BattleRoyale_C.GetAccountExp // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
};

