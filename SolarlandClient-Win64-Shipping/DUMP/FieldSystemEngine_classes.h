// Class FieldSystemEngine.FieldSystemActor
// Size: 0x2e8 (Inherited: 0x2e0)
struct AFieldSystemActor : AActor {
	struct UFieldSystemComponent* FieldSystemComponent; // 0x2e0(0x08)
};

// Class FieldSystemEngine.FieldSystem
// Size: 0x38 (Inherited: 0x28)
struct UFieldSystem : UObject {
	char pad_28[0x10]; // 0x28(0x10)
};

// Class FieldSystemEngine.FieldSystemComponent
// Size: 0x630 (Inherited: 0x5f0)
struct UFieldSystemComponent : UPrimitiveComponent {
	struct UFieldSystem* FieldSystem; // 0x5f0(0x08)
	char pad_5F8[0x10]; // 0x5f8(0x10)
	struct TArray<struct TSoftObjectPtr<AChaosSolverActor>> SupportedSolvers; // 0x608(0x10)
	char pad_618[0x18]; // 0x618(0x18)

	void ResetFieldSystem(); // Function FieldSystemEngine.FieldSystemComponent.ResetFieldSystem // (Final|Native|Public|BlueprintCallable) // @ game+0x72d9950
	void ApplyUniformVectorFalloffForce(bool Enabled, struct FVector Position, struct FVector Direction, float Radius, float Magnitude); // Function FieldSystemEngine.FieldSystemComponent.ApplyUniformVectorFalloffForce // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x72d9790
	void ApplyStrainField(bool Enabled, struct FVector Position, float Radius, float Magnitude, int32_t Iterations); // Function FieldSystemEngine.FieldSystemComponent.ApplyStrainField // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x72d95c0
	void ApplyStayDynamicField(bool Enabled, struct FVector Position, float Radius); // Function FieldSystemEngine.FieldSystemComponent.ApplyStayDynamicField // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x72d9490
	void ApplyRadialVectorFalloffForce(bool Enabled, struct FVector Position, float Radius, float Magnitude); // Function FieldSystemEngine.FieldSystemComponent.ApplyRadialVectorFalloffForce // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x72d9300
	void ApplyRadialForce(bool Enabled, struct FVector Position, float Magnitude); // Function FieldSystemEngine.FieldSystemComponent.ApplyRadialForce // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x72d91d0
	void ApplyPhysicsField(bool Enabled, enum class EFieldPhysicsType Target, struct UFieldSystemMetaData* MetaData, struct UFieldNodeBase* Field); // Function FieldSystemEngine.FieldSystemComponent.ApplyPhysicsField // (Final|Native|Public|BlueprintCallable) // @ game+0x72d9070
	void ApplyLinearForce(bool Enabled, struct FVector Direction, float Magnitude); // Function FieldSystemEngine.FieldSystemComponent.ApplyLinearForce // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x72d8f40
	void AddFieldCommand(bool Enabled, enum class EFieldPhysicsType Target, struct UFieldSystemMetaData* MetaData, struct UFieldNodeBase* Field); // Function FieldSystemEngine.FieldSystemComponent.AddFieldCommand // (Final|Native|Public|BlueprintCallable) // @ game+0x72d8de0
};

// Class FieldSystemEngine.FieldSystemMetaData
// Size: 0xd8 (Inherited: 0xd8)
struct UFieldSystemMetaData : UActorComponent {
};

// Class FieldSystemEngine.FieldSystemMetaDataIteration
// Size: 0xe0 (Inherited: 0xd8)
struct UFieldSystemMetaDataIteration : UFieldSystemMetaData {
	int32_t Iterations; // 0xd8(0x04)
	char pad_DC[0x4]; // 0xdc(0x04)

	struct UFieldSystemMetaDataIteration* SetMetaDataIteration(int32_t Iterations); // Function FieldSystemEngine.FieldSystemMetaDataIteration.SetMetaDataIteration // (Final|Native|Public|BlueprintCallable|BlueprintPure) // @ game+0x72d9cd0
};

