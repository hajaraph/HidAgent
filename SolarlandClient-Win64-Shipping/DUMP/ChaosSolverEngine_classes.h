// Class ChaosSolverEngine.ChaosDebugDrawComponent
// Size: 0xe0 (Inherited: 0xd8)
struct UChaosDebugDrawComponent : UActorComponent {
	char pad_D8[0x8]; // 0xd8(0x08)
};

// Class ChaosSolverEngine.ChaosEventListenerComponent
// Size: 0xe0 (Inherited: 0xd8)
struct UChaosEventListenerComponent : UActorComponent {
	char pad_D8[0x8]; // 0xd8(0x08)
};

// Class ChaosSolverEngine.ChaosGameplayEventDispatcher
// Size: 0x298 (Inherited: 0xe0)
struct UChaosGameplayEventDispatcher : UChaosEventListenerComponent {
	char pad_E0[0x110]; // 0xe0(0x110)
	struct TMap<struct UPrimitiveComponent*, struct FChaosHandlerSet> CollisionEventRegistrations; // 0x1f0(0x50)
	struct TMap<struct UPrimitiveComponent*, struct FBreakEventCallbackWrapper> BreakEventRegistrations; // 0x240(0x50)
	char pad_290[0x8]; // 0x290(0x08)
};

// Class ChaosSolverEngine.ChaosNotifyHandlerInterface
// Size: 0x28 (Inherited: 0x28)
struct UChaosNotifyHandlerInterface : UInterface {
};

// Class ChaosSolverEngine.ChaosSolverEngineBlueprintLibrary
// Size: 0x28 (Inherited: 0x28)
struct UChaosSolverEngineBlueprintLibrary : UBlueprintFunctionLibrary {

	struct FHitResult ConvertPhysicsCollisionToHitResult(struct FChaosPhysicsCollisionInfo& PhysicsCollision); // Function ChaosSolverEngine.ChaosSolverEngineBlueprintLibrary.ConvertPhysicsCollisionToHitResult // (Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure) // @ game+0x72d1e60
};

// Class ChaosSolverEngine.ChaosSolver
// Size: 0x28 (Inherited: 0x28)
struct UChaosSolver : UObject {
};

// Class ChaosSolverEngine.ChaosSolverActor
// Size: 0x368 (Inherited: 0x2e0)
struct AChaosSolverActor : AActor {
	float TimeStepMultiplier; // 0x2e0(0x04)
	int32_t CollisionIterations; // 0x2e4(0x04)
	int32_t PushOutIterations; // 0x2e8(0x04)
	int32_t PushOutPairIterations; // 0x2ec(0x04)
	float ClusterConnectionFactor; // 0x2f0(0x04)
	enum class EClusterConnectionTypeEnum ClusterUnionConnectionType; // 0x2f4(0x01)
	bool DoGenerateCollisionData; // 0x2f5(0x01)
	char pad_2F6[0x2]; // 0x2f6(0x02)
	struct FSolverCollisionFilterSettings CollisionFilterSettings; // 0x2f8(0x10)
	bool DoGenerateBreakingData; // 0x308(0x01)
	char pad_309[0x3]; // 0x309(0x03)
	struct FSolverBreakingFilterSettings BreakingFilterSettings; // 0x30c(0x10)
	bool DoGenerateTrailingData; // 0x31c(0x01)
	char pad_31D[0x3]; // 0x31d(0x03)
	struct FSolverTrailingFilterSettings TrailingFilterSettings; // 0x320(0x10)
	bool bHasFloor; // 0x330(0x01)
	char pad_331[0x3]; // 0x331(0x03)
	float FloorHeight; // 0x334(0x04)
	float MassScale; // 0x338(0x04)
	bool bGenerateContactGraph; // 0x33c(0x01)
	struct FChaosDebugSubstepControl ChaosDebugSubstepControl; // 0x33d(0x03)
	struct UBillboardComponent* SpriteComponent; // 0x340(0x08)
	char pad_348[0x18]; // 0x348(0x18)
	struct UChaosGameplayEventDispatcher* GameplayEventDispatcherComponent; // 0x360(0x08)

	void SetSolverActive(bool bActive); // Function ChaosSolverEngine.ChaosSolverActor.SetSolverActive // (Native|Public|BlueprintCallable) // @ game+0x50e03e0
	void SetAsCurrentWorldSolver(); // Function ChaosSolverEngine.ChaosSolverActor.SetAsCurrentWorldSolver // (Final|Native|Public|BlueprintCallable) // @ game+0x72d1f50
};

// Class ChaosSolverEngine.ChaosSolverSettings
// Size: 0x58 (Inherited: 0x38)
struct UChaosSolverSettings : UDeveloperSettings {
	char pad_38[0x8]; // 0x38(0x08)
	struct FSoftClassPath DefaultChaosSolverActorClass; // 0x40(0x18)
};

