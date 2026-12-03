// BlueprintGeneratedClass GC_UnlimitedAmmo.GC_UnlimitedAmmo_C
// Size: 0x370 (Inherited: 0x350)
struct AGC_UnlimitedAmmo_C : AGameplayCueNotify_Actor {
	struct USceneComponent* DefaultSceneRoot; // 0x350(0x08)
	struct UParticleSystemComponent* CharacterVFX; // 0x358(0x08)
	struct UUserWidget* ScreenVFX; // 0x360(0x08)
	int32_t CharacterEffectHandle; // 0x368(0x04)
	int32_t ScreenEffectHandle; // 0x36c(0x04)

	bool OnRemove(struct AActor* MyTarget, struct FGameplayCueParameters& Parameters); // Function GC_UnlimitedAmmo.GC_UnlimitedAmmo_C.OnRemove // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool OnActive(struct AActor* MyTarget, struct FGameplayCueParameters& Parameters); // Function GC_UnlimitedAmmo.GC_UnlimitedAmmo_C.OnActive // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