// Class FieldSystemEngine.FieldSystemMetaDataProcessingResolution
// Size: 0xe0 (Inherited: 0xd8)
struct UFieldSystemMetaDataProcessingResolution : UFieldSystemMetaData {
	enum class EFieldResolutionType ResolutionType; // 0xd8(0x01)
	char pad_D9[0x7]; // 0xd9(0x07)

	struct UFieldSystemMetaDataProcessingResolution* SetMetaDataaProcessingResolutionType(enum class EFieldResolutionType ResolutionType); // Function FieldSystemEngine.FieldSystemMetaDataProcessingResolution.SetMetaDataaProcessingResolutionType // (Final|Native|Public|BlueprintCallable|BlueprintPure) // @ game+0x72d9d70
};

// Class FieldSystemEngine.FieldNodeBase
// Size: 0xd8 (Inherited: 0xd8)
struct UFieldNodeBase : UActorComponent {
};

// Class FieldSystemEngine.FieldNodeInt
// Size: 0xd8 (Inherited: 0xd8)
struct UFieldNodeInt : UFieldNodeBase {
};

// Class FieldSystemEngine.FieldNodeFloat
// Size: 0xd8 (Inherited: 0xd8)
struct UFieldNodeFloat : UFieldNodeBase {
};

// Class FieldSystemEngine.FieldNodeVector
// Size: 0xd8 (Inherited: 0xd8)
struct UFieldNodeVector : UFieldNodeBase {
};

// Class FieldSystemEngine.UniformInteger
// Size: 0xe0 (Inherited: 0xd8)
struct UUniformInteger : UFieldNodeInt {
	int32_t Magnitude; // 0xd8(0x04)
	char pad_DC[0x4]; // 0xdc(0x04)

	struct UUniformInteger* SetUniformInteger(int32_t Magnitude); // Function FieldSystemEngine.UniformInteger.SetUniformInteger // (Final|Native|Public|BlueprintCallable|BlueprintPure) // @ game+0x72d9cd0
};

// Class FieldSystemEngine.RadialIntMask
// Size: 0xf8 (Inherited: 0xd8)
struct URadialIntMask : UFieldNodeInt {
	float Radius; // 0xd8(0x04)
	struct FVector Position; // 0xdc(0x0c)
	int32_t InteriorValue; // 0xe8(0x04)
	int32_t ExteriorValue; // 0xec(0x04)
	enum class ESetMaskConditionType SetMaskCondition; // 0xf0(0x01)
	char pad_F1[0x7]; // 0xf1(0x07)

	struct URadialIntMask* SetRadialIntMask(float Radius, struct FVector Position, int32_t InteriorValue, int32_t ExteriorValue, enum class ESetMaskConditionType SetMaskConditionIn); // Function FieldSystemEngine.RadialIntMask.SetRadialIntMask // (Final|Native|Public|HasDefaults|BlueprintCallable|BlueprintPure) // @ game+0x72da5e0
};

// Class FieldSystemEngine.UniformScalar
// Size: 0xe0 (Inherited: 0xd8)
struct UUniformScalar : UFieldNodeFloat {
	float Magnitude; // 0xd8(0x04)
	char pad_DC[0x4]; // 0xdc(0x04)

	struct UUniformScalar* SetUniformScalar(float Magnitude); // Function FieldSystemEngine.UniformScalar.SetUniformScalar // (Final|Native|Public|BlueprintCallable|BlueprintPure) // @ game+0x72da8b0
};

// Class FieldSystemEngine.RadialFalloff
// Size: 0x100 (Inherited: 0xd8)
struct URadialFalloff : UFieldNodeFloat {
	float Magnitude; // 0xd8(0x04)
	float MinRange; // 0xdc(0x04)
	float MaxRange; // 0xe0(0x04)
	float Default; // 0xe4(0x04)
	float Radius; // 0xe8(0x04)
	struct FVector Position; // 0xec(0x0c)
	enum class EFieldFalloffType Falloff; // 0xf8(0x01)
	char pad_F9[0x7]; // 0xf9(0x07)

