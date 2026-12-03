// BlueprintGeneratedClass BP_ACCM.BP_ACCM_C
// Size: 0x828 (Inherited: 0x760)
struct ABP_ACCM_C : AAccelerationBandManager {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x760(0x08)
	struct TSet<struct ASolarCharacter*> IgnoreCharacters; // 0x768(0x50)
	float BandLifeTime_1; // 0x7b8(0x04)
	char pad_7BC[0x4]; // 0x7bc(0x04)
	struct TSet<struct ASolarCharacter*> ApplyShieldCharacters; // 0x7c0(0x50)
	bool EnableTempShield; // 0x810(0x01)
	char pad_811[0x7]; // 0x811(0x07)
	struct USolarProjectileMovementComponent* ProjectileMovement_1; // 0x818(0x08)
	struct USphereComponent* SphereRoot_1; // 0x820(0x08)

	void FixRotationForBox(struct FTransform OriginWorldTransform, struct FTransform& FixedWorldTransform); // Function BP_ACCM.BP_ACCM_C.FixRotationForBox // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void TryApplyTempShieldEffect(struct ASolarCharacter* TargetCharacter); // Function BP_ACCM.BP_ACCM_C.TryApplyTempShieldEffect // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ApplyEffectToOverlapCharacter(); // Function BP_ACCM.BP_ACCM_C.ApplyEffectToOverlapCharacter // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CreateBox(struct FTransform WorldTransform); // Function BP_ACCM.BP_ACCM_C.CreateBox // (Net|NetServer|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveActorEndOverlap(struct AActor* OtherActor); // Function BP_ACCM.BP_ACCM_C.ReceiveActorEndOverlap // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnActivateAbility(bool bEnableTempShieldEffect); // Function BP_ACCM.BP_ACCM_C.OnActivateAbility // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CreateBand(struct FTransform WorldTransform); // Function BP_ACCM.BP_ACCM_C.CreateBand // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveTick(float DeltaSeconds); // Function BP_ACCM.BP_ACCM_C.ReceiveTick // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceiveActorBeginOverlap(struct AActor* OtherActor); // Function BP_ACCM.BP_ACCM_C.ReceiveActorBeginOverlap // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetBandLifetime(float LifeTime); // Function BP_ACCM.BP_ACCM_C.SetBandLifetime // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_ACCM(int32_t EntryPoint); // Function BP_ACCM.BP_ACCM_C.ExecuteUbergraph_BP_ACCM // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

