// BlueprintGeneratedClass BP_BTS_GiveItem.BP_BTS_GiveItem_C
// Size: 0xc4 (Inherited: 0x98)
struct UBP_BTS_GiveItem_C : UBTService_BlueprintBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x98(0x08)
	struct ASolarBotAIController* SelfController; // 0xa0(0x08)
	struct APawn* ControlledPawn; // 0xa8(0x08)
	struct TArray<int32_t> NewVar_1; // 0xb0(0x10)
	float TimePeriod; // 0xc0(0x04)

	void GiveItem(); // Function BP_BTS_GiveItem.BP_BTS_GiveItem_C.GiveItem // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveSearchStartAI(struct AAIController* OwnerController, struct APawn* ControlledPawn); // Function BP_BTS_GiveItem.BP_BTS_GiveItem_C.ReceiveSearchStartAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveTickAI(struct AAIController* OwnerController, struct APawn* ControlledPawn, float DeltaSeconds); // Function BP_BTS_GiveItem.BP_BTS_GiveItem_C.ReceiveTickAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveActivationAI(struct AAIController* OwnerController, struct APawn* ControlledPawn); // Function BP_BTS_GiveItem.BP_BTS_GiveItem_C.ReceiveActivationAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_BTS_GiveItem(int32_t EntryPoint); // Function BP_BTS_GiveItem.BP_BTS_GiveItem_C.ExecuteUbergraph_BP_BTS_GiveItem // (Final|UbergraphFunction) // @ game+0x5764a50
};

