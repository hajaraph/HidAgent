// Class RuntimeGeometryUtils.DynamicMesh3PoolSubsystem
// Size: 0x80 (Inherited: 0x30)
struct UDynamicMesh3PoolSubsystem : UGameInstanceSubsystem {
	char pad_30[0x50]; // 0x30(0x50)
};

// Class RuntimeGeometryUtils.DynamicMeshBaseActor
// Size: 0x650 (Inherited: 0x2e0)
struct ADynamicMeshBaseActor : AActor {
	enum class EDynamicMeshActorSourceType SourceType; // 0x2e0(0x01)
	enum class EDynamicMeshActorNormalsMode NormalsMode; // 0x2e1(0x01)
	char pad_2E2[0x6]; // 0x2e2(0x06)
	struct UMaterialInterface* Material; // 0x2e8(0x08)
	bool bRegenerateOnTick; // 0x2f0(0x01)
	char pad_2F1[0x7]; // 0x2f1(0x07)
	struct FString ImportPath; // 0x2f8(0x10)
	bool bReverseOrientation; // 0x308(0x01)
	bool bCenterPivot; // 0x309(0x01)
	char pad_30A[0x2]; // 0x30a(0x02)
	float ImportScale; // 0x30c(0x04)
	enum class EDynamicMeshActorPrimitiveType PrimitiveType; // 0x310(0x01)
	char pad_311[0x3]; // 0x311(0x03)
	int32_t TessellationLevel; // 0x314(0x04)
	float MinimumRadius; // 0x318(0x04)
	float BoxDepthRatio; // 0x31c(0x04)
	float VariableRadius; // 0x320(0x04)
	float PulseSpeed; // 0x324(0x04)
	char pad_328[0x288]; // 0x328(0x288)
	bool bEnableSpatialQueries; // 0x5b0(0x01)
	bool bEnableInsideQueries; // 0x5b1(0x01)
	char pad_5B2[0x96]; // 0x5b2(0x96)
	enum class EDynamicMeshActorCollisionMode CollisionMode; // 0x648(0x01)
	char pad_649[0x7]; // 0x649(0x07)

	void UnionWithMesh(struct ADynamicMeshBaseActor* OtherMesh); // Function RuntimeGeometryUtils.DynamicMeshBaseActor.UnionWithMesh // (Final|Native|Public|BlueprintCallable) // @ game+0x3853750
	void SubtractMesh(struct ADynamicMeshBaseActor* OtherMesh); // Function RuntimeGeometryUtils.DynamicMeshBaseActor.SubtractMesh // (Final|Native|Public|BlueprintCallable) // @ game+0x38536c0
	void SolidifyMesh(int32_t VoxelResolution, float WindingThreshold); // Function RuntimeGeometryUtils.DynamicMeshBaseActor.SolidifyMesh // (Final|Native|Public|BlueprintCallable) // @ game+0x38535f0
	void SimplifyMeshToTriCount(int32_t TargetTriangleCount); // Function RuntimeGeometryUtils.DynamicMeshBaseActor.SimplifyMeshToTriCount // (Final|Native|Public|BlueprintCallable) // @ game+0x3853560
	struct FVector NearestPoint(struct FVector WorldPoint); // Function RuntimeGeometryUtils.DynamicMeshBaseActor.NearestPoint // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x38534b0
	void IntersectWithMesh(struct ADynamicMeshBaseActor* OtherMesh); // Function RuntimeGeometryUtils.DynamicMeshBaseActor.IntersectWithMesh // (Final|Native|Public|BlueprintCallable) // @ game+0x3853420
	bool IntersectRay(struct FVector RayOrigin, struct FVector RayDirection, struct FVector& WorldHitPoint, float& HitDistance, int32_t& NearestTriangle, struct FVector& TriBaryCoords, float MaxDistance); // Function RuntimeGeometryUtils.DynamicMeshBaseActor.IntersectRay // (Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable) // @ game+0x38531b0
	bool ImportMesh(struct FString Path, bool bFlipOrientation, bool bRecomputeNormals); // Function RuntimeGeometryUtils.DynamicMeshBaseActor.ImportMesh // (Final|Native|Public|BlueprintCallable) // @ game+0x3853010
	int32_t GetTriangleCount(); // Function RuntimeGeometryUtils.DynamicMeshBaseActor.GetTriangleCount // (Final|Native|Public|BlueprintCallable) // @ game+0x3852fb0
	float DistanceToPoint(struct FVector WorldPoint, struct FVector& NearestMeshWorldPoint, int32_t& NearestTriangle, struct FVector& TriBaryCoords); // Function RuntimeGeometryUtils.DynamicMeshBaseActor.DistanceToPoint // (Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable) // @ game+0x3852e00
	void CopyFromMesh(struct ADynamicMeshBaseActor* OtherMesh, bool bRecomputeNormals); // Function RuntimeGeometryUtils.DynamicMeshBaseActor.CopyFromMesh // (Final|Native|Public|BlueprintCallable) // @ game+0x3852d30
	bool ContainsPoint(struct FVector WorldPoint, float WindingThreshold); // Function RuntimeGeometryUtils.DynamicMeshBaseActor.ContainsPoint // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x3852c40
	void BooleanWithMesh(struct ADynamicMeshBaseActor* OtherMesh, enum class EDynamicMeshActorBooleanOperation Operation); // Function RuntimeGeometryUtils.DynamicMeshBaseActor.BooleanWithMesh // (Final|Native|Public|BlueprintCallable) // @ game+0x3852b70
};

