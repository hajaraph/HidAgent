// Class MotionWarping.AnimNotifyState_MotionWarping
// Size: 0x38 (Inherited: 0x30)
struct UAnimNotifyState_MotionWarping : UAnimNotifyState {
	struct URootMotionModifier* RootMotionModifier; // 0x30(0x08)

	void OnWarpUpdate(struct UMotionWarpingComponent* MotionWarpingComp, struct URootMotionModifier* Modifier); // Function MotionWarping.AnimNotifyState_MotionWarping.OnWarpUpdate // (Event|Public|BlueprintEvent|Const) // @ game+0x5764a50
	void OnWarpEnd(struct UMotionWarpingComponent* MotionWarpingComp, struct URootMotionModifier* Modifier); // Function MotionWarping.AnimNotifyState_MotionWarping.OnWarpEnd // (Event|Public|BlueprintEvent|Const) // @ game+0x5764a50
	void OnWarpBegin(struct UMotionWarpingComponent* MotionWarpingComp, struct URootMotionModifier* Modifier); // Function MotionWarping.AnimNotifyState_MotionWarping.OnWarpBegin // (Event|Public|BlueprintEvent|Const) // @ game+0x5764a50
	void OnRootMotionModifierUpdate(struct UMotionWarpingComponent* MotionWarpingComp, struct URootMotionModifier* Modifier); // Function MotionWarping.AnimNotifyState_MotionWarping.OnRootMotionModifierUpdate // (Final|Native|Public|Const) // @ game+0xbbb7d0
	void OnRootMotionModifierDeactivate(struct UMotionWarpingComponent* MotionWarpingComp, struct URootMotionModifier* Modifier); // Function MotionWarping.AnimNotifyState_MotionWarping.OnRootMotionModifierDeactivate // (Final|Native|Public|Const) // @ game+0xbbb700
	void OnRootMotionModifierActivate(struct UMotionWarpingComponent* MotionWarpingComp, struct URootMotionModifier* Modifier); // Function MotionWarping.AnimNotifyState_MotionWarping.OnRootMotionModifierActivate // (Final|Native|Public|Const) // @ game+0xbbb630
	struct URootMotionModifier* AddRootMotionModifier(struct UMotionWarpingComponent* MotionWarpingComp, struct UAnimSequenceBase* Animation, float StartTime, float EndTime); // Function MotionWarping.AnimNotifyState_MotionWarping.AddRootMotionModifier // (Native|Event|Public|BlueprintEvent|Const) // @ game+0xbba540
};

// Class MotionWarping.MotionWarpingUtilities
// Size: 0x28 (Inherited: 0x28)
struct UMotionWarpingUtilities : UBlueprintFunctionLibrary {

	void GetMotionWarpingWindowsFromAnimation(struct UAnimSequenceBase* Animation, struct TArray<struct FMotionWarpingWindowData>& OutWindows); // Function MotionWarping.MotionWarpingUtilities.GetMotionWarpingWindowsFromAnimation // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0xbbb550
	void GetMotionWarpingWindowsForWarpTargetFromAnimation(struct UAnimSequenceBase* Animation, struct FName WarpTargetName, struct TArray<struct FMotionWarpingWindowData>& OutWindows); // Function MotionWarping.MotionWarpingUtilities.GetMotionWarpingWindowsForWarpTargetFromAnimation // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0xbbb430
	struct FTransform ExtractRootMotionFromAnimation(struct UAnimSequenceBase* Animation, float StartTime, float EndTime); // Function MotionWarping.MotionWarpingUtilities.ExtractRootMotionFromAnimation // (Final|Native|Static|Public|HasDefaults|BlueprintCallable) // @ game+0xbbb120
};

// Class MotionWarping.MotionWarpingComponent
// Size: 0x148 (Inherited: 0xd8)
struct UMotionWarpingComponent : UActorComponent {
	bool bSearchForWindowsInAnimsWithinMontages; // 0xd8(0x01)
	char pad_D9[0x7]; // 0xd9(0x07)
	struct FMulticastInlineDelegate OnPreUpdate; // 0xe0(0x10)
	struct TWeakObjectPtr<struct ACharacter> CharacterOwner; // 0xf0(0x08)
	struct TArray<struct URootMotionModifier*> Modifiers; // 0xf8(0x10)
	struct TArray<struct FMotionWarpingTarget> WarpTargets; // 0x108(0x10)
	char pad_118[0x30]; // 0x118(0x30)

