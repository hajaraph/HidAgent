// BlueprintGeneratedClass GC_SuperRadarChoose.GC_SuperRadarChoose_C
// Size: 0x478 (Inherited: 0x460)
struct AGC_SuperRadarChoose_C : AChaGC_CharacterActorCueBase {
	struct USceneComponent* DefaultSceneRoot; // 0x460(0x08)
	int32_t FXRootHandle; // 0x468(0x04)
	int32_t FXEyeHandle; // 0x46c(0x04)
	struct ASolarCharacter* CacheCharacter; // 0x470(0x08)

	void PlayPlayerEffect(); // Function GC_SuperRadarChoose.GC_SuperRadarChoose_C.PlayPlayerEffect // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool OnRemove(struct AActor* MyTarget, struct FGameplayCueParameters& Parameters); // Function GC_SuperRadarChoose.GC_SuperRadarChoose_C.OnRemove // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool OnActive(struct AActor* MyTarget, struct FGameplayCueParameters& Parameters); // Function GC_SuperRadarChoose.GC_SuperRadarChoose_C.OnActive // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

