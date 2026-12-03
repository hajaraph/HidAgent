// Enum KawaiiPhysics.EXPBDComplianceType
enum class EXPBDComplianceType : uint8 {
	Concrete = 0,
	Wood = 1,
	Leather = 2,
	Tendon = 3,
	Rubber = 4,
	Muscle = 5,
	Fat = 6,
	EXPBDComplianceType_MAX = 7
};

// Enum KawaiiPhysics.EConstraintAdjustType
enum class EConstraintAdjustType : uint8 {
	CAT_Default = 0,
	CAT_OnlyAdjustByCollision = 1,
	CAT_All = 2,
	CAT_Max = 3
};

// Enum KawaiiPhysics.EDefaultBoneType
enum class EDefaultBoneType : uint8 {
	DB_TypeDefault = 0,
	DB_Type0 = 1,
	DB_Type1 = 2,
	DB_Type2 = 3,
	DB_Type3 = 4,
	DB_Type4 = 5,
	DB_Type5 = 6,
	DB_Type6 = 7,
	DB_Max = 8
};

// Enum KawaiiPhysics.EPhysicsSettingType
enum class EPhysicsSettingType : uint8 {
	PS_Default = 0,
	PS_Type1 = 1,
	PS_Type2 = 2,
	PS_Type3 = 3,
	PS_Type4 = 4,
	PS_Type5 = 5,
	PS_Type6 = 6,
	PS_Type7 = 7,
	PS_Type8 = 8,
	PS_Type9 = 9,
	PS_Max = 10
};

// Enum KawaiiPhysics.EAngleLimitShape
enum class EAngleLimitShape : uint8 {
	AL_CircularCone = 0,
	AL_EllipsoidalCone = 1,
	AL_EllipsoidalConeKeepLargeAngle = 2,
	AL_MAX = 3
};

// Enum KawaiiPhysics.ESimulateTransformSpace
enum class ESimulateTransformSpace : uint8 {
	STS_Actor = 0,
	STS_Component = 1,
	STS_MAX = 2
};

// Enum KawaiiPhysics.ECollisionSourceType
enum class ECollisionSourceType : uint8 {
	AnimNode = 0,
	DataAsset = 1,
	PhysicsAsset = 2,
	ECollisionSourceType_MAX = 3
};

// Enum KawaiiPhysics.ECollisionLimitType
enum class ECollisionLimitType : uint8 {
	None = 0,
	Spherical = 1,
	Capsule = 2,
	Box = 3,
	Planar = 4,
	ECollisionLimitType_MAX = 5
};

// Enum KawaiiPhysics.EBoneCollisionType
enum class EBoneCollisionType : uint8 {
	Spherical = 0,
	Box = 1,
	EBoneCollisionType_MAX = 2
};

// Enum KawaiiPhysics.EBoneForwardAxis
enum class EBoneForwardAxis : uint8 {
	X_Positive = 0,
	X_Negative = 1,
	Y_Positive = 2,
	Y_Negative = 3,
	Z_Positive = 4,
	Z_Negative = 5,
	EBoneForwardAxis_MAX = 6
};

// Enum KawaiiPhysics.EPlanarConstraint
enum class EPlanarConstraint : uint8 {
	None = 0,
	X = 1,
	Y = 2,
	Z = 3,
	EPlanarConstraint_MAX = 4
};

// Enum KawaiiPhysics.EExternalForceCurveEvaluateType
enum class EExternalForceCurveEvaluateType : uint8 {
	Single = 0,
	Average = 1,
	Max = 2,
	Min = 3
};

// Enum KawaiiPhysics.EExternalForceSpace
enum class EExternalForceSpace : uint8 {
	ComponentSpace = 0,
	WorldSpace = 1,
	BoneSpace = 2,
	EExternalForceSpace_MAX = 3
};