// Class RuntimeGeometryUtils.DynamicPMCActor
// Size: 0x658 (Inherited: 0x650)
struct ADynamicPMCActor : ADynamicMeshBaseActor {
	struct UProceduralMeshComponent* MeshComponent; // 0x650(0x08)
};

// Class RuntimeGeometryUtils.DynamicSDMCActor
// Size: 0x658 (Inherited: 0x650)
struct ADynamicSDMCActor : ADynamicMeshBaseActor {
	struct USimpleDynamicMeshComponent* MeshComponent; // 0x650(0x08)
};

// Class RuntimeGeometryUtils.DynamicSMCActor
// Size: 0x660 (Inherited: 0x650)
struct ADynamicSMCActor : ADynamicMeshBaseActor {
	struct UStaticMeshComponent* MeshComponent; // 0x650(0x08)
	struct UStaticMesh* StaticMesh; // 0x658(0x08)
};

// Class RuntimeGeometryUtils.SolarBaseDynamicMeshComponent
// Size: 0x930 (Inherited: 0x890)
struct USolarBaseDynamicMeshComponent : USimpleDynamicMeshComponent {
	struct UMaterialInterface* Material; // 0x890(0x08)
	struct FName MeshTag; // 0x898(0x08)
	enum class EDynamicMeshNormalsMode NormalsMode; // 0x8a0(0x01)
	enum class ECollisionTraceFlag CollisionType; // 0x8a1(0x01)
	bool bUseAsyncCooking; // 0x8a2(0x01)
	bool bEnableComplexCollision; // 0x8a3(0x01)
	bool bDeferCollisionUpdates; // 0x8a4(0x01)
	char pad_8A5[0x3]; // 0x8a5(0x03)
	struct UBodySetup* MeshBodySetup; // 0x8a8(0x08)
	struct FKAggregateGeom AggGeom; // 0x8b0(0x58)
	char pad_908[0x8]; // 0x908(0x08)
	struct TArray<struct UBodySetup*> AsyncBodySetupQueue; // 0x910(0x10)
	char pad_920[0x10]; // 0x920(0x10)

	void UpdateMeshWithTag(struct FName& NewTag); // Function RuntimeGeometryUtils.SolarBaseDynamicMeshComponent.UpdateMeshWithTag // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x38537e0
	int32_t GetTriangleCount(); // Function RuntimeGeometryUtils.SolarBaseDynamicMeshComponent.GetTriangleCount // (Final|Native|Public|BlueprintCallable) // @ game+0x3852fe0
};

// Class RuntimeGeometryUtils.SolarSmokeWallDynamicMeshComponent
// Size: 0x940 (Inherited: 0x930)
struct USolarSmokeWallDynamicMeshComponent : USolarBaseDynamicMeshComponent {
	float Thickness; // 0x928(0x04)
	char pad_934[0xc]; // 0x934(0x0c)
};

// Class RuntimeGeometryUtils.SolarTrapGrenadeDynamicMeshComponent
// Size: 0x970 (Inherited: 0x930)
struct USolarTrapGrenadeDynamicMeshComponent : USolarBaseDynamicMeshComponent {
	float TraceUpOffset; // 0x928(0x04)
	float TraceDownOffset; // 0x92c(0x04)
	struct FVector BoxTessellationLevel; // 0x930(0x0c)
	struct FVector InitBoxExtends; // 0x93c(0x0c)
	int32_t TessellationDensity; // 0x948(0x04)
	bool EnableLineTraceOnClient; // 0x94c(0x01)
	char pad_955[0x1b]; // 0x955(0x1b)
};

// Class RuntimeGeometryUtils.SolarWallDynamicMeshComponent
// Size: 0xa30 (Inherited: 0x930)
struct USolarWallDynamicMeshComponent : USolarBaseDynamicMeshComponent {
	float TraceOffset; // 0x928(0x04)
	bool bNeedDrawDebugLine; // 0x92c(0x01)
	bool bWave; // 0x92d(0x01)
	float ZOffset; // 0x930(0x04)
	enum class EAxis ForwardAxis; // 0x934(0x01)
	float TessellationDensity; // 0x938(0x04)
	struct FVector InitBoxExtends; // 0x93c(0x0c)
	struct FVector BoxOrigin; // 0x948(0x0c)
	struct FVector BoxTessellationLevel; // 0x954(0x0c)
	struct FVector MaxBoxExtend; // 0x960(0x0c)
	struct FVector BoxExtendSpeed; // 0x96c(0x0c)
	float StartTimeFromBeginPlay; // 0x978(0x04)
	enum class EDynamicMeshWallMoveDirection BoxMoveDirection; // 0x97c(0x01)
	float ZDeltaScale; // 0x980(0x04)
	enum class EDynamicMeshGeneratorType GeneratorType; // 0x984(0x01)
	char pad_985[0xab]; // 0x985(0xab)
};

