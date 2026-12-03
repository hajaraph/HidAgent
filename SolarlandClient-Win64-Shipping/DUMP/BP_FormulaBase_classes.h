// BlueprintGeneratedClass BP_FormulaBase.BP_FormulaBase_C
// Size: 0x4a4 (Inherited: 0x4a0)
struct ABP_FormulaBase_C : ACGFormula {
	float ExpGain-LifeTimeLimit; // 0x4a0(0x04)

	struct TMap<int32_t, int32_t> GetCollectionItemRewards(struct ASolarPlayerState* InPS); // Function BP_FormulaBase.BP_FormulaBase_C.GetCollectionItemRewards // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	int32_t GetFixedLevelExp(int32_t Origin, struct ASolarPlayerState* Player); // Function BP_FormulaBase.BP_FormulaBase_C.GetFixedLevelExp // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetStrategyGuideConditions(struct ASolarPlayerState* InPS, struct TArray<int32_t>& OutResult); // Function BP_FormulaBase.BP_FormulaBase_C.GetStrategyGuideConditions // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

