// BlueprintGeneratedClass BP_BTS_AngleCal.BP_BTS_AngleCal_C
// Size: 0x128 (Inherited: 0x98)
struct UBP_BTS_AngleCal_C : UBTService_BlueprintBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x98(0x08)
	struct FBlackboardKeySelector TheOtherOne; // 0xa0(0x28)
	struct FBlackboardKeySelector DotAngle; // 0xc8(0x28)
	struct FBlackboardKeySelector LeftOrRight; // 0xf0(0x28)
	struct ASolarBotAIController* SelfController; // 0x118(0x08)
	struct APawn* ControlledPawn; // 0x120(0x08)

	void ReceiveTickAI(struct AAIController* OwnerController, struct APawn* ControlledPawn, float DeltaSeconds); // Function BP_BTS_AngleCal.BP_BTS_AngleCal_C.ReceiveTickAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveSearchStartAI(struct AAIController* OwnerController, struct APawn* ControlledPawn); // Function BP_BTS_AngleCal.BP_BTS_AngleCal_C.ReceiveSearchStartAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveActivationAI(struct AAIController* OwnerController, struct APawn* ControlledPawn); // Function BP_BTS_AngleCal.BP_BTS_AngleCal_C.ReceiveActivationAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_BTS_AngleCal(int32_t EntryPoint); // Function BP_BTS_AngleCal.BP_BTS_AngleCal_C.ExecuteUbergraph_BP_BTS_AngleCal // (Final|UbergraphFunction) // @ game+0x5764a50
};

