// Class ArchVisCharacter.ArchVisCharacter
// Size: 0x5f0 (Inherited: 0x590)
struct AArchVisCharacter : ACharacter {
	struct FString LookUpAxisName; // 0x588(0x10)
	struct FString LookUpAtRateAxisName; // 0x598(0x10)
	struct FString TurnAxisName; // 0x5a8(0x10)
	struct FString TurnAtRateAxisName; // 0x5b8(0x10)
	struct FString MoveForwardAxisName; // 0x5c8(0x10)
	struct FString MoveRightAxisName; // 0x5d8(0x10)
	float MouseSensitivityScale_Pitch; // 0x5e8(0x04)
	float MouseSensitivityScale_Yaw; // 0x5ec(0x04)
};

// Class ArchVisCharacter.ArchVisCharMovementComponent
// Size: 0x6c0 (Inherited: 0x670)
struct UArchVisCharMovementComponent : UCharacterMovementComponent {
	struct FRotator RotationalAcceleration; // 0x668(0x0c)
	struct FRotator RotationalDeceleration; // 0x674(0x0c)
	struct FRotator MaxRotationalVelocity; // 0x680(0x0c)
	float MinPitch; // 0x68c(0x04)
	float MaxPitch; // 0x690(0x04)
	float WalkingFriction; // 0x694(0x04)
	float WalkingSpeed; // 0x698(0x04)
	float WalkingAcceleration; // 0x69c(0x04)
	char pad_6A8[0x18]; // 0x6a8(0x18)
};

