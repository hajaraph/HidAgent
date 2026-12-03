// BlueprintGeneratedClass BP_BTS_AngleToEnemy_Bigger.BP_BTS_AngleToEnemy_Bigger_C
// Size: 0x128 (Inherited: 0x98)
struct UBP_BTS_AngleToEnemy_Bigger_C : UBTService_BlueprintBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x98(0x08)
	struct ASolarBotAIController* SelfController; // 0xa0(0x08)
	struct APawn* ControlledPawn; // 0xa8(0x08)
	struct FBlackboardKeySelector Angle; // 0xb0(0x28)
	struct FBlackboardKeySelector Guest; // 0xd8(0x28)
	struct FBlackboardKeySelector Host; // 0x100(0x28)

	void ReceiveActivationAI(struct AAIController* OwnerController, struct APawn* ControlledPawn); // Function BP_BTS_AngleToEnemy_Bigger.BP_BTS_AngleToEnemy_Bigger_C.ReceiveActivationAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveSearchStartAI(struct AAIController* OwnerController, struct APawn* ControlledPawn); // Function BP_BTS_AngleToEnemy_Bigger.BP_BTS_AngleToEnemy_Bigger_C.ReceiveSearchStartAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveTickAI(struct AAIController* OwnerController, struct APawn* ControlledPawn, float DeltaSeconds); // Function BP_BTS_AngleToEnemy_Bigger.BP_BTS_AngleToEnemy_Bigger_C.ReceiveTickAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_BTS_AngleToEnemy_Bigger(int32_t EntryPoint); // Function BP_BTS_AngleToEnemy_Bigger.BP_BTS_AngleToEnemy_Bigger_C.ExecuteUbergraph_BP_BTS_AngleToEnemy_Bigger // (Final|UbergraphFunction) // @ game+0x5764a50
};

