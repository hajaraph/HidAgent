// Class CableComponent.CableActor
// Size: 0x2e8 (Inherited: 0x2e0)
struct ACableActor : AActor {
	struct UCableComponent* CableComponent; // 0x2e0(0x08)
};

// Class CableComponent.CableComponent
// Size: 0x790 (Inherited: 0x700)
struct UCableComponent : UMeshComponent {
	bool bAttachStart; // 0x700(0x01)
	bool bAttachEnd; // 0x701(0x01)
	char pad_702[0x6]; // 0x702(0x06)
	struct FComponentReference AttachEndTo; // 0x708(0x28)
	struct FName AttachEndToSocketName; // 0x730(0x08)
	struct FVector EndLocation; // 0x738(0x0c)
	float CableLength; // 0x744(0x04)
	int32_t NumSegments; // 0x748(0x04)
	float SubstepTime; // 0x74c(0x04)
	int32_t SolverIterations; // 0x750(0x04)
	bool bEnableStiffness; // 0x754(0x01)
	bool bUseSubstepping; // 0x755(0x01)
	bool bSkipCableUpdateWhenNotVisible; // 0x756(0x01)
	bool bSkipCableUpdateWhenNotOwnerRecentlyRendered; // 0x757(0x01)
	bool bEnableCollision; // 0x758(0x01)
	char pad_759[0x3]; // 0x759(0x03)
	float CollisionFriction; // 0x75c(0x04)
	struct FVector CableForce; // 0x760(0x0c)
	float CableGravityScale; // 0x76c(0x04)
	float CableWidth; // 0x770(0x04)
	int32_t NumSides; // 0x774(0x04)
	float TileMaterial; // 0x778(0x04)
	char pad_77C[0x14]; // 0x77c(0x14)

	void SetAttachEndToComponent(struct USceneComponent* Component, struct FName SocketName); // Function CableComponent.CableComponent.SetAttachEndToComponent // (Final|Native|Public|BlueprintCallable) // @ game+0x3c53510
	void SetAttachEndTo(struct AActor* Actor, struct FName ComponentProperty, struct FName SocketName); // Function CableComponent.CableComponent.SetAttachEndTo // (Final|Native|Public|BlueprintCallable) // @ game+0x3c53400
	void GetCableParticleLocations(struct TArray<struct FVector>& Locations); // Function CableComponent.CableComponent.GetCableParticleLocations // (Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const) // @ game+0x3c53350
	struct USceneComponent* GetAttachedComponent(); // Function CableComponent.CableComponent.GetAttachedComponent // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x3c53320
	struct AActor* GetAttachedActor(); // Function CableComponent.CableComponent.GetAttachedActor // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x3c532f0
};

