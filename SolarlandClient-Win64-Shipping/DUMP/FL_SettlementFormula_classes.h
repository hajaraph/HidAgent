// BlueprintGeneratedClass FL_SettlementFormula.FL_SettlementFormula_C
// Size: 0x28 (Inherited: 0x28)
struct UFL_SettlementFormula_C : UBlueprintFunctionLibrary {

	void IntCompareReward(int32_t Source, int32_t Condition, struct TMap<int32_t, int32_t> Item-Count, float Weight, struct UObject* __WorldContext, struct FString& Desc, struct FString& ItemList); // Function FL_SettlementFormula.FL_SettlementFormula_C.IntCompareReward // (Static|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetCommonExtraRewards(int32_t SaveNum, int32_t KillNum, int32_t AssitNum, float DamageValue, struct UObject* __WorldContext, struct TArray<struct FSettlementParam_ExtraRewardInfo>& NewParam); // Function FL_SettlementFormula.FL_SettlementFormula_C.GetCommonExtraRewards // (Static|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void Combine Reward Item(struct TArray<struct FString>& RewardList, struct UObject* __WorldContext, struct FString& RewardString); // Function FL_SettlementFormula.FL_SettlementFormula_C.Combine Reward Item // (Static|Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void FormatRewardItem(float Weight, int32_t ItemID, int32_t ItemCount, struct UObject* __WorldContext, struct FString& ItemString); // Function FL_SettlementFormula.FL_SettlementFormula_C.FormatRewardItem // (Static|Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
};

