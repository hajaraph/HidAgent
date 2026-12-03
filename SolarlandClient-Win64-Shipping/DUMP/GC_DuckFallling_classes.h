// BlueprintGeneratedClass GC_DuckFallling.GC_DuckFallling_C
// Size: 0x478 (Inherited: 0x460)
struct AGC_DuckFallling_C : AChaGC_CharacterActorCueBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x460(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x468(0x08)
	struct UParticleSystemComponent* ParticleComponent; // 0x470(0x08)

	bool OnRemove(struct AActor* MyTarget, struct FGameplayCueParameters& Parameters); // Function GC_DuckFallling.GC_DuckFallling_C.OnRemove // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool OnActive(struct AActor* MyTarget, struct FGameplayCueParameters& Parameters); // Function GC_DuckFallling.GC_DuckFallling_C.OnActive // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function GC_DuckFallling.GC_DuckFallling_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveTick(float DeltaSeconds); // Function GC_DuckFallling.GC_DuckFallling_C.ReceiveTick // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_GC_DuckFallling(int32_t EntryPoint); // Function GC_DuckFallling.GC_DuckFallling_C.ExecuteUbergraph_GC_DuckFallling // (Final|UbergraphFunction) // @ game+0x5764a50
};