// ScriptStruct KawaiiPhysics.AnimNode_KawaiiPhysics
// Size: 0xce0 (Inherited: 0xd0)
struct FAnimNode_KawaiiPhysics : FAnimNode_SkeletalControlBase {
	struct FBoneReference RootBone; // 0xd0(0x10)
	struct TArray<struct FBoneReference> ExcludeBones; // 0xe0(0x10)
	struct TArray<struct FKawaiiPhysicsRootBoneSetting> AdditionalRootBones; // 0xf0(0x10)
	enum class EDefaultBoneType OverrideDefaultBoneType; // 0x100(0x01)
	char pad_101[0x3]; // 0x101(0x03)
	float DummyBoneLength; // 0x104(0x04)
	enum class ESimulateTransformSpace SimulateTransformSpace; // 0x108(0x01)
	char pad_109[0x3]; // 0x109(0x03)
	struct FName MeshRootBoneName; // 0x10c(0x08)
	enum class EBoneForwardAxis BoneForwardAxis; // 0x114(0x01)
	char pad_115[0x3]; // 0x115(0x03)
	struct FKawaiiPhysicsSettings PhysicsSettings; // 0x118(0x24)
	enum class EPhysicsSettingType CurrentPhysicsSettingType; // 0x13c(0x01)
	char pad_13D[0x3]; // 0x13d(0x03)
	struct TMap<enum class EPhysicsSettingType, struct FKawaiiPhysicsSettings> ExtraPhysicsSettings; // 0x140(0x50)
	struct TArray<struct FKawaiiBoneLimitAngleSettings> LimitAngleRotatorsOverride; // 0x190(0x10)
	bool bUsingPhysicsAssetToOverrideCollision; // 0x1a0(0x01)
	char pad_1A1[0x7]; // 0x1a1(0x07)
	struct UPhysicsAsset* PhysicsAssetForOverrideCollision; // 0x1a8(0x08)
	float MinCalculateDeltaTime; // 0x1b0(0x04)
	bool OverrideMinCalculateDeltaTime; // 0x1b4(0x01)
	bool bUseCalculatedTransform; // 0x1b5(0x01)
	bool bUseIndependentPhysicsSetting; // 0x1b6(0x01)
	char pad_1B7[0x1]; // 0x1b7(0x01)
	struct TMap<struct FName, struct FKawaiiBonePhysicsSettings> BoneIndependentPhysicsSettings; // 0x1b8(0x50)
	int32_t TargetFramerate; // 0x208(0x04)
	bool OverrideTargetFramerate; // 0x20c(0x01)
	char pad_20D[0x3]; // 0x20d(0x03)
	int32_t WarmUpFrames; // 0x210(0x04)
	bool bUseWarmUpWhenResetDynamics; // 0x214(0x01)
	bool bNeedWarmUp; // 0x215(0x01)
	char pad_216[0x2]; // 0x216(0x02)
	float TeleportDistanceThreshold; // 0x218(0x04)
	float TeleportRotationThreshold; // 0x21c(0x04)
	enum class EPlanarConstraint PlanarConstraint; // 0x220(0x01)
	char pad_221[0x1]; // 0x221(0x01)
	bool ResetBoneTransformWhenBoneNotFound; // 0x222(0x01)
	char pad_223[0x5]; // 0x223(0x05)
	struct UCurveFloat* DampingCurve; // 0x228(0x08)
	struct UCurveFloat* WorldDampingLocationCurve; // 0x230(0x08)
	struct UCurveFloat* WorldDampingRotationCurve; // 0x238(0x08)
	struct UCurveFloat* StiffnessCurve; // 0x240(0x08)
	struct UCurveFloat* RadiusCurve; // 0x248(0x08)
	struct UCurveFloat* LimitAngleCurve; // 0x250(0x08)
	struct FRuntimeFloatCurve DampingCurveData; // 0x258(0x88)
	struct FRuntimeFloatCurve StiffnessCurveData; // 0x2e0(0x88)
	struct FRuntimeFloatCurve WorldDampingLocationCurveData; // 0x368(0x88)
	struct FRuntimeFloatCurve WorldDampingRotationCurveData; // 0x3f0(0x88)
	struct FRuntimeFloatCurve RadiusCurveData; // 0x478(0x88)
	struct FRuntimeFloatCurve LimitAngleCurveData; // 0x500(0x88)
	struct FRuntimeFloatCurve LimitAngle2CurveData; // 0x588(0x88)
	struct TArray<struct FSphericalLimit> SphericalLimits; // 0x610(0x10)
	struct TArray<struct FCapsuleLimit> CapsuleLimits; // 0x620(0x10)
	struct TArray<struct FBoxLimit> BoxLimits; // 0x630(0x10)
	struct TArray<struct FPlanarLimit> PlanarLimits; // 0x640(0x10)
	struct UKawaiiPhysicsLimitsDataAsset* LimitsDataAsset; // 0x650(0x08)
	struct UPhysicsAsset* PhysicsAssetForLimits; // 0x658(0x08)
	struct UPhysicsAsset* ParentMeshPhysicsAssetForLimits; // 0x660(0x08)
	struct TArray<struct FName> ParentMeshBonesForLimits; // 0x668(0x10)
	bool bEnableBoneLimitAntiPenetration; // 0x678(0x01)
	char pad_679[0x3]; // 0x679(0x03)
	float DampingForMoveAlongLimit; // 0x67c(0x04)
	struct TArray<struct FSphericalLimit> SphericalLimitsData; // 0x680(0x10)
	struct TArray<struct FCapsuleLimit> CapsuleLimitsData; // 0x690(0x10)
	struct TArray<struct FBoxLimit> BoxLimitsData; // 0x6a0(0x10)
	struct TArray<struct FPlanarLimit> PlanarLimitsData; // 0x6b0(0x10)
	enum class EXPBDComplianceType BoneConstraintGlobalComplianceType; // 0x6c0(0x01)
	char pad_6C1[0x3]; // 0x6c1(0x03)
	int32_t BoneConstraintIterationCountBeforeCollision; // 0x6c4(0x04)
	int32_t BoneConstraintIterationCountAfterCollision; // 0x6c8(0x04)
	bool bAutoAddChildDummyBoneConstraint; // 0x6cc(0x01)
	bool bUsingAxisYForUp; // 0x6cd(0x01)
	bool bEnableAdjustPoseByConstraint; // 0x6ce(0x01)
	char pad_6CF[0x1]; // 0x6cf(0x01)
	float InterpSpeedForPitchUp; // 0x6d0(0x04)
	float InterpSpeedForPitchDown; // 0x6d4(0x04)
	float LocalAdditivePitchMax; // 0x6d8(0x04)
	char pad_6DC[0x4]; // 0x6dc(0x04)
	struct FRuntimeFloatCurve LiftUpRateMappingCurveData; // 0x6e0(0x88)
	struct FRuntimeFloatCurve ChildOpposingRotatorCurveData; // 0x768(0x88)
	struct FRuntimeFloatCurve AngleToMaxAllowedPitchCurve; // 0x7f0(0x88)
	struct TArray<struct FModifyBoneConstraint> BoneConstraints; // 0x878(0x10)
	struct UKawaiiPhysicsBoneConstraintsDataAsset* BoneConstraintsDataAsset; // 0x888(0x08)
	struct TArray<struct FModifyBoneConstraint> BoneConstraintsData; // 0x890(0x10)
	struct TArray<struct FModifyBoneConstraint> MergedBoneConstraints; // 0x8a0(0x10)
	struct FVector Gravity; // 0x8b0(0x0c)
	bool bEnableWind; // 0x8bc(0x01)
	char pad_8BD[0x3]; // 0x8bd(0x03)
	float WindScale; // 0x8c0(0x04)
	char pad_8C4[0x4]; // 0x8c4(0x04)
	struct TArray<struct FKawaiiPhysics_ExternalForce_Basic> BasicExternalForces; // 0x8c8(0x10)
	struct TArray<struct FKawaiiPhysics_ExternalForce_Curve> CurveExternalForces; // 0x8d8(0x10)
	struct TArray<struct FKawaiiPhysics_ExternalForce_Gravity> GravityExternalForces; // 0x8e8(0x10)
	struct TArray<struct FKawaiiPhysics_ExternalForce_Wind> WindExternalForces; // 0x8f8(0x10)
	struct TArray<struct UKawaiiPhysics_CustomExternalForce*> CustomExternalForces; // 0x908(0x10)
	bool bAllowWorldCollision; // 0x918(0x01)
	bool bOverrideCollisionParams; // 0x919(0x01)
	char pad_91A[0x6]; // 0x91a(0x06)
	struct FBodyInstance CollisionChannelSettings; // 0x920(0x130)
	bool bIgnoreSelfComponent; // 0xa50(0x01)
	char pad_A51[0x7]; // 0xa51(0x07)
	struct TArray<struct FBoneReference> IgnoreBones; // 0xa58(0x10)
	struct TArray<struct FName> IgnoreBoneNamePrefix; // 0xa68(0x10)
	struct FGameplayTag KawaiiPhysicsTag; // 0xa78(0x08)
	struct TArray<struct FKawaiiPhysicsModifyBone> ModifyBones; // 0xa80(0x10)
	float DeltaTime; // 0xa90(0x04)
	char pad_A94[0xc]; // 0xa94(0x0c)
	struct FTransform PreSkelCompTransform; // 0xaa0(0x30)
	bool bInitPhysicsSettings; // 0xad0(0x01)
	char pad_AD1[0x20f]; // 0xad1(0x20f)
};

