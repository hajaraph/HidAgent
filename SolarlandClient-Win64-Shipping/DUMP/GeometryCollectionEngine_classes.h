// Class GeometryCollectionEngine.ChaosDestructionListener
// Size: 0x570 (Inherited: 0x350)
struct UChaosDestructionListener : USceneComponent {
	char bIsCollisionEventListeningEnabled : 1; // 0x348(0x01)
	char bIsBreakingEventListeningEnabled : 1; // 0x348(0x01)
	char bIsTrailingEventListeningEnabled : 1; // 0x348(0x01)
	struct FChaosCollisionEventRequestSettings CollisionEventRequestSettings; // 0x34c(0x18)
	struct FChaosBreakingEventRequestSettings BreakingEventRequestSettings; // 0x364(0x18)
	struct FChaosTrailingEventRequestSettings TrailingEventRequestSettings; // 0x37c(0x18)
	struct TSet<struct AChaosSolverActor*> ChaosSolverActors; // 0x398(0x50)
	struct TSet<struct AGeometryCollectionActor*> GeometryCollectionActors; // 0x3e8(0x50)
	struct FMulticastInlineDelegate OnCollisionEvents; // 0x438(0x10)
	struct FMulticastInlineDelegate OnBreakingEvents; // 0x448(0x10)
	struct FMulticastInlineDelegate OnTrailingEvents; // 0x458(0x10)
	char pad_468_3 : 5; // 0x468(0x01)
	char pad_469[0x107]; // 0x469(0x107)

	void SortTrailingEvents(struct TArray<struct FChaosTrailingEventData>& TrailingEvents, enum class EChaosTrailingSortMethod SortMethod); // Function GeometryCollectionEngine.ChaosDestructionListener.SortTrailingEvents // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x72f5540
	void SortCollisionEvents(struct TArray<struct FChaosCollisionEventData>& CollisionEvents, enum class EChaosCollisionSortMethod SortMethod); // Function GeometryCollectionEngine.ChaosDestructionListener.SortCollisionEvents // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x72f5440
	void SortBreakingEvents(struct TArray<struct FChaosBreakingEventData>& BreakingEvents, enum class EChaosBreakingSortMethod SortMethod); // Function GeometryCollectionEngine.ChaosDestructionListener.SortBreakingEvents // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x72f5340
	void SetTrailingEventRequestSettings(struct FChaosTrailingEventRequestSettings& InSettings); // Function GeometryCollectionEngine.ChaosDestructionListener.SetTrailingEventRequestSettings // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x72f52a0
	void SetTrailingEventEnabled(bool bIsEnabled); // Function GeometryCollectionEngine.ChaosDestructionListener.SetTrailingEventEnabled // (Final|Native|Public|BlueprintCallable) // @ game+0x72f5210
	void SetCollisionEventRequestSettings(struct FChaosCollisionEventRequestSettings& InSettings); // Function GeometryCollectionEngine.ChaosDestructionListener.SetCollisionEventRequestSettings // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x72f50e0
	void SetCollisionEventEnabled(bool bIsEnabled); // Function GeometryCollectionEngine.ChaosDestructionListener.SetCollisionEventEnabled // (Final|Native|Public|BlueprintCallable) // @ game+0x72f5050
	void SetBreakingEventRequestSettings(struct FChaosBreakingEventRequestSettings& InSettings); // Function GeometryCollectionEngine.ChaosDestructionListener.SetBreakingEventRequestSettings // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x72f4fb0
	void SetBreakingEventEnabled(bool bIsEnabled); // Function GeometryCollectionEngine.ChaosDestructionListener.SetBreakingEventEnabled // (Final|Native|Public|BlueprintCallable) // @ game+0x72f4f20
	void RemoveGeometryCollectionActor(struct AGeometryCollectionActor* GeometryCollectionActor); // Function GeometryCollectionEngine.ChaosDestructionListener.RemoveGeometryCollectionActor // (Final|Native|Public|BlueprintCallable) // @ game+0x72f4e90
	void RemoveChaosSolverActor(struct AChaosSolverActor* ChaosSolverActor); // Function GeometryCollectionEngine.ChaosDestructionListener.RemoveChaosSolverActor // (Final|Native|Public|BlueprintCallable) // @ game+0xc41bd0
	bool IsEventListening(); // Function GeometryCollectionEngine.ChaosDestructionListener.IsEventListening // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x72f4ce0
	void AddGeometryCollectionActor(struct AGeometryCollectionActor* GeometryCollectionActor); // Function GeometryCollectionEngine.ChaosDestructionListener.AddGeometryCollectionActor // (Final|Native|Public|BlueprintCallable) // @ game+0x72f49f0
	void AddChaosSolverActor(struct AChaosSolverActor* ChaosSolverActor); // Function GeometryCollectionEngine.ChaosDestructionListener.AddChaosSolverActor // (Final|Native|Public|BlueprintCallable) // @ game+0xc41bd0
};

