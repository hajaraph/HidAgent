// BlueprintGeneratedClass BP_BTT_SetBlackBoardKey.BP_BTT_SetBlackBoardKey_C
// Size: 0xd9 (Inherited: 0xa8)
struct UBP_BTT_SetBlackBoardKey_C : UBTTask_BlueprintBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xa8(0x08)
	struct FBlackboardKeySelector BlackboardKey; // 0xb0(0x28)
	bool TrueOrFalse; // 0xd8(0x01)

	void ReceiveExecuteAI(struct AAIController* OwnerController, struct APawn* ControlledPawn); // Function BP_BTT_SetBlackBoardKey.BP_BTT_SetBlackBoardKey_C.ReceiveExecuteAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_BTT_SetBlackBoardKey(int32_t EntryPoint); // Function BP_BTT_SetBlackBoardKey.BP_BTT_SetBlackBoardKey_C.ExecuteUbergraph_BP_BTT_SetBlackBoardKey // (Final|UbergraphFunction) // @ game+0x5764a50
};