// ScriptStruct KawaiiPhysics.KawaiiPhysicsModifyBone
// Size: 0x1c0 (Inherited: 0x00)
struct FKawaiiPhysicsModifyBone {
	struct FBoneReference BoneRef; // 0x00(0x10)
	int32_t Index; // 0x10(0x04)
	int32_t ParentIndex; // 0x14(0x04)
	struct TArray<int32_t> ChildIndices; // 0x18(0x10)
	struct FKawaiiPhysicsSettings PhysicsSettings; // 0x28(0x24)
	struct FVector Location; // 0x4c(0x0c)
	struct FVector PrevLocation; // 0x58(0x0c)
	char pad_64[0xc]; // 0x64(0x0c)
	struct FQuat PrevRotation; // 0x70(0x10)
	struct FVector PoseLocation; // 0x80(0x0c)
	char pad_8C[0x4]; // 0x8c(0x04)
	struct FQuat PoseRotation; // 0x90(0x10)
	char pad_A0[0xd4]; // 0xa0(0xd4)
	struct FVector PoseScale; // 0x174(0x0c)
	float LengthFromRoot; // 0x180(0x04)
	float LengthRateFromRoot; // 0x184(0x04)
	bool bDummy; // 0x188(0x01)
	bool bSkipSimulate; // 0x189(0x01)
	char pad_18A[0x36]; // 0x18a(0x36)
};

