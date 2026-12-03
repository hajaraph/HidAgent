// BlueprintGeneratedClass GC_AccelerationCircle.GC_AccelerationCircle_C
// Size: 0x398 (Inherited: 0x350)
struct AGC_AccelerationCircle_C : AGameplayCueNotify_Actor {
	struct USceneComponent* DefaultSceneRoot; // 0x350(0x08)
	int32_t CharacterEffectHandle; // 0x358(0x04)
	int32_t ScreenEffectHandle; // 0x35c(0x04)
	struct FString ActiveSound; // 0x360(0x10)
	struct FGameplayTag CameraEffectTag; // 0x370(0x08)
	struct FString ScreenEffectID; // 0x378(0x10)
	struct FString ActorEffectID; // 0x388(0x10)

	bool OnRemove(struct AActor* MyTarget, struct FGameplayCueParameters& Parameters); // Function GC_AccelerationCircle.GC_AccelerationCircle_C.OnRemove // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool OnActive(struct AActor* MyTarget, struct FGameplayCueParameters& Parameters); // Function GC_AccelerationCircle.GC_AccelerationCircle_C.OnActive // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

