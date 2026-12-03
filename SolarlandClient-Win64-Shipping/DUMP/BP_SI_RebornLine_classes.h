// BlueprintGeneratedClass BP_SI_RebornLine.BP_SI_RebornLine_C
// Size: 0x300 (Inherited: 0x2e0)
struct ABP_SI_RebornLine_C : ARebornLine {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x2e0(0x08)
	struct UStaticMeshComponent* FX_Tag; // 0x2e8(0x08)
	struct UStaticMeshComponent* FX_Tag_Glow; // 0x2f0(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x2f8(0x08)

	void ReceiveBeginPlay(); // Function BP_SI_RebornLine.BP_SI_RebornLine_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void Event_SetWaitingColor(); // Function BP_SI_RebornLine.BP_SI_RebornLine_C.Event_SetWaitingColor // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Event_SetFinishColor(); // Function BP_SI_RebornLine.BP_SI_RebornLine_C.Event_SetFinishColor // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetFinishColor(); // Function BP_SI_RebornLine.BP_SI_RebornLine_C.SetFinishColor // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_SI_RebornLine(int32_t EntryPoint); // Function BP_SI_RebornLine.BP_SI_RebornLine_C.ExecuteUbergraph_BP_SI_RebornLine // (Final|UbergraphFunction) // @ game+0x5764a50
};