	struct URadialFalloff* SetRadialFalloff(float Magnitude, float MinRange, float MaxRange, float Default, float Radius, struct FVector Position, enum class EFieldFalloffType Falloff); // Function FieldSystemEngine.RadialFalloff.SetRadialFalloff // (Final|Native|Public|HasDefaults|BlueprintCallable|BlueprintPure) // @ game+0x72da390
};

// Class FieldSystemEngine.PlaneFalloff
// Size: 0x108 (Inherited: 0xd8)
struct UPlaneFalloff : UFieldNodeFloat {
	float Magnitude; // 0xd8(0x04)
	float MinRange; // 0xdc(0x04)
	float MaxRange; // 0xe0(0x04)
	float Default; // 0xe4(0x04)
	float Distance; // 0xe8(0x04)
	struct FVector Position; // 0xec(0x0c)
	struct FVector Normal; // 0xf8(0x0c)
	enum class EFieldFalloffType Falloff; // 0x104(0x01)
	char pad_105[0x3]; // 0x105(0x03)

	struct UPlaneFalloff* SetPlaneFalloff(float Magnitude, float MinRange, float MaxRange, float Default, float Distance, struct FVector Position, struct FVector Normal, enum class EFieldFalloffType Falloff); // Function FieldSystemEngine.PlaneFalloff.SetPlaneFalloff // (Final|Native|Public|HasDefaults|BlueprintCallable|BlueprintPure) // @ game+0x72da0f0
};

// Class FieldSystemEngine.BoxFalloff
// Size: 0x130 (Inherited: 0xd8)
struct UBoxFalloff : UFieldNodeFloat {
	float Magnitude; // 0xd8(0x04)
	float MinRange; // 0xdc(0x04)
	float MaxRange; // 0xe0(0x04)
	float Default; // 0xe4(0x04)
	char pad_E8[0x8]; // 0xe8(0x08)
	struct FTransform Transform; // 0xf0(0x30)
	enum class EFieldFalloffType Falloff; // 0x120(0x01)
	char pad_121[0xf]; // 0x121(0x0f)

	struct UBoxFalloff* SetBoxFalloff(float Magnitude, float MinRange, float MaxRange, float Default, struct FTransform Transform, enum class EFieldFalloffType Falloff); // Function FieldSystemEngine.BoxFalloff.SetBoxFalloff // (Final|Native|Public|HasDefaults|BlueprintCallable|BlueprintPure) // @ game+0x72d9970
};

// Class FieldSystemEngine.NoiseField
// Size: 0x110 (Inherited: 0xd8)
struct UNoiseField : UFieldNodeFloat {
	float MinRange; // 0xd8(0x04)
	float MaxRange; // 0xdc(0x04)
	struct FTransform Transform; // 0xe0(0x30)

	struct UNoiseField* SetNoiseField(float MinRange, float MaxRange, struct FTransform Transform); // Function FieldSystemEngine.NoiseField.SetNoiseField // (Final|Native|Public|HasDefaults|BlueprintCallable|BlueprintPure) // @ game+0x72d9e00
};

// Class FieldSystemEngine.UniformVector
// Size: 0xe8 (Inherited: 0xd8)
struct UUniformVector : UFieldNodeVector {
	float Magnitude; // 0xd8(0x04)
	struct FVector Direction; // 0xdc(0x0c)

	struct UUniformVector* SetUniformVector(float Magnitude, struct FVector Direction); // Function FieldSystemEngine.UniformVector.SetUniformVector // (Final|Native|Public|HasDefaults|BlueprintCallable|BlueprintPure) // @ game+0x72da7c0
};

// Class FieldSystemEngine.RadialVector
// Size: 0xe8 (Inherited: 0xd8)
struct URadialVector : UFieldNodeVector {
	float Magnitude; // 0xd8(0x04)
	struct FVector Position; // 0xdc(0x0c)

