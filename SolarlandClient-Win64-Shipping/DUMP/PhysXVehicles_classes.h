// Class PhysXVehicles.WheeledVehicleMovementComponent
// Size: 0x2b8 (Inherited: 0x160)
struct UWheeledVehicleMovementComponent : UPawnMovementComponent {
	char pad_160[0x8]; // 0x160(0x08)
	char bDeprecatedSpringOffsetMode : 1; // 0x168(0x01)
	char bReverseAsBrake : 1; // 0x168(0x01)
	char bUseRVOAvoidance : 1; // 0x168(0x01)
	char bRawHandbrakeInput : 1; // 0x168(0x01)
	char bRawGearUpInput : 1; // 0x168(0x01)
	char bRawGearDownInput : 1; // 0x168(0x01)
	char pad_168_6 : 2; // 0x168(0x01)
	char pad_169[0x3]; // 0x169(0x03)
	char bWasAvoidanceUpdated : 1; // 0x16c(0x01)
	char pad_16C_1 : 7; // 0x16c(0x01)
	char pad_16D[0x3]; // 0x16d(0x03)
	float Mass; // 0x170(0x04)
	char pad_174[0x4]; // 0x174(0x04)
	struct TArray<struct FWheelSetup> WheelSetups; // 0x178(0x10)
	float DragCoefficient; // 0x188(0x04)
	float ChassisWidth; // 0x18c(0x04)
	float ChassisHeight; // 0x190(0x04)
	float DragArea; // 0x194(0x04)
	float EstimatedMaxEngineSpeed; // 0x198(0x04)
	float MaxEngineRPM; // 0x19c(0x04)
	float DebugDragMagnitude; // 0x1a0(0x04)
	struct FVector InertiaTensorScale; // 0x1a4(0x0c)
	float MinNormalizedTireLoad; // 0x1b0(0x04)
	float MinNormalizedTireLoadFiltered; // 0x1b4(0x04)
	float MaxNormalizedTireLoad; // 0x1b8(0x04)
	float MaxNormalizedTireLoadFiltered; // 0x1bc(0x04)
	float ThresholdLongitudinalSpeed; // 0x1c0(0x04)
	int32_t LowForwardSpeedSubStepCount; // 0x1c4(0x04)
	int32_t HighForwardSpeedSubStepCount; // 0x1c8(0x04)
	char pad_1CC[0x4]; // 0x1cc(0x04)
	struct TArray<struct UVehicleWheel*> Wheels; // 0x1d0(0x10)
	char pad_1E0[0x18]; // 0x1e0(0x18)
	float RVOAvoidanceRadius; // 0x1f8(0x04)
	float RVOAvoidanceHeight; // 0x1fc(0x04)
	float AvoidanceConsiderationRadius; // 0x200(0x04)
	float RVOSteeringStep; // 0x204(0x04)
	float RVOThrottleStep; // 0x208(0x04)
	int32_t AvoidanceUID; // 0x20c(0x04)
	struct FNavAvoidanceMask AvoidanceGroup; // 0x210(0x04)
	struct FNavAvoidanceMask GroupsToAvoid; // 0x214(0x04)
	struct FNavAvoidanceMask GroupsToIgnore; // 0x218(0x04)
	float AvoidanceWeight; // 0x21c(0x04)
	struct FVector PendingLaunchVelocity; // 0x220(0x0c)
	struct FReplicatedVehicleState ReplicatedState; // 0x22c(0x14)
	char pad_240[0x4]; // 0x240(0x04)
	float RawSteeringInput; // 0x244(0x04)
	float RawThrottleInput; // 0x248(0x04)
	float RawBrakeInput; // 0x24c(0x04)
	float SteeringInput; // 0x250(0x04)
	float ThrottleInput; // 0x254(0x04)
	float BrakeInput; // 0x258(0x04)
	float HandbrakeInput; // 0x25c(0x04)
	float IdleBrakeInput; // 0x260(0x04)
	float StopThreshold; // 0x264(0x04)
	float WrongDirectionThreshold; // 0x268(0x04)
	struct FVehicleInputRate ThrottleInputRate; // 0x26c(0x08)
	struct FVehicleInputRate BrakeInputRate; // 0x274(0x08)
	struct FVehicleInputRate HandbrakeInputRate; // 0x27c(0x08)
	struct FVehicleInputRate SteeringInputRate; // 0x284(0x08)
	char pad_28C[0x24]; // 0x28c(0x24)
	struct AController* OverrideController; // 0x2b0(0x08)

