// BlueprintGeneratedClass GC_EmergencyAirbag.GC_EmergencyAirbag_C
// Size: 0x370 (Inherited: 0x350)
struct AGC_EmergencyAirbag_C : AGameplayCueNotify_Actor {
	struct USceneComponent* DefaultSceneRoot; // 0x350(0x08)
	struct UParticleSystemComponent* CharacterVFX; // 0x358(0x08)
	struct UUserWidget* ScreenVFX; // 0x360(0x08)
	struct AEmergencyAirbag_C* Actor; // 0x368(0x08)

	bool OnRemove(struct AActor* MyTarget, struct FGameplayCueParameters& Parameters); // Function GC_EmergencyAirbag.GC_EmergencyAirbag_C.OnRemove // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool OnActive(struct AActor* MyTarget, struct FGameplayCueParameters& Parameters); // Function GC_EmergencyAirbag.GC_EmergencyAirbag_C.OnActive // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

