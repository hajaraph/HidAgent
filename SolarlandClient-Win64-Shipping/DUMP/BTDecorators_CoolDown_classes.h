// BlueprintGeneratedClass BTDecorators_CoolDown.BTDecorators_CoolDown_C
// Size: 0xe0 (Inherited: 0xa0)
struct UBTDecorators_CoolDown_C : UBTDecorator_BlueprintBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xa0(0x08)
	float CDmin; // 0xa8(0x04)
	float CurrentTimeLeft; // 0xac(0x04)
	bool Pass; // 0xb0(0x01)
	char pad_B1[0x3]; // 0xb1(0x03)
	float CDmax; // 0xb4(0x04)
	struct FBlackboardKeySelector BlackboardKey; // 0xb8(0x28)

	bool PerformConditionCheckAI(struct AAIController* OwnerController, struct APawn* ControlledPawn); // Function BTDecorators_CoolDown.BTDecorators_CoolDown_C.PerformConditionCheckAI // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveExecutionFinishAI(struct AAIController* OwnerController, struct APawn* ControlledPawn, enum class EBTNodeResult NodeResult); // Function BTDecorators_CoolDown.BTDecorators_CoolDown_C.ReceiveExecutionFinishAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveTickAI(struct AAIController* OwnerController, struct APawn* ControlledPawn, float DeltaSeconds); // Function BTDecorators_CoolDown.BTDecorators_CoolDown_C.ReceiveTickAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveExecutionStartAI(struct AAIController* OwnerController, struct APawn* ControlledPawn); // Function BTDecorators_CoolDown.BTDecorators_CoolDown_C.ReceiveExecutionStartAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveObserverDeactivatedAI(struct AAIController* OwnerController, struct APawn* ControlledPawn); // Function BTDecorators_CoolDown.BTDecorators_CoolDown_C.ReceiveObserverDeactivatedAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveObserverActivatedAI(struct AAIController* OwnerController, struct APawn* ControlledPawn); // Function BTDecorators_CoolDown.BTDecorators_CoolDown_C.ReceiveObserverActivatedAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BTDecorators_CoolDown(int32_t EntryPoint); // Function BTDecorators_CoolDown.BTDecorators_CoolDown_C.ExecuteUbergraph_BTDecorators_CoolDown // (Final|UbergraphFunction) // @ game+0x5764a50
};