	struct URadialVector* SetRadialVector(float Magnitude, struct FVector Position); // Function FieldSystemEngine.RadialVector.SetRadialVector // (Final|Native|Public|HasDefaults|BlueprintCallable|BlueprintPure) // @ game+0x72da7c0
};

// Class FieldSystemEngine.RandomVector
// Size: 0xe0 (Inherited: 0xd8)
struct URandomVector : UFieldNodeVector {
	float Magnitude; // 0xd8(0x04)
	char pad_DC[0x4]; // 0xdc(0x04)

	struct URandomVector* SetRandomVector(float Magnitude); // Function FieldSystemEngine.RandomVector.SetRandomVector // (Final|Native|Public|BlueprintCallable|BlueprintPure) // @ game+0x72da8b0
};

// Class FieldSystemEngine.OperatorField
// Size: 0xf8 (Inherited: 0xd8)
struct UOperatorField : UFieldNodeBase {
	float Magnitude; // 0xd8(0x04)
	char pad_DC[0x4]; // 0xdc(0x04)
	struct UFieldNodeBase* RightField; // 0xe0(0x08)
	struct UFieldNodeBase* LeftField; // 0xe8(0x08)
	enum class EFieldOperationType Operation; // 0xf0(0x01)
	char pad_F1[0x7]; // 0xf1(0x07)

	struct UOperatorField* SetOperatorField(float Magnitude, struct UFieldNodeBase* RightField, struct UFieldNodeBase* LeftField, enum class EFieldOperationType Operation); // Function FieldSystemEngine.OperatorField.SetOperatorField // (Final|Native|Public|BlueprintCallable|BlueprintPure) // @ game+0x72d9f90
};

// Class FieldSystemEngine.ToIntegerField
// Size: 0xe0 (Inherited: 0xd8)
struct UToIntegerField : UFieldNodeInt {
	struct UFieldNodeFloat* FloatField; // 0xd8(0x08)

	struct UToIntegerField* SetToIntegerField(struct UFieldNodeFloat* FloatField); // Function FieldSystemEngine.ToIntegerField.SetToIntegerField // (Final|Native|Public|BlueprintCallable|BlueprintPure) // @ game+0x72da970
};

// Class FieldSystemEngine.ToFloatField
// Size: 0xe0 (Inherited: 0xd8)
struct UToFloatField : UFieldNodeFloat {
	struct UFieldNodeInt* IntField; // 0xd8(0x08)

	struct UToFloatField* SetToFloatField(struct UFieldNodeInt* IntegerField); // Function FieldSystemEngine.ToFloatField.SetToFloatField // (Final|Native|Public|BlueprintCallable|BlueprintPure) // @ game+0x72da970
};

// Class FieldSystemEngine.CullingField
// Size: 0xf0 (Inherited: 0xd8)
struct UCullingField : UFieldNodeBase {
	struct UFieldNodeBase* Culling; // 0xd8(0x08)
	struct UFieldNodeBase* Field; // 0xe0(0x08)
	enum class EFieldCullingOperationType Operation; // 0xe8(0x01)
	char pad_E9[0x7]; // 0xe9(0x07)

	struct UCullingField* SetCullingField(struct UFieldNodeBase* Culling, struct UFieldNodeBase* Field, enum class EFieldCullingOperationType Operation); // Function FieldSystemEngine.CullingField.SetCullingField // (Final|Native|Public|BlueprintCallable|BlueprintPure) // @ game+0x72d9bc0
};

// Class FieldSystemEngine.ReturnResultsTerminal
// Size: 0xd8 (Inherited: 0xd8)
struct UReturnResultsTerminal : UFieldNodeBase {

	struct UReturnResultsTerminal* SetReturnResultsTerminal(); // Function FieldSystemEngine.ReturnResultsTerminal.SetReturnResultsTerminal // (Final|Native|Public|BlueprintCallable|BlueprintPure) // @ game+0x72da940
};