	int32_t RemoveWarpTarget(struct FName WarpTargetName); // Function MotionWarping.MotionWarpingComponent.RemoveWarpTarget // (Final|Native|Public|BlueprintCallable) // @ game+0xbbb8a0
	void DisableAllRootMotionModifiers(); // Function MotionWarping.MotionWarpingComponent.DisableAllRootMotionModifiers // (Final|Native|Public|BlueprintCallable) // @ game+0xbbb100
	void AddOrUpdateWarpTargetFromTransform(struct FName WarpTargetName, struct FTransform TargetTransform); // Function MotionWarping.MotionWarpingComponent.AddOrUpdateWarpTargetFromTransform // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0xbba400
	void AddOrUpdateWarpTargetFromLocationAndRotation(struct FName WarpTargetName, struct FVector TargetLocation, struct FRotator TargetRotation); // Function MotionWarping.MotionWarpingComponent.AddOrUpdateWarpTargetFromLocationAndRotation // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0xbba260
	void AddOrUpdateWarpTargetFromLocation(struct FName WarpTargetName, struct FVector TargetLocation); // Function MotionWarping.MotionWarpingComponent.AddOrUpdateWarpTargetFromLocation // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0xbba160
	void AddOrUpdateWarpTargetFromComponent(struct FName WarpTargetName, struct USceneComponent* Component, struct FName BoneName, bool bFollowComponent); // Function MotionWarping.MotionWarpingComponent.AddOrUpdateWarpTargetFromComponent // (Final|Native|Public|BlueprintCallable) // @ game+0xbba000
	void AddOrUpdateWarpTarget(struct FMotionWarpingTarget& WarpTarget); // Function MotionWarping.MotionWarpingComponent.AddOrUpdateWarpTarget // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0xbb9f20
};

// Class MotionWarping.RootMotionModifier
// Size: 0xc0 (Inherited: 0x28)
struct URootMotionModifier : UObject {
	struct TWeakObjectPtr<struct UAnimSequenceBase> Animation; // 0x28(0x08)
	float StartTime; // 0x30(0x04)
	float EndTime; // 0x34(0x04)
	float PreviousPosition; // 0x38(0x04)
	float CurrentPosition; // 0x3c(0x04)
	float Weight; // 0x40(0x04)
	char pad_44[0xc]; // 0x44(0x0c)
	struct FTransform StartTransform; // 0x50(0x30)
	float ActualStartTime; // 0x80(0x04)
	struct FDelegate OnActivateDelegate; // 0x84(0x10)
	struct FDelegate OnUpdateDelegate; // 0x94(0x10)
	struct FDelegate OnDeactivateDelegate; // 0xa4(0x10)
	enum class ERootMotionModifierState State; // 0xb4(0x01)
	char pad_B5[0xb]; // 0xb5(0x0b)
};

// Class MotionWarping.RootMotionModifier_Warp
// Size: 0x1b0 (Inherited: 0xc0)
struct URootMotionModifier_Warp : URootMotionModifier {
	struct FName WarpTargetName; // 0xb8(0x08)
	enum class EWarpPointAnimProvider WarpPointAnimProvider; // 0xc0(0x01)
	char pad_C9[0x7]; // 0xc9(0x07)
	struct FTransform WarpPointAnimTransform; // 0xd0(0x30)
	struct FName WarpPointAnimBoneName; // 0x100(0x08)
	bool bWarpTranslation; // 0x108(0x01)
	bool bIgnoreZAxis; // 0x109(0x01)
	bool bOnlyZAxis; // 0x10a(0x01)
	enum class EAlphaBlendOption AddTranslationEasingFunc; // 0x10b(0x01)
	char pad_10C[0x4]; // 0x10c(0x04)
	struct UCurveFloat* AddTranslationEasingCurve; // 0x110(0x08)
	bool bWarpRotation; // 0x118(0x01)
	enum class EMotionWarpRotationType RotationType; // 0x119(0x01)
	char pad_11A[0x2]; // 0x11a(0x02)
	float WarpRotationTimeMultiplier; // 0x11c(0x04)
	struct FTransform CachedTargetTransform; // 0x120(0x30)
	char pad_150[0x60]; // 0x150(0x60)
};