// Class GeometryCollectionEngine.GeometryCollectionActor
// Size: 0x2f0 (Inherited: 0x2e0)
struct AGeometryCollectionActor : AActor {
	struct UGeometryCollectionComponent* GeometryCollectionComponent; // 0x2e0(0x08)
	struct UGeometryCollectionDebugDrawComponent* GeometryCollectionDebugDrawComponent; // 0x2e8(0x08)

	bool RaycastSingle(struct FVector Start, struct FVector End, struct FHitResult& OutHit); // Function GeometryCollectionEngine.GeometryCollectionActor.RaycastSingle // (Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintPure|Const) // @ game+0x72f4d10
};

// Class GeometryCollectionEngine.GeometryCollectionCache
// Size: 0x50 (Inherited: 0x28)
struct UGeometryCollectionCache : UObject {
	struct FRecordedTransformTrack RecordedData; // 0x28(0x10)
	struct UGeometryCollection* SupportedCollection; // 0x38(0x08)
	struct FGuid CompatibleCollectionState; // 0x40(0x10)
};

// Class GeometryCollectionEngine.GeometryCollectionComponent
// Size: 0xb50 (Inherited: 0x700)
struct UGeometryCollectionComponent : UMeshComponent {
	char pad_700[0x8]; // 0x700(0x08)
	struct AChaosSolverActor* ChaosSolverActor; // 0x708(0x08)
	char pad_710[0xe0]; // 0x710(0xe0)
	struct UGeometryCollection* RestCollection; // 0x7f0(0x08)
	struct TArray<struct AFieldSystemActor*> InitializationFields; // 0x7f8(0x10)
	bool Simulating; // 0x808(0x01)
	char pad_809[0x7]; // 0x809(0x07)
	enum class EObjectStateTypeEnum ObjectType; // 0x810(0x01)
	bool EnableClustering; // 0x811(0x01)
	char pad_812[0x2]; // 0x812(0x02)
	int32_t ClusterGroupIndex; // 0x814(0x04)
	int32_t MaxClusterLevel; // 0x818(0x04)
	char pad_81C[0x4]; // 0x81c(0x04)
	struct TArray<float> DamageThreshold; // 0x820(0x10)
	enum class EClusterConnectionTypeEnum ClusterConnectionType; // 0x830(0x01)
	char pad_831[0x3]; // 0x831(0x03)
	int32_t CollisionGroup; // 0x834(0x04)
	float CollisionSampleFraction; // 0x838(0x04)
	float LinearEtherDrag; // 0x83c(0x04)
	float AngularEtherDrag; // 0x840(0x04)
	char pad_844[0x4]; // 0x844(0x04)
	struct UChaosPhysicalMaterial* PhysicalMaterial; // 0x848(0x08)
	enum class EInitialVelocityTypeEnum InitialVelocityType; // 0x850(0x01)
	char pad_851[0x3]; // 0x851(0x03)
	struct FVector InitialLinearVelocity; // 0x854(0x0c)
	struct FVector InitialAngularVelocity; // 0x860(0x0c)
	char pad_86C[0x4]; // 0x86c(0x04)
	struct FGeomComponentCacheParameters CacheParameters; // 0x870(0x50)
	struct FMulticastInlineDelegate NotifyGeometryCollectionPhysicsStateChange; // 0x8c0(0x10)
	struct FMulticastInlineDelegate NotifyGeometryCollectionPhysicsLoadingStateChange; // 0x8d0(0x10)
	char pad_8E0[0x18]; // 0x8e0(0x18)
	struct FMulticastInlineDelegate OnChaosBreakEvent; // 0x8f8(0x10)
	float DesiredCacheTime; // 0x908(0x04)
	bool CachePlayback; // 0x90c(0x01)
	char pad_90D[0x3]; // 0x90d(0x03)
	struct FMulticastInlineDelegate OnChaosPhysicsCollision; // 0x910(0x10)
	bool bNotifyBreaks; // 0x920(0x01)
	bool bNotifyCollisions; // 0x921(0x01)
	char pad_922[0x1fe]; // 0x922(0x1fe)
	struct UBodySetup* DummyBodySetup; // 0xb20(0x08)
	char pad_B28[0x28]; // 0xb28(0x28)