// ScriptStruct KawaiiPhysics.KawaiiPhysicsSettings
// Size: 0x24 (Inherited: 0x00)
struct FKawaiiPhysicsSettings {
	float Damping; // 0x00(0x04)
	float Stiffness; // 0x04(0x04)
	float WorldDampingLocation; // 0x08(0x04)
	float WorldDampingRotation; // 0x0c(0x04)
	float Radius; // 0x10(0x04)
	float LimitAngle; // 0x14(0x04)
	enum class EAngleLimitShape AngleLimitShape; // 0x18(0x01)
	char pad_19[0x3]; // 0x19(0x03)
	float LimitAngle2; // 0x1c(0x04)
	float BlendTime; // 0x20(0x04)
};

// ScriptStruct KawaiiPhysics.KawaiiPhysics_ExternalForce
// Size: 0xb0 (Inherited: 0x00)
struct FKawaiiPhysics_ExternalForce {
	char pad_0[0x10]; // 0x00(0x10)
	bool bIsEnabled; // 0x10(0x01)
	bool bDrawDebug; // 0x11(0x01)
	char pad_12[0x6]; // 0x12(0x06)
	struct TArray<struct FBoneReference> ApplyBoneFilter; // 0x18(0x10)
	struct TArray<struct FBoneReference> IgnoreBoneFilter; // 0x28(0x10)
	enum class EExternalForceSpace ExternalForceSpace; // 0x38(0x01)
	char pad_39[0x3]; // 0x39(0x03)
	struct FFloatInterval RandomForceScaleRange; // 0x3c(0x08)
	char pad_44[0x4]; // 0x44(0x04)
	struct UObject* ExternalOwner; // 0x48(0x08)
	bool bIsOneShot; // 0x50(0x01)
	char pad_51[0x3]; // 0x51(0x03)
	float RandomizedForceScale; // 0x54(0x04)
	struct FVector Force; // 0x58(0x0c)
	char pad_64[0xc]; // 0x64(0x0c)
	struct FTransform ComponentTransform; // 0x70(0x30)
	bool bCanSelectForceSpace; // 0xa0(0x01)
	char pad_A1[0xf]; // 0xa1(0x0f)
};

