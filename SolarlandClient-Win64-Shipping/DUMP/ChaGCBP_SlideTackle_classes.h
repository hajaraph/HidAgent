// BlueprintGeneratedClass ChaGCBP_SlideTackle.ChaGCBP_SlideTackle_C
// Size: 0x480 (Inherited: 0x460)
struct AChaGCBP_SlideTackle_C : AChaGC_CharacterActorCueBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x460(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x468(0x08)
	bool IsPlayingSound; // 0x470(0x01)
	char pad_471[0x7]; // 0x471(0x07)
	struct ASolarCharacter* OwnerCharacter; // 0x478(0x08)

	bool OnRemoveInternal(struct ASolarCharacter* NullableCharacter, struct FGameplayCueParameters& Parameters); // Function ChaGCBP_SlideTackle.ChaGCBP_SlideTackle_C.OnRemoveInternal // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ShouldPlaySound(bool& Result); // Function ChaGCBP_SlideTackle.ChaGCBP_SlideTackle_C.ShouldPlaySound // (Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateSound(bool ForceStop); // Function ChaGCBP_SlideTackle.ChaGCBP_SlideTackle_C.UpdateSound // (Protected|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool WhileActiveInternal(struct ASolarCharacter* Character, struct FGameplayCueParameters& Parameters); // Function ChaGCBP_SlideTackle.ChaGCBP_SlideTackle_C.WhileActiveInternal // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveTick(float DeltaSeconds); // Function ChaGCBP_SlideTackle.ChaGCBP_SlideTackle_C.ReceiveTick // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_ChaGCBP_SlideTackle(int32_t EntryPoint); // Function ChaGCBP_SlideTackle.ChaGCBP_SlideTackle_C.ExecuteUbergraph_ChaGCBP_SlideTackle // (Final|UbergraphFunction) // @ game+0x5764a50
};