	void SetNotifyBreaks(bool bNewNotifyBreaks); // Function GeometryCollectionEngine.GeometryCollectionComponent.SetNotifyBreaks // (Final|Native|Public|BlueprintCallable) // @ game+0x72f5180
	void ReceivePhysicsCollision(struct FChaosPhysicsCollisionInfo& CollisionInfo); // Function GeometryCollectionEngine.GeometryCollectionComponent.ReceivePhysicsCollision // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void NotifyGeometryCollectionPhysicsStateChange__DelegateSignature(struct UGeometryCollectionComponent* FracturedComponent); // DelegateFunction GeometryCollectionEngine.GeometryCollectionComponent.NotifyGeometryCollectionPhysicsStateChange__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void NotifyGeometryCollectionPhysicsLoadingStateChange__DelegateSignature(struct UGeometryCollectionComponent* FracturedComponent); // DelegateFunction GeometryCollectionEngine.GeometryCollectionComponent.NotifyGeometryCollectionPhysicsLoadingStateChange__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void ApplyPhysicsField(bool Enabled, enum class EGeometryCollectionPhysicsTypeEnum Target, struct UFieldSystemMetaData* MetaData, struct UFieldNodeBase* Field); // Function GeometryCollectionEngine.GeometryCollectionComponent.ApplyPhysicsField // (Final|Native|Public|BlueprintCallable) // @ game+0x72f4b60
	void ApplyKinematicField(float Radius, struct FVector Position); // Function GeometryCollectionEngine.GeometryCollectionComponent.ApplyKinematicField // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x72f4a80
};

// Class GeometryCollectionEngine.GeometryCollectionDebugDrawActor
// Size: 0x3c8 (Inherited: 0x2e0)
struct AGeometryCollectionDebugDrawActor : AActor {
	struct FGeometryCollectionDebugDrawWarningMessage WarningMessage; // 0x2e0(0x01)
	char pad_2E1[0x7]; // 0x2e1(0x07)
	struct FGeometryCollectionDebugDrawActorSelectedRigidBody SelectedRigidBody; // 0x2e8(0x18)
	bool bDebugDrawWholeCollection; // 0x300(0x01)
	bool bDebugDrawHierarchy; // 0x301(0x01)
	bool bDebugDrawClustering; // 0x302(0x01)
	enum class EGeometryCollectionDebugDrawActorHideGeometry HideGeometry; // 0x303(0x01)
	bool bShowRigidBodyId; // 0x304(0x01)
	bool bShowRigidBodyCollision; // 0x305(0x01)
	bool bCollisionAtOrigin; // 0x306(0x01)
	bool bShowRigidBodyTransform; // 0x307(0x01)
	bool bShowRigidBodyInertia; // 0x308(0x01)
	bool bShowRigidBodyVelocity; // 0x309(0x01)
	bool bShowRigidBodyForce; // 0x30a(0x01)
	bool bShowRigidBodyInfos; // 0x30b(0x01)
	bool bShowTransformIndex; // 0x30c(0x01)
	bool bShowTransform; // 0x30d(0x01)
	bool bShowParent; // 0x30e(0x01)
	bool bShowLevel; // 0x30f(0x01)
	bool bShowConnectivityEdges; // 0x310(0x01)
	bool bShowGeometryIndex; // 0x311(0x01)
	bool bShowGeometryTransform; // 0x312(0x01)
	bool bShowBoundingBox; // 0x313(0x01)
	bool bShowFaces; // 0x314(0x01)
	bool bShowFaceIndices; // 0x315(0x01)
	bool bShowFaceNormals; // 0x316(0x01)
	bool bShowSingleFace; // 0x317(0x01)
	int32_t SingleFaceIndex; // 0x318(0x04)
	bool bShowVertices; // 0x31c(0x01)
	bool bShowVertexIndices; // 0x31d(0x01)
	bool bShowVertexNormals; // 0x31e(0x01)
	bool bUseActiveVisualization; // 0x31f(0x01)
	float PointThickness; // 0x320(0x04)
	float LineThickness; // 0x324(0x04)
	bool bTextShadow; // 0x328(0x01)
	char pad_329[0x3]; // 0x329(0x03)
	float TextScale; // 0x32c(0x04)
	float NormalScale; // 0x330(0x04)
	float AxisScale; // 0x334(0x04)
	float ArrowScale; // 0x338(0x04)
	struct FColor RigidBodyIdColor; // 0x33c(0x04)
	float RigidBodyTransformScale; // 0x340(0x04)
	struct FColor RigidBodyCollisionColor; // 0x344(0x04)
	struct FColor RigidBodyInertiaColor; // 0x348(0x04)
	struct FColor RigidBodyVelocityColor; // 0x34c(0x04)
	struct FColor RigidBodyForceColor; // 0x350(0x04)
	struct FColor RigidBodyInfoColor; // 0x354(0x04)
	struct FColor TransformIndexColor; // 0x358(0x04)
	float TransformScale; // 0x35c(0x04)
	struct FColor LevelColor; // 0x360(0x04)
	struct FColor ParentColor; // 0x364(0x04)
	float ConnectivityEdgeThickness; // 0x368(0x04)
	struct FColor GeometryIndexColor; // 0x36c(0x04)
	float GeometryTransformScale; // 0x370(0x04)
	struct FColor BoundingBoxColor; // 0x374(0x04)
	struct FColor FaceColor; // 0x378(0x04)
	struct FColor FaceIndexColor; // 0x37c(0x04)
	struct FColor FaceNormalColor; // 0x380(0x04)
	struct FColor SingleFaceColor; // 0x384(0x04)
	struct FColor VertexColor; // 0x388(0x04)
	struct FColor VertexIndexColor; // 0x38c(0x04)
	struct FColor VertexNormalColor; // 0x390(0x04)
	char pad_394[0x4]; // 0x394(0x04)
	struct UBillboardComponent* SpriteComponent; // 0x398(0x08)
	char pad_3A0[0x28]; // 0x3a0(0x28)
};