// ScriptStruct KawaiiPhysics.KawaiiPhysics_ExternalForce_Wind
// Size: 0x140 (Inherited: 0xb0)
struct FKawaiiPhysics_ExternalForce_Wind : FKawaiiPhysics_ExternalForce {
	struct FRuntimeFloatCurve ForceRateByBoneLengthRate; // 0xa8(0x88)
	struct UWorld* World; // 0x130(0x08)
};

// ScriptStruct KawaiiPhysics.KawaiiPhysics_ExternalForce_Gravity
// Size: 0x150 (Inherited: 0xb0)
struct FKawaiiPhysics_ExternalForce_Gravity : FKawaiiPhysics_ExternalForce {
	struct FRuntimeFloatCurve ForceRateByBoneLengthRate; // 0xa8(0x88)
	bool bUseCharacterGravityDirection; // 0x130(0x01)
	bool bUseCharacterGravityScale; // 0x131(0x01)
	struct FVector OverrideGravityDirection; // 0x134(0x0c)
	bool bUseOverrideGravityDirection; // 0x140(0x01)
	char pad_147[0x9]; // 0x147(0x09)
};

// ScriptStruct KawaiiPhysics.KawaiiPhysics_ExternalForce_Curve
// Size: 0x2e0 (Inherited: 0xb0)
struct FKawaiiPhysics_ExternalForce_Curve : FKawaiiPhysics_ExternalForce {
	struct FRuntimeVectorCurve ForceCurve; // 0xa8(0x188)
	enum class EExternalForceCurveEvaluateType CurveEvaluateType; // 0x230(0x01)
	int32_t SubstepCount; // 0x234(0x04)
	float TimeScale; // 0x238(0x04)
	struct FRuntimeFloatCurve ForceRateByBoneLengthRate; // 0x240(0x88)
	float Time; // 0x2c8(0x04)
	float PrevTime; // 0x2cc(0x04)
	float MaxCurveTime; // 0x2d0(0x04)
	char pad_2D5[0xb]; // 0x2d5(0x0b)
};

// ScriptStruct KawaiiPhysics.KawaiiPhysics_ExternalForce_Basic
// Size: 0x150 (Inherited: 0xb0)
struct FKawaiiPhysics_ExternalForce_Basic : FKawaiiPhysics_ExternalForce {
	struct FVector ForceDir; // 0xa8(0x0c)
	struct FRuntimeFloatCurve ForceRateByBoneLengthRate; // 0xb8(0x88)
	float Interval; // 0x140(0x04)
	float Time; // 0x144(0x04)
	float PrevTime; // 0x148(0x04)
};

