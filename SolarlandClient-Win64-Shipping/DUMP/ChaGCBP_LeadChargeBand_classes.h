// BlueprintGeneratedClass ChaGCBP_LeadChargeBand.ChaGCBP_LeadChargeBand_C
// Size: 0x484 (Inherited: 0x460)
struct AChaGCBP_LeadChargeBand_C : AChaGC_CharacterActorCueBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x460(0x08)
	struct USphereComponent* Sphere; // 0x468(0x08)
	struct UProjectileMovementComponent* ProjectileMovement; // 0x470(0x08)
	struct UParticleSystemComponent* ParticleSystem; // 0x478(0x08)
	float InitialSpeed; // 0x480(0x04)

	bool OnRemoveInternal(struct ASolarCharacter* NullableCharacter, struct FGameplayCueParameters& Parameters); // Function ChaGCBP_LeadChargeBand.ChaGCBP_LeadChargeBand_C.OnRemoveInternal // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool WhileActiveInternal(struct ASolarCharacter* Character, struct FGameplayCueParameters& Parameters); // Function ChaGCBP_LeadChargeBand.ChaGCBP_LeadChargeBand_C.WhileActiveInternal // (Event|Protected|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UserConstructionScript(); // Function ChaGCBP_LeadChargeBand.ChaGCBP_LeadChargeBand_C.UserConstructionScript // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function ChaGCBP_LeadChargeBand.ChaGCBP_LeadChargeBand_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_ChaGCBP_LeadChargeBand(int32_t EntryPoint); // Function ChaGCBP_LeadChargeBand.ChaGCBP_LeadChargeBand_C.ExecuteUbergraph_ChaGCBP_LeadChargeBand // (Final|UbergraphFunction) // @ game+0x5764a50
};

