// Class KawaiiPhysics.AnimNotify_KawaiiPhysicsAddExternalForce
// Size: 0xa0 (Inherited: 0x38)
struct UAnimNotify_KawaiiPhysicsAddExternalForce : UAnimNotify {
	struct TArray<struct FKawaiiPhysics_ExternalForce_Basic> AdditionalExternalBasicForces; // 0x38(0x10)
	struct TArray<struct FKawaiiPhysics_ExternalForce_Curve> AdditionalExternalCurveForces; // 0x48(0x10)
	struct TArray<struct FKawaiiPhysics_ExternalForce_Gravity> AdditionalExternalGravityForces; // 0x58(0x10)
	struct TArray<struct FKawaiiPhysics_ExternalForce_Wind> AdditionalExternalWindForces; // 0x68(0x10)
	struct FGameplayTagContainer FilterTags; // 0x78(0x20)
	bool bFilterExactMatch; // 0x98(0x01)
	bool bSupportChildComponent; // 0x99(0x01)
	char pad_9A[0x6]; // 0x9a(0x06)
};

// Class KawaiiPhysics.AnimNotifyState_KawaiiPhysicsAddExternalForce
// Size: 0x98 (Inherited: 0x30)
struct UAnimNotifyState_KawaiiPhysicsAddExternalForce : UAnimNotifyState {
	struct TArray<struct FKawaiiPhysics_ExternalForce_Basic> AdditionalExternalBasicForces; // 0x30(0x10)
	struct TArray<struct FKawaiiPhysics_ExternalForce_Curve> AdditionalExternalCurveForces; // 0x40(0x10)
	struct TArray<struct FKawaiiPhysics_ExternalForce_Gravity> AdditionalExternalGravityForces; // 0x50(0x10)
	struct TArray<struct FKawaiiPhysics_ExternalForce_Wind> AdditionalExternalWindForces; // 0x60(0x10)
	struct FGameplayTagContainer FilterTags; // 0x70(0x20)
	bool bFilterExactMatch; // 0x90(0x01)
	bool bSupportChildComponent; // 0x91(0x01)
	char pad_92[0x6]; // 0x92(0x06)
};

// Class KawaiiPhysics.KawaiiPhysicsBoneConstraintsDataAsset
// Size: 0x48 (Inherited: 0x30)
struct UKawaiiPhysicsBoneConstraintsDataAsset : UDataAsset {
	char pad_30[0x8]; // 0x30(0x08)
	struct TArray<struct FModifyBoneConstraintData> BoneConstraintsData; // 0x38(0x10)
};

// Class KawaiiPhysics.KawaiiPhysics_CustomExternalForce
// Size: 0x30 (Inherited: 0x28)
struct UKawaiiPhysics_CustomExternalForce : UObject {
	bool bIsEnabled; // 0x28(0x01)
	bool bDrawDebug; // 0x29(0x01)
	char pad_2A[0x6]; // 0x2a(0x06)

	void PreApply(struct FAnimNode_KawaiiPhysics& Node, struct USkeletalMeshComponent* SkelComp); // Function KawaiiPhysics.KawaiiPhysics_CustomExternalForce.PreApply // (Native|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x381bef0
	bool IsDebugEnabled(); // Function KawaiiPhysics.KawaiiPhysics_CustomExternalForce.IsDebugEnabled // (Native|Public|BlueprintCallable) // @ game+0x381bec0
	void Apply(struct FAnimNode_KawaiiPhysics& Node, int32_t ModifyBoneIndex, struct USkeletalMeshComponent* SkelComp, struct FTransform& BoneTransform); // Function KawaiiPhysics.KawaiiPhysics_CustomExternalForce.Apply // (Native|Event|Public|HasOutParms|HasDefaults|BlueprintEvent) // @ game+0x381bcf0
};

// Class KawaiiPhysics.KawaiiPhysicsLibrary
// Size: 0x28 (Inherited: 0x28)
struct UKawaiiPhysicsLibrary : UBlueprintFunctionLibrary {

	bool RemoveExternalForcesFromComponent(struct USkeletalMeshComponent* MeshComp, struct UObject* Owner, struct FGameplayTagContainer& FilterTags, bool bFilterExactMatch, bool bSupportChildComponent); // Function KawaiiPhysics.KawaiiPhysicsLibrary.RemoveExternalForcesFromComponent // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x381c000
	bool AddExternalWindForcesToComponent(struct USkeletalMeshComponent* MeshComp, struct TArray<struct FKawaiiPhysics_ExternalForce_Wind>& ExternalForces, struct UObject* Owner, struct FGameplayTagContainer& FilterTags, bool bFilterExactMatch, bool bIsOneShot, bool bSupportChildComponent); // Function KawaiiPhysics.KawaiiPhysicsLibrary.AddExternalWindForcesToComponent // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x381ba00
	bool AddExternalGravityForcesToComponent(struct USkeletalMeshComponent* MeshComp, struct TArray<struct FKawaiiPhysics_ExternalForce_Gravity>& ExternalForces, struct UObject* Owner, struct FGameplayTagContainer& FilterTags, bool bFilterExactMatch, bool bIsOneShot, bool bSupportChildComponent); // Function KawaiiPhysics.KawaiiPhysicsLibrary.AddExternalGravityForcesToComponent // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x381b710
	bool AddExternalCurveForcesToComponent(struct USkeletalMeshComponent* MeshComp, struct TArray<struct FKawaiiPhysics_ExternalForce_Curve>& ExternalForces, struct UObject* Owner, struct FGameplayTagContainer& FilterTags, bool bFilterExactMatch, bool bIsOneShot, bool bSupportChildComponent); // Function KawaiiPhysics.KawaiiPhysicsLibrary.AddExternalCurveForcesToComponent // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x381b410
	bool AddExternalBasicForcesToComponent(struct USkeletalMeshComponent* MeshComp, struct TArray<struct FKawaiiPhysics_ExternalForce_Basic>& ExternalForces, struct UObject* Owner, struct FGameplayTagContainer& FilterTags, bool bFilterExactMatch, bool bIsOneShot, bool bSupportChildComponent); // Function KawaiiPhysics.KawaiiPhysicsLibrary.AddExternalBasicForcesToComponent // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x381b120
};

// Class KawaiiPhysics.KawaiiPhysicsLimitsDataAsset
// Size: 0x70 (Inherited: 0x30)
struct UKawaiiPhysicsLimitsDataAsset : UDataAsset {
	struct TArray<struct FSphericalLimit> SphericalLimits; // 0x30(0x10)
	struct TArray<struct FCapsuleLimit> CapsuleLimits; // 0x40(0x10)
	struct TArray<struct FBoxLimit> BoxLimits; // 0x50(0x10)
	struct TArray<struct FPlanarLimit> PlanarLimits; // 0x60(0x10)
};

// Class KawaiiPhysics.KawaiiPhysicsParamsInterface
// Size: 0x28 (Inherited: 0x28)
struct UKawaiiPhysicsParamsInterface : UInterface {
};