// ScriptStruct KawaiiPhysics.ModifyBoneConstraint
// Size: 0x90 (Inherited: 0x00)
struct FModifyBoneConstraint {
	struct FBoneReference Bone1; // 0x00(0x10)
	struct FBoneReference Bone2; // 0x10(0x10)
	bool bOverrideCompliance; // 0x20(0x01)
	enum class EXPBDComplianceType ComplianceType; // 0x21(0x01)
	enum class EConstraintAdjustType ConstraintAdjustType; // 0x22(0x01)
	char pad_23[0x1]; // 0x23(0x01)
	float DisSQThresholdForLiftUp; // 0x24(0x04)
	struct TSet<struct FName> SupportCollisionBoneNames; // 0x28(0x50)
	int32_t ModifyBoneIndex1; // 0x78(0x04)
	int32_t ModifyBoneIndex2; // 0x7c(0x04)
	float Length; // 0x80(0x04)
	bool bIsDummy; // 0x84(0x01)
	char pad_85[0x3]; // 0x85(0x03)
	float Lambda; // 0x88(0x04)
	char pad_8C[0x4]; // 0x8c(0x04)
};

// ScriptStruct KawaiiPhysics.CollisionLimitBase
// Size: 0x60 (Inherited: 0x00)
struct FCollisionLimitBase {
	struct FBoneReference DrivingBone; // 0x00(0x10)
	struct FVector OffsetLocation; // 0x10(0x0c)
	struct FRotator OffsetRotation; // 0x1c(0x0c)
	struct FVector Location; // 0x28(0x0c)
	char pad_34[0xc]; // 0x34(0x0c)
	struct FQuat Rotation; // 0x40(0x10)
	bool bEnable; // 0x50(0x01)
	enum class ECollisionSourceType SourceType; // 0x51(0x01)
	char pad_52[0xe]; // 0x52(0x0e)
};

// ScriptStruct KawaiiPhysics.PlanarLimit
// Size: 0x70 (Inherited: 0x60)
struct FPlanarLimit : FCollisionLimitBase {
	struct FPlane Plane; // 0x60(0x10)
};

// ScriptStruct KawaiiPhysics.BoxLimit
// Size: 0x70 (Inherited: 0x60)
struct FBoxLimit : FCollisionLimitBase {
	struct FVector Extent; // 0x60(0x0c)
	char pad_6C[0x4]; // 0x6c(0x04)
};

// ScriptStruct KawaiiPhysics.CapsuleLimit
// Size: 0x70 (Inherited: 0x60)
struct FCapsuleLimit : FCollisionLimitBase {
	float Radius; // 0x60(0x04)
	float Length; // 0x64(0x04)
	char pad_68[0x8]; // 0x68(0x08)
};

// ScriptStruct KawaiiPhysics.SphericalLimit
// Size: 0x70 (Inherited: 0x60)
struct FSphericalLimit : FCollisionLimitBase {
	float Radius; // 0x60(0x04)
	enum class ESphericalLimitType LimitType; // 0x64(0x01)
	char pad_65[0xb]; // 0x65(0x0b)
};

// ScriptStruct KawaiiPhysics.KawaiiBonePhysicsSettings
// Size: 0x28 (Inherited: 0x00)
struct FKawaiiBonePhysicsSettings {
	struct FKawaiiPhysicsSettings PhysicsSetting; // 0x00(0x24)
	bool OverridePhysicsSetting; // 0x24(0x01)
	bool bEnablePhysicsInherit; // 0x25(0x01)
	char pad_26[0x2]; // 0x26(0x02)
};

// ScriptStruct KawaiiPhysics.KawaiiBoneLimitAngleSettings
// Size: 0x1c (Inherited: 0x00)
struct FKawaiiBoneLimitAngleSettings {
	struct FBoneReference BoneRef; // 0x00(0x10)
	struct FRotator LocalRotator; // 0x10(0x0c)
};

