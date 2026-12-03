// BlueprintGeneratedClass ChaGCBP_DuckRollingEnableCharacterHit.ChaGCBP_DuckRollingEnableCharacterHit_C
// Size: 0x494 (Inherited: 0x460)
struct AChaGCBP_DuckRollingEnableCharacterHit_C : AChaGC_CharacterActorCueBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x460(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x468(0x08)
	struct UParticleSystem* ParticleAsset; // 0x470(0x08)
	struct USkeletalMeshComponent* MeshComponent; // 0x478(0x08)
	struct UParticleSystemComponent*  ParticleComponent; // 0x480(0x08)
	struct FRotator RotationOffset; // 0x488(0x0c)

	bool OnRemove(struct AActor* MyTarget, struct FGameplayCueParameters& Parameters); // Function ChaGCBP_DuckRollingEnableCharacterHit.ChaGCBP_DuckRollingEnableCharacterHit_C.OnRemove // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool WhileActive(struct AActor* MyTarget, struct FGameplayCueParameters& Parameters); // Function ChaGCBP_DuckRollingEnableCharacterHit.ChaGCBP_DuckRollingEnableCharacterHit_C.WhileActive // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveTick(float DeltaSeconds); // Function ChaGCBP_DuckRollingEnableCharacterHit.ChaGCBP_DuckRollingEnableCharacterHit_C.ReceiveTick // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceiveEndPlay(enum class EEndPlayReason EndPlayReason); // Function ChaGCBP_DuckRollingEnableCharacterHit.ChaGCBP_DuckRollingEnableCharacterHit_C.ReceiveEndPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_ChaGCBP_DuckRollingEnableCharacterHit(int32_t EntryPoint); // Function ChaGCBP_DuckRollingEnableCharacterHit.ChaGCBP_DuckRollingEnableCharacterHit_C.ExecuteUbergraph_ChaGCBP_DuckRollingEnableCharacterHit // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

