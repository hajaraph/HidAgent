// BlueprintGeneratedClass BP_SequenceEventReceiver.BP_SequenceEventReceiver_C
// Size: 0x2f0 (Inherited: 0x2e0)
struct ABP_SequenceEventReceiver_C : AActor {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x2e0(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x2e8(0x08)

	void PauseCopy(); // Function BP_SequenceEventReceiver.BP_SequenceEventReceiver_C.PauseCopy // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ShowUICopy(); // Function BP_SequenceEventReceiver.BP_SequenceEventReceiver_C.ShowUICopy // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPlayRateCopy(float PlayRate); // Function BP_SequenceEventReceiver.BP_SequenceEventReceiver_C.SetPlayRateCopy // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function BP_SequenceEventReceiver.BP_SequenceEventReceiver_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void ShowUI(); // Function BP_SequenceEventReceiver.BP_SequenceEventReceiver_C.ShowUI // (BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void Pause(); // Function BP_SequenceEventReceiver.BP_SequenceEventReceiver_C.Pause // (BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void SetPlayRate(float PlayRate); // Function BP_SequenceEventReceiver.BP_SequenceEventReceiver_C.SetPlayRate // (BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void ExecuteUbergraph_BP_SequenceEventReceiver(int32_t EntryPoint); // Function BP_SequenceEventReceiver.BP_SequenceEventReceiver_C.ExecuteUbergraph_BP_SequenceEventReceiver // (Final|UbergraphFunction) // @ game+0x5764a50
};

