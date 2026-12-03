// BlueprintGeneratedClass BTT_SetFollowDistance.BTT_SetFollowDistance_C
// Size: 0x110 (Inherited: 0xa8)
struct UBTT_SetFollowDistance_C : UBTTask_BlueprintBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xa8(0x08)
	struct FBlackboardKeySelector Distance; // 0xb0(0x28)
	struct ASolarCharacter* SelfActor; // 0xd8(0x08)
	struct TArray<int32_t> Close; // 0xe0(0x10)
	struct TArray<int32_t> Middle; // 0xf0(0x10)
	struct TArray<int32_t> Far; // 0x100(0x10)

	void ReceiveExecuteAI(struct AAIController* OwnerController, struct APawn* ControlledPawn); // Function BTT_SetFollowDistance.BTT_SetFollowDistance_C.ReceiveExecuteAI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BTT_SetFollowDistance(int32_t EntryPoint); // Function BTT_SetFollowDistance.BTT_SetFollowDistance_C.ExecuteUbergraph_BTT_SetFollowDistance // (Final|UbergraphFunction) // @ game+0x5764a50
};

