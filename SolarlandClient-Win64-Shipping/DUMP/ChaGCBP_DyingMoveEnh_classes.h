// BlueprintGeneratedClass ChaGCBP_DyingMoveEnh.ChaGCBP_DyingMoveEnh_C
// Size: 0x37c (Inherited: 0x350)
struct AChaGCBP_DyingMoveEnh_C : AGameplayCueNotify_Actor {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x350(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x358(0x08)
	float DyingMoveEffectMinSpeed; // 0x360(0x04)
	char pad_364[0x4]; // 0x364(0x04)
	struct FString DyingMoveEffectName; // 0x368(0x10)
	int32_t ActiveBuffEffectHandle; // 0x378(0x04)

	bool OnRemove(struct AActor* MyTarget, struct FGameplayCueParameters& Parameters); // Function ChaGCBP_DyingMoveEnh.ChaGCBP_DyingMoveEnh_C.OnRemove // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveTick(float DeltaSeconds); // Function ChaGCBP_DyingMoveEnh.ChaGCBP_DyingMoveEnh_C.ReceiveTick // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_ChaGCBP_DyingMoveEnh(int32_t EntryPoint); // Function ChaGCBP_DyingMoveEnh.ChaGCBP_DyingMoveEnh_C.ExecuteUbergraph_ChaGCBP_DyingMoveEnh // (Final|UbergraphFunction) // @ game+0x5764a50
};