// ScriptStruct KawaiiPhysics.KawaiiPhysicsRootBoneSetting
// Size: 0x28 (Inherited: 0x00)
struct FKawaiiPhysicsRootBoneSetting {
	struct FBoneReference RootBone; // 0x00(0x10)
	struct TArray<struct FBoneReference> OverrideExcludeBones; // 0x10(0x10)
	bool bUseOverrideExcludeBones; // 0x20(0x01)
	char pad_21[0x7]; // 0x21(0x07)
};

// ScriptStruct KawaiiPhysics.ParentMeshTransformData
// Size: 0x40 (Inherited: 0x00)
struct FParentMeshTransformData {
	char pad_0[0x40]; // 0x00(0x40)
};

// ScriptStruct KawaiiPhysics.RegexPatternBoneSet
// Size: 0x20 (Inherited: 0x00)
struct FRegexPatternBoneSet {
	struct FString RegexPatternBone1; // 0x00(0x10)
	struct FString RegexPatternBone2; // 0x10(0x10)
};

// ScriptStruct KawaiiPhysics.ModifyBoneConstraintData
// Size: 0x34 (Inherited: 0x00)
struct FModifyBoneConstraintData {
	struct FName BoneName1; // 0x00(0x08)
	struct FName BoneName2; // 0x08(0x08)
	struct FBoneReference BoneReference1; // 0x10(0x10)
	struct FBoneReference BoneReference2; // 0x20(0x10)
	bool bOverrideCompliance; // 0x30(0x01)
	enum class EXPBDComplianceType ComplianceType; // 0x31(0x01)
	char pad_32[0x2]; // 0x32(0x02)
};

// ScriptStruct KawaiiPhysics.CollisionLimitDataBase
// Size: 0x60 (Inherited: 0x00)
struct FCollisionLimitDataBase {
	struct FBoneReference DrivingBoneReference; // 0x00(0x10)
	struct FName DrivingBoneName; // 0x10(0x08)
	struct FVector OffsetLocation; // 0x18(0x0c)
	struct FRotator OffsetRotation; // 0x24(0x0c)
	struct FVector Location; // 0x30(0x0c)
	char pad_3C[0x4]; // 0x3c(0x04)
	struct FQuat Rotation; // 0x40(0x10)
	struct FGuid Guid; // 0x50(0x10)
};

// ScriptStruct KawaiiPhysics.PlanarLimitData
// Size: 0x70 (Inherited: 0x60)
struct FPlanarLimitData : FCollisionLimitDataBase {
	struct FPlane Plane; // 0x60(0x10)
};

// ScriptStruct KawaiiPhysics.BoxLimitData
// Size: 0x70 (Inherited: 0x60)
struct FBoxLimitData : FCollisionLimitDataBase {
	struct FVector Extent; // 0x60(0x0c)
	char pad_6C[0x4]; // 0x6c(0x04)
};

// ScriptStruct KawaiiPhysics.CapsuleLimitData
// Size: 0x70 (Inherited: 0x60)
struct FCapsuleLimitData : FCollisionLimitDataBase {
	float Radius; // 0x60(0x04)
	float Length; // 0x64(0x04)
	char pad_68[0x8]; // 0x68(0x08)
};

// ScriptStruct KawaiiPhysics.SphericalLimitData
// Size: 0x70 (Inherited: 0x60)
struct FSphericalLimitData : FCollisionLimitDataBase {
	float Radius; // 0x60(0x04)
	enum class ESphericalLimitType LimitType; // 0x64(0x01)
	char pad_65[0xb]; // 0x65(0x0b)
};

// ScriptStruct KawaiiPhysics.DefaultBoneParams
// Size: 0x30 (Inherited: 0x00)
struct FDefaultBoneParams {
	struct FBoneReference KawaiiRootBone; // 0x00(0x10)
	struct TArray<struct FBoneReference> KawaiiExcludeBones; // 0x10(0x10)
	struct TArray<struct FKawaiiPhysicsRootBoneSetting> KawaiiAdditionalRootBones; // 0x20(0x10)
};

