// BlueprintGeneratedClass BP_BotSpawner_TrainingMode.BP_BotSpawner_TrainingMode_C
// Size: 0x3db (Inherited: 0x378)
struct ABP_BotSpawner_TrainingMode_C : ASolarBotSpawnerTraining {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x378(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x380(0x08)
	float SpawnDelay; // 0x388(0x04)
	int32_t PriWeaponID; // 0x38c(0x04)
	int32_t SecWeaponID; // 0x390(0x04)
	char pad_394[0x4]; // 0x394(0x04)
	struct USolarBotAIConfig* ConfigPreset; // 0x398(0x08)
	bool bLockHealth; // 0x3a0(0x01)
	char pad_3A1[0x7]; // 0x3a1(0x07)
	struct ATriggerBox* BoundingBox; // 0x3a8(0x08)
	int32_t PatrolIndex; // 0x3b0(0x04)
	float PatrolDelay; // 0x3b4(0x04)
	bool bCanRespawn; // 0x3b8(0x01)
	char pad_3B9[0x7]; // 0x3b9(0x07)
	struct UBehaviorTree* BehaviorTree; // 0x3c0(0x08)
	struct TArray<struct FVector> PatrolPoints; // 0x3c8(0x10)
	bool bFocusForward; // 0x3d8(0x01)
	bool bIsMoving; // 0x3d9(0x01)
	bool bPatrolReverse; // 0x3da(0x01)

	void OnMoveFinished_74D37B0048C2730CF70334B35DF1BA38(enum class EPathFollowingResult Result, struct AAIController* AIController); // Function BP_BotSpawner_TrainingMode.BP_BotSpawner_TrainingMode_C.OnMoveFinished_74D37B0048C2730CF70334B35DF1BA38 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnRequestFailed_74D37B0048C2730CF70334B35DF1BA38(); // Function BP_BotSpawner_TrainingMode.BP_BotSpawner_TrainingMode_C.OnRequestFailed_74D37B0048C2730CF70334B35DF1BA38 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_BotSpawner_TrainingMode.BP_BotSpawner_TrainingMode_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void TimerCheckBoundingBox(); // Function BP_BotSpawner_TrainingMode.BP_BotSpawner_TrainingMode_C.TimerCheckBoundingBox // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PatrolMove(); // Function BP_BotSpawner_TrainingMode.BP_BotSpawner_TrainingMode_C.PatrolMove // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void TimerCheckBotAlive(); // Function BP_BotSpawner_TrainingMode.BP_BotSpawner_TrainingMode_C.TimerCheckBotAlive // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnBotSpawned(struct ASolarBotAIController* BotController, struct ASolarCharacter* BotCharacter); // Function BP_BotSpawner_TrainingMode.BP_BotSpawner_TrainingMode_C.OnBotSpawned // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void TimerCheckBehavior(); // Function BP_BotSpawner_TrainingMode.BP_BotSpawner_TrainingMode_C.TimerCheckBehavior // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_BotSpawner_TrainingMode(int32_t EntryPoint); // Function BP_BotSpawner_TrainingMode.BP_BotSpawner_TrainingMode_C.ExecuteUbergraph_BP_BotSpawner_TrainingMode // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