	void SetUseAutoGears(bool bUseAuto); // Function PhysXVehicles.WheeledVehicleMovementComponent.SetUseAutoGears // (Final|Native|Public|BlueprintCallable) // @ game+0x73e7b30
	void SetThrottleInput(float Throttle); // Function PhysXVehicles.WheeledVehicleMovementComponent.SetThrottleInput // (Final|Native|Public|BlueprintCallable) // @ game+0x73e7ab0
	void SetTargetGear(int32_t GearNum, bool bImmediate); // Function PhysXVehicles.WheeledVehicleMovementComponent.SetTargetGear // (Final|Native|Public|BlueprintCallable) // @ game+0x73e79e0
	void SetSteeringInput(float Steering); // Function PhysXVehicles.WheeledVehicleMovementComponent.SetSteeringInput // (Final|Native|Public|BlueprintCallable) // @ game+0x73e7960
	void SetHandbrakeInput(bool bNewHandbrake); // Function PhysXVehicles.WheeledVehicleMovementComponent.SetHandbrakeInput // (Final|Native|Public|BlueprintCallable) // @ game+0x73e7800
	void SetGroupsToIgnoreMask(struct FNavAvoidanceMask& GroupMask); // Function PhysXVehicles.WheeledVehicleMovementComponent.SetGroupsToIgnoreMask // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x73e7770
	void SetGroupsToIgnore(int32_t GroupFlags); // Function PhysXVehicles.WheeledVehicleMovementComponent.SetGroupsToIgnore // (Final|Native|Public|BlueprintCallable) // @ game+0x73e76e0
	void SetGroupsToAvoidMask(struct FNavAvoidanceMask& GroupMask); // Function PhysXVehicles.WheeledVehicleMovementComponent.SetGroupsToAvoidMask // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x73e7650
	void SetGroupsToAvoid(int32_t GroupFlags); // Function PhysXVehicles.WheeledVehicleMovementComponent.SetGroupsToAvoid // (Final|Native|Public|BlueprintCallable) // @ game+0x73e75c0
	void SetGearUp(bool bNewGearUp); // Function PhysXVehicles.WheeledVehicleMovementComponent.SetGearUp // (Final|Native|Public|BlueprintCallable) // @ game+0x73e7530
	void SetGearDown(bool bNewGearDown); // Function PhysXVehicles.WheeledVehicleMovementComponent.SetGearDown // (Final|Native|Public|BlueprintCallable) // @ game+0x73e74a0
	void SetBrakeInput(float Brake); // Function PhysXVehicles.WheeledVehicleMovementComponent.SetBrakeInput // (Final|Native|Public|BlueprintCallable) // @ game+0x73e7280
	void SetAvoidanceGroupMask(struct FNavAvoidanceMask& GroupMask); // Function PhysXVehicles.WheeledVehicleMovementComponent.SetAvoidanceGroupMask // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x73e71f0
	void SetAvoidanceGroup(int32_t GroupFlags); // Function PhysXVehicles.WheeledVehicleMovementComponent.SetAvoidanceGroup // (Final|Native|Public|BlueprintCallable) // @ game+0x73e7160
	void SetAvoidanceEnabled(bool bEnable); // Function PhysXVehicles.WheeledVehicleMovementComponent.SetAvoidanceEnabled // (Final|Native|Public|BlueprintCallable) // @ game+0x73e70d0
	void ServerUpdateState(float InSteeringInput, float InThrottleInput, float InBrakeInput, float InHandbrakeInput, int32_t CurrentGear); // Function PhysXVehicles.WheeledVehicleMovementComponent.ServerUpdateState // (Net|NetReliableNative|Event|Protected|NetServer|NetValidate) // @ game+0x73e6ee0
	bool GetUseAutoGears(); // Function PhysXVehicles.WheeledVehicleMovementComponent.GetUseAutoGears // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x73e6e50
	int32_t GetTargetGear(); // Function PhysXVehicles.WheeledVehicleMovementComponent.GetTargetGear // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x73e6e20
	float GetForwardSpeed(); // Function PhysXVehicles.WheeledVehicleMovementComponent.GetForwardSpeed // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x73e6d60
	float GetEngineRotationSpeed(); // Function PhysXVehicles.WheeledVehicleMovementComponent.GetEngineRotationSpeed // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x73e6d30
	float GetEngineMaxRotationSpeed(); // Function PhysXVehicles.WheeledVehicleMovementComponent.GetEngineMaxRotationSpeed // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x73e6d00
	int32_t GetCurrentGear(); // Function PhysXVehicles.WheeledVehicleMovementComponent.GetCurrentGear // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x73e6cd0
};

// Class PhysXVehicles.SimpleWheeledVehicleMovementComponent
// Size: 0x2b8 (Inherited: 0x2b8)
struct USimpleWheeledVehicleMovementComponent : UWheeledVehicleMovementComponent {

	void SetSteerAngle(float SteerAngle, int32_t WheelIndex); // Function PhysXVehicles.SimpleWheeledVehicleMovementComponent.SetSteerAngle // (Final|Native|Public|BlueprintCallable) // @ game+0x73e7890
	void SetDriveTorque(float DriveTorque, int32_t WheelIndex); // Function PhysXVehicles.SimpleWheeledVehicleMovementComponent.SetDriveTorque // (Final|Native|Public|BlueprintCallable) // @ game+0x73e73d0
	void SetBrakeTorque(float BrakeTorque, int32_t WheelIndex); // Function PhysXVehicles.SimpleWheeledVehicleMovementComponent.SetBrakeTorque // (Final|Native|Public|BlueprintCallable) // @ game+0x73e7300
};

