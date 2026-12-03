// BlueprintGeneratedClass BP_TrainingModeDispatcher.BP_TrainingModeDispatcher_C
// Size: 0x19b8 (Inherited: 0x19a0)
struct UBP_TrainingModeDispatcher_C : UTechDesignUIOperationDispatcher {
	bool ButtonVisible; // 0x19a0(0x01)
	char pad_19A1[0x7]; // 0x19a1(0x07)
	struct FMulticastInlineDelegate OnButtonHidden; // 0x19a8(0x10)

	void BroadcastButtonHidden(); // Function BP_TrainingModeDispatcher.BP_TrainingModeDispatcher_C.BroadcastButtonHidden // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnButtonHidden__DelegateSignature(); // Function BP_TrainingModeDispatcher.BP_TrainingModeDispatcher_C.OnButtonHidden__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

