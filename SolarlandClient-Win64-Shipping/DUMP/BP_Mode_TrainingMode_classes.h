// BlueprintGeneratedClass BP_Mode_TrainingMode.BP_Mode_TrainingMode_C
// Size: 0xa50 (Inherited: 0xa40)
struct ABP_Mode_TrainingMode_C : ATrainingGameMode {
	struct UBP_Logic_TrainingMode_C* BP_TrainingIslandLogic; // 0xa40(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0xa48(0x08)

	struct TArray<int32_t> GetRandomAISkinID(struct ASolarPlayerState* InPS, bool bOnlyLowerPos); // Function BP_Mode_TrainingMode.BP_Mode_TrainingMode_C.GetRandomAISkinID // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	int32_t GetRandomSkinByCharacterID(int32_t InCharacterId, int32_t InQuality); // Function BP_Mode_TrainingMode.BP_Mode_TrainingMode_C.GetRandomSkinByCharacterID // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void UpdatePlayerData(int32_t CharacterSkinID, int32_t CharacterBagID, int32_t CharacterBagTrailID, int32_t CharacterCapsuleID, struct ASolarPlayerState* PlayerState); // Function BP_Mode_TrainingMode.BP_Mode_TrainingMode_C.UpdatePlayerData // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void InitCharacterClassPath(int32_t CharacterID); // Function BP_Mode_TrainingMode.BP_Mode_TrainingMode_C.InitCharacterClassPath // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct TArray<int32_t> GetRandomAISkinIDByEliminateIDs(struct TArray<int32_t>& EliminateIDs); // Function BP_Mode_TrainingMode.BP_Mode_TrainingMode_C.GetRandomAISkinIDByEliminateIDs // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void UpdateBotPlayerData(struct ASolarPlayerState* PlayerState, int32_t CharacterSkinQuality, int32_t BackpackQuality, int32_t BackpackTrailQuality, int32_t CapsuleQuality, int32_t DeathBoxSkinQuality, int32_t WeaponSkinQuality, int32_t VehicleSkinQuality, int32_t KillNotifyQuality); // Function BP_Mode_TrainingMode.BP_Mode_TrainingMode_C.UpdateBotPlayerData // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnReceiveBattleStart(); // Function BP_Mode_TrainingMode.BP_Mode_TrainingMode_C.OnReceiveBattleStart // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void ReceiveBeginPlay(); // Function BP_Mode_TrainingMode.BP_Mode_TrainingMode_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnReceivePlayerBattleStart(struct APlayerController* PlayerController); // Function BP_Mode_TrainingMode.BP_Mode_TrainingMode_C.OnReceivePlayerBattleStart // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnReceivePlayerLogin(struct APlayerController* PlayerController); // Function BP_Mode_TrainingMode.BP_Mode_TrainingMode_C.OnReceivePlayerLogin // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
};