// Class GeometryCollectionEngine.GeometryCollectionDebugDrawComponent
// Size: 0xf0 (Inherited: 0xd8)
struct UGeometryCollectionDebugDrawComponent : UActorComponent {
	struct AGeometryCollectionDebugDrawActor* GeometryCollectionDebugDrawActor; // 0xd8(0x08)
	struct AGeometryCollectionRenderLevelSetActor* GeometryCollectionRenderLevelSetActor; // 0xe0(0x08)
	char pad_E8[0x8]; // 0xe8(0x08)
};

// Class GeometryCollectionEngine.GeometryCollection
// Size: 0xd0 (Inherited: 0x28)
struct UGeometryCollection : UObject {
	char pad_28[0x8]; // 0x28(0x08)
	struct TArray<struct UMaterialInterface*> Materials; // 0x30(0x10)
	enum class ECollisionTypeEnum CollisionType; // 0x40(0x01)
	enum class EImplicitTypeEnum ImplicitType; // 0x41(0x01)
	char pad_42[0x2]; // 0x42(0x02)
	int32_t MinLevelSetResolution; // 0x44(0x04)
	int32_t MaxLevelSetResolution; // 0x48(0x04)
	int32_t MinClusterLevelSetResolution; // 0x4c(0x04)
	int32_t MaxClusterLevelSetResolution; // 0x50(0x04)
	float CollisionObjectReductionPercentage; // 0x54(0x04)
	bool bMassAsDensity; // 0x58(0x01)
	char pad_59[0x3]; // 0x59(0x03)
	float Mass; // 0x5c(0x04)
	float MinimumMassClamp; // 0x60(0x04)
	float CollisionParticlesFraction; // 0x64(0x04)
	int32_t MaximumCollisionParticles; // 0x68(0x04)
	char pad_6C[0x4]; // 0x6c(0x04)
	struct TArray<struct FGeometryCollectionSizeSpecificData> SizeSpecificData; // 0x70(0x10)
	bool EnableRemovePiecesOnFracture; // 0x80(0x01)
	char pad_81[0x7]; // 0x81(0x07)
	struct TArray<struct UMaterialInterface*> RemoveOnFractureMaterials; // 0x88(0x10)
	struct FGuid PersistentGuid; // 0x98(0x10)
	struct FGuid StateGuid; // 0xa8(0x10)
	int32_t BoneSelectedMaterialIndex; // 0xb8(0x04)
	char pad_BC[0x14]; // 0xbc(0x14)
};

// Class GeometryCollectionEngine.GeometryCollectionRenderLevelSetActor
// Size: 0x380 (Inherited: 0x2e0)
struct AGeometryCollectionRenderLevelSetActor : AActor {
	struct UVolumeTexture* TargetVolumeTexture; // 0x2e0(0x08)
	struct UMaterial* RayMarchMaterial; // 0x2e8(0x08)
	float SurfaceTolerance; // 0x2f0(0x04)
	float Isovalue; // 0x2f4(0x04)
	bool Enabled; // 0x2f8(0x01)
	bool RenderVolumeBoundingBox; // 0x2f9(0x01)
	char pad_2FA[0x86]; // 0x2fa(0x86)
};