// Class PhysXVehicles.TireConfig
// Size: 0x50 (Inherited: 0x30)
struct UTireConfig : UDataAsset {
	float FrictionScale; // 0x30(0x04)
	char pad_34[0x4]; // 0x34(0x04)
	struct TArray<struct FTireConfigMaterialFriction> TireFrictionScales; // 0x38(0x10)
	char pad_48[0x8]; // 0x48(0x08)
};

// Class PhysXVehicles.VehicleAnimInstance
// Size: 0xb00 (Inherited: 0x330)
struct UVehicleAnimInstance : UAnimInstance {
	char pad_330[0x7c0]; // 0x330(0x7c0)
	struct UWheeledVehicleMovementComponent* WheeledVehicleMovementComponent; // 0xaf0(0x08)
	char pad_AF8[0x8]; // 0xaf8(0x08)

	struct AWheeledVehicle* GetVehicle(); // Function PhysXVehicles.VehicleAnimInstance.GetVehicle // (Final|Native|Public|BlueprintCallable) // @ game+0x73e6e80
};

// Class PhysXVehicles.VehicleWheel
// Size: 0xf0 (Inherited: 0x28)
struct UVehicleWheel : UObject {
	struct UStaticMesh* CollisionMesh; // 0x28(0x08)
	bool bDontCreateShape; // 0x30(0x01)
	bool bAutoAdjustCollisionSize; // 0x31(0x01)
	char pad_32[0x2]; // 0x32(0x02)
	struct FVector Offset; // 0x34(0x0c)
	float ShapeRadius; // 0x40(0x04)
	float ShapeWidth; // 0x44(0x04)
	float Mass; // 0x48(0x04)
	float DampingRate; // 0x4c(0x04)
	float SteerAngle; // 0x50(0x04)
	bool bAffectedByHandbrake; // 0x54(0x01)
	char pad_55[0x3]; // 0x55(0x03)
	struct UTireType* TireType; // 0x58(0x08)
	struct UTireConfig* TireConfig; // 0x60(0x08)
	float LatStiffMaxLoad; // 0x68(0x04)
	float LatStiffValue; // 0x6c(0x04)
	float LongStiffValue; // 0x70(0x04)
	float SuspensionForceOffset; // 0x74(0x04)
	float SuspensionMaxRaise; // 0x78(0x04)
	float SuspensionMaxDrop; // 0x7c(0x04)
	float SuspensionNaturalFrequency; // 0x80(0x04)
	float SuspensionDampingRatio; // 0x84(0x04)
	enum class EWheelSweepType SweepType; // 0x88(0x01)
	char pad_89[0x3]; // 0x89(0x03)
	float MaxBrakeTorque; // 0x8c(0x04)
	float MaxHandBrakeTorque; // 0x90(0x04)
	char pad_94[0x4]; // 0x94(0x04)
	struct UWheeledVehicleMovementComponent* VehicleSim; // 0x98(0x08)
	int32_t WheelIndex; // 0xa0(0x04)
	float DebugLongSlip; // 0xa4(0x04)
	float DebugLatSlip; // 0xa8(0x04)
	float DebugNormalizedTireLoad; // 0xac(0x04)
	char pad_B0[0x4]; // 0xb0(0x04)
	float DebugWheelTorque; // 0xb4(0x04)
	float DebugLongForce; // 0xb8(0x04)
	float DebugLatForce; // 0xbc(0x04)
	struct FVector Location; // 0xc0(0x0c)
	struct FVector OldLocation; // 0xcc(0x0c)
	struct FVector Velocity; // 0xd8(0x0c)
	char pad_E4[0xc]; // 0xe4(0x0c)

	bool IsInAir(); // Function PhysXVehicles.VehicleWheel.IsInAir // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x73e6eb0
	float GetSuspensionOffset(); // Function PhysXVehicles.VehicleWheel.GetSuspensionOffset // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x73e6df0
	float GetSteerAngle(); // Function PhysXVehicles.VehicleWheel.GetSteerAngle // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x73e6dc0
	float GetRotationAngle(); // Function PhysXVehicles.VehicleWheel.GetRotationAngle // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x73e6d90
};

// Class PhysXVehicles.WheeledVehicle
// Size: 0x350 (Inherited: 0x340)
struct AWheeledVehicle : APawn {
	struct USkeletalMeshComponent* Mesh; // 0x340(0x08)
	struct UWheeledVehicleMovementComponent* VehicleMovement; // 0x348(0x08)
};

// Class PhysXVehicles.WheeledVehicleMovementComponent4W
// Size: 0x430 (Inherited: 0x2b8)
struct UWheeledVehicleMovementComponent4W : UWheeledVehicleMovementComponent {
	struct FVehicleEngineData EngineSetup; // 0x2b8(0xa0)
	struct FVehicleDifferential4WData DifferentialSetup; // 0x358(0x1c)
	float AckermannAccuracy; // 0x374(0x04)
	struct FVehicleTransmissionData TransmissionSetup; // 0x378(0x30)
	struct FRuntimeFloatCurve SteeringCurve; // 0x3a8(0x88)
};

