// BlueprintGeneratedClass BTDecorators_VehicleProp.BTDecorators_VehicleProp_C
// Size: 0xe4 (Inherited: 0xa0)
struct UBTDecorators_VehicleProp_C : UBTDecorator_BlueprintBase {
	struct FBlackboardKeySelector Host; // 0xa0(0x28)
	int32_t PropPercent; // 0xc8(0x04)
	char pad_CC[0x4]; // 0xcc(0x04)
	struct FMulticastInlineDelegate NewEventDispatcher_1; // 0xd0(0x10)
	float CharacterHP; // 0xe0(0x04)

	bool PerformConditionCheckAI(struct AAIController* OwnerController, struct APawn* ControlledPawn); // Function BTDecorators_VehicleProp.BTDecorators_VehicleProp_C.PerformConditionCheckAI // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void NewEventDispatcher_0__DelegateSignature(); // Function BTDecorators_VehicleProp.BTDecorators_VehicleProp_C.NewEventDispatcher_0__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

