// BlueprintGeneratedClass BattleRoyaleGameModeAIComp_Custom.BattleRoyaleGameModeAIComp_Custom_C
// Size: 0x548 (Inherited: 0x510)
struct UBattleRoyaleGameModeAIComp_Custom_C : USBattleRoyaleGameModeAIComp {
	int32_t AllBOT_Num; // 0x510(0x04)
	char pad_514[0x4]; // 0x514(0x04)
	struct TArray<struct ABP_SolarCharacterPlayer_C*> AllBOT_Falling; // 0x518(0x10)
	struct ABP_SolarCharacterPlayer_C* Player; // 0x528(0x08)
	bool IsCustomMod; // 0x530(0x01)
	char pad_531[0x7]; // 0x531(0x07)
	struct TArray<struct ASCMPlayerState*> AllRealPlayers; // 0x538(0x10)

	void OnGameModeHandleMatchHasStarted(bool& bOutSuccess, struct TArray<struct UGameModeCompBase*>& ComponentCollection); // Function BattleRoyaleGameModeAIComp_Custom.BattleRoyaleGameModeAIComp_Custom_C.OnGameModeHandleMatchHasStarted // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnGameModeStartPlay(bool& bOutSuccess, struct TArray<struct UGameModeCompBase*>& ComponentCollection); // Function BattleRoyaleGameModeAIComp_Custom.BattleRoyaleGameModeAIComp_Custom_C.OnGameModeStartPlay // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

