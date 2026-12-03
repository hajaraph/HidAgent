// BlueprintGeneratedClass BP_GameState_TrainingMode.BP_GameState_TrainingMode_C
// Size: 0xdb8 (Inherited: 0xda8)
struct ABP_GameState_TrainingMode_C : ATrainingGameState {
	struct UBPC_PlayerManager_C* BPC_PlayerManager; // 0xda8(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0xdb0(0x08)

	void NotifyCheatedPlayer(struct ASolarPlayerState* CheatedPlayerState, struct FText& OutReason); // Function BP_GameState_TrainingMode.BP_GameState_TrainingMode_C.NotifyCheatedPlayer // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
};

