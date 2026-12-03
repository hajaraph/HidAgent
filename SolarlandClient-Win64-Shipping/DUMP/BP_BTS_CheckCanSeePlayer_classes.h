// BlueprintGeneratedClass BP_BTS_CheckCanSeePlayer.BP_BTS_CheckCanSeePlayer_C
// Size: 0xec (Inherited: 0x98)
struct UBP_BTS_CheckCanSeePlayer_C : UBTService_BlueprintBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x98(0x08)
	struct ASolarBotAIController* SelfController; // 0xa0(0x08)
	struct APawn* ControlledPawn; // 0xa8(0x08)
	struct TArray<struct ABP_SolarCharacterPlayer_C*> Players; // 0xb0(0x10)
	struct FBlackboardKeySelector SeenByPlayer; // 0xc0(0x28)
	float DistanceCheck; // 0xe8(0x04)

	void ReceiveTickAI(struct AAIController* OwnerController, struct APawn* ControlledPawn, float DeltaSeconds); // Function BP_BTS_CheckCanSeePlayer.BP_BTS_CheckCanSeePlayer_C.ReceiveTickAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveSearchStartAI(struct AAIController* OwnerController, struct APawn* ControlledPawn); // Function BP_BTS_CheckCanSeePlayer.BP_BTS_CheckCanSeePlayer_C.ReceiveSearchStartAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveActivationAI(struct AAIController* OwnerController, struct APawn* ControlledPawn); // Function BP_BTS_CheckCanSeePlayer.BP_BTS_CheckCanSeePlayer_C.ReceiveActivationAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_BTS_CheckCanSeePlayer(int32_t EntryPoint); // Function BP_BTS_CheckCanSeePlayer.BP_BTS_CheckCanSeePlayer_C.ExecuteUbergraph_BP_BTS_CheckCanSeePlayer // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