// Class GeometryCollectionEngine.SkeletalMeshSimulationComponent
// Size: 0x160 (Inherited: 0xd8)
struct USkeletalMeshSimulationComponent : UActorComponent {
	char pad_D8[0x8]; // 0xd8(0x08)
	struct UChaosPhysicalMaterial* PhysicalMaterial; // 0xe0(0x08)
	struct AChaosSolverActor* ChaosSolverActor; // 0xe8(0x08)
	struct UPhysicsAsset* OverridePhysicsAsset; // 0xf0(0x08)
	bool bSimulating; // 0xf8(0x01)
	bool bNotifyCollisions; // 0xf9(0x01)
	enum class EObjectStateTypeEnum ObjectType; // 0xfa(0x01)
	char pad_FB[0x1]; // 0xfb(0x01)
	float Density; // 0xfc(0x04)
	float MinMass; // 0x100(0x04)
	float MaxMass; // 0x104(0x04)
	enum class ECollisionTypeEnum CollisionType; // 0x108(0x01)
	char pad_109[0x3]; // 0x109(0x03)
	float ImplicitShapeParticlesPerUnitArea; // 0x10c(0x04)
	int32_t ImplicitShapeMinNumParticles; // 0x110(0x04)
	int32_t ImplicitShapeMaxNumParticles; // 0x114(0x04)
	int32_t MinLevelSetResolution; // 0x118(0x04)
	int32_t MaxLevelSetResolution; // 0x11c(0x04)
	int32_t CollisionGroup; // 0x120(0x04)
	enum class EInitialVelocityTypeEnum InitialVelocityType; // 0x124(0x01)
	char pad_125[0x3]; // 0x125(0x03)
	struct FVector InitialLinearVelocity; // 0x128(0x0c)
	struct FVector InitialAngularVelocity; // 0x134(0x0c)
	struct FMulticastInlineDelegate OnChaosPhysicsCollision; // 0x140(0x10)
	char pad_150[0x10]; // 0x150(0x10)

	void ReceivePhysicsCollision(struct FChaosPhysicsCollisionInfo& CollisionInfo); // Function GeometryCollectionEngine.SkeletalMeshSimulationComponent.ReceivePhysicsCollision // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
};

// Class GeometryCollectionEngine.StaticMeshSimulationComponent
// Size: 0x160 (Inherited: 0xd8)
struct UStaticMeshSimulationComponent : UActorComponent {
	char pad_D8[0x8]; // 0xd8(0x08)
	bool Simulating; // 0xe0(0x01)
	bool bNotifyCollisions; // 0xe1(0x01)
	enum class EObjectStateTypeEnum ObjectType; // 0xe2(0x01)
	char pad_E3[0x1]; // 0xe3(0x01)
	float Mass; // 0xe4(0x04)
	enum class ECollisionTypeEnum CollisionType; // 0xe8(0x01)
	enum class EImplicitTypeEnum ImplicitType; // 0xe9(0x01)
	char pad_EA[0x2]; // 0xea(0x02)
	int32_t MinLevelSetResolution; // 0xec(0x04)
	int32_t MaxLevelSetResolution; // 0xf0(0x04)
	enum class EInitialVelocityTypeEnum InitialVelocityType; // 0xf4(0x01)
	char pad_F5[0x3]; // 0xf5(0x03)
	struct FVector InitialLinearVelocity; // 0xf8(0x0c)
	struct FVector InitialAngularVelocity; // 0x104(0x0c)
	float DamageThreshold; // 0x110(0x04)
	char pad_114[0x4]; // 0x114(0x04)
	struct UChaosPhysicalMaterial* PhysicalMaterial; // 0x118(0x08)
	struct AChaosSolverActor* ChaosSolverActor; // 0x120(0x08)
	struct FMulticastInlineDelegate OnChaosPhysicsCollision; // 0x128(0x10)
	char pad_138[0x10]; // 0x138(0x10)
	struct TArray<struct UPrimitiveComponent*> SimulatedComponents; // 0x148(0x10)
	char pad_158[0x8]; // 0x158(0x08)

	void ReceivePhysicsCollision(struct FChaosPhysicsCollisionInfo& CollisionInfo); // Function GeometryCollectionEngine.StaticMeshSimulationComponent.ReceivePhysicsCollision // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ForceRecreatePhysicsState(); // Function GeometryCollectionEngine.StaticMeshSimulationComponent.ForceRecreatePhysicsState // (Final|Native|Public|BlueprintCallable) // @ game+0x72f4cc0
};