// Class MotionWarping.RootMotionModifier_SimpleWarp
// Size: 0x1b0 (Inherited: 0x1b0)
struct URootMotionModifier_SimpleWarp : URootMotionModifier_Warp {
};

// Class MotionWarping.RootMotionModifier_Scale
// Size: 0xd0 (Inherited: 0xc0)
struct URootMotionModifier_Scale : URootMotionModifier {
	struct FVector Scale; // 0xb8(0x0c)
	char pad_CC[0x4]; // 0xcc(0x04)

	struct URootMotionModifier_Scale* AddRootMotionModifierScale(struct UMotionWarpingComponent* InMotionWarpingComp, struct UAnimSequenceBase* InAnimation, float InStartTime, float InEndTime, struct FVector InScale); // Function MotionWarping.RootMotionModifier_Scale.AddRootMotionModifierScale // (Final|Native|Static|Public|HasDefaults|BlueprintCallable) // @ game+0xbbab00
};

// Class MotionWarping.RootMotionModifier_AdjustmentBlendWarp
// Size: 0x280 (Inherited: 0x1b0)
struct URootMotionModifier_AdjustmentBlendWarp : URootMotionModifier_Warp {
	bool bWarpIKBones; // 0x1b0(0x01)
	char pad_1B1[0x7]; // 0x1b1(0x07)
	struct TArray<struct FName> IKBones; // 0x1b8(0x10)
	char pad_1C8[0x8]; // 0x1c8(0x08)
	struct FTransform CachedMeshTransform; // 0x1d0(0x30)
	struct FTransform CachedMeshRelativeTransform; // 0x200(0x30)
	struct FTransform CachedRootMotion; // 0x230(0x30)
	struct FAnimSequenceTrackContainer Result; // 0x260(0x20)

	void GetAdjustmentBlendIKBoneTransformAndAlpha(struct ACharacter* Character, struct FName BoneName, struct FTransform& OutTransform, float& OutAlpha); // Function MotionWarping.RootMotionModifier_AdjustmentBlendWarp.GetAdjustmentBlendIKBoneTransformAndAlpha // (Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure) // @ game+0xbbb270
	struct URootMotionModifier_AdjustmentBlendWarp* AddRootMotionModifierAdjustmentBlendWarp(struct UMotionWarpingComponent* InMotionWarpingComp, struct UAnimSequenceBase* InAnimation, float InStartTime, float InEndTime, struct FName InWarpTargetName, enum class EWarpPointAnimProvider InWarpPointAnimProvider, struct FTransform InWarpPointAnimTransform, struct FName InWarpPointAnimBoneName, bool bInWarpTranslation, bool bInIgnoreZAxis, bool bInWarpRotation, bool bInWarpIKBones, struct TArray<struct FName>& InIKBones); // Function MotionWarping.RootMotionModifier_AdjustmentBlendWarp.AddRootMotionModifierAdjustmentBlendWarp // (Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable) // @ game+0xbba6a0
};

// Class MotionWarping.RootMotionModifier_SkewWarp
// Size: 0x1e0 (Inherited: 0x1b0)
struct URootMotionModifier_SkewWarp : URootMotionModifier_Warp {
	char pad_1B0[0x1c]; // 0x1b0(0x1c)
	float MaxWarpDistance; // 0x1cc(0x04)
	float MaxWarpAngle; // 0x1d0(0x04)
	bool bClampByWarpDir2D; // 0x1d4(0x01)
	char pad_1D5[0xb]; // 0x1d5(0x0b)

	struct URootMotionModifier_SkewWarp* AddRootMotionModifierSkewWarp(struct UMotionWarpingComponent* InMotionWarpingComp, struct UAnimSequenceBase* InAnimation, float InStartTime, float InEndTime, struct FName InWarpTargetName, enum class EWarpPointAnimProvider InWarpPointAnimProvider, struct FTransform InWarpPointAnimTransform, struct FName InWarpPointAnimBoneName, bool bInWarpTranslation, bool bInIgnoreZAxis, bool bInWarpRotation, enum class EMotionWarpRotationType InRotationType, float InWarpRotationTimeMultiplier); // Function MotionWarping.RootMotionModifier_SkewWarp.AddRootMotionModifierSkewWarp // (Final|Native|Static|Public|HasDefaults|BlueprintCallable) // @ game+0xbbacc0
};

