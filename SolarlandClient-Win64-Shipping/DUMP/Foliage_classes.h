// Class Foliage.FoliageInstancedStaticMeshComponent
// Size: 0xae0 (Inherited: 0xab0)
struct UFoliageInstancedStaticMeshComponent : UHierarchicalInstancedStaticMeshComponent {
	struct FMulticastInlineDelegate OnInstanceTakePointDamage; // 0xaa8(0x10)
	struct FMulticastInlineDelegate OnInstanceTakeRadialDamage; // 0xab8(0x10)
	struct FGuid GenerationGuid; // 0xac8(0x10)
};

// Class Foliage.FoliageStatistics
// Size: 0x28 (Inherited: 0x28)
struct UFoliageStatistics : UBlueprintFunctionLibrary {

	int32_t FoliageOverlappingSphereCount(struct UObject* WorldContextObject, struct UStaticMesh* StaticMesh, struct FVector CenterPosition, float Radius); // Function Foliage.FoliageStatistics.FoliageOverlappingSphereCount // (Final|Native|Static|Public|HasDefaults|BlueprintCallable) // @ game+0x6541d10
	int32_t FoliageOverlappingBoxCount(struct UObject* WorldContextObject, struct UStaticMesh* StaticMesh, struct FBox Box); // Function Foliage.FoliageStatistics.FoliageOverlappingBoxCount // (Final|Native|Static|Public|HasDefaults|BlueprintCallable) // @ game+0x6541bd0
};

// Class Foliage.FoliageType
// Size: 0x3b0 (Inherited: 0x28)
struct UFoliageType : UObject {
	struct FGuid UpdateGuid; // 0x28(0x10)
	float Density; // 0x38(0x04)
	float DensityAdjustmentFactor; // 0x3c(0x04)
	float Radius; // 0x40(0x04)
	bool bSingleInstanceModeOverrideRadius; // 0x44(0x01)
	char pad_45[0x3]; // 0x45(0x03)
	float SingleInstanceModeRadius; // 0x48(0x04)
	enum class EFoliageScaling Scaling; // 0x4c(0x01)
	char pad_4D[0x3]; // 0x4d(0x03)
	struct FFloatInterval ScaleX; // 0x50(0x08)
	struct FFloatInterval ScaleY; // 0x58(0x08)
	struct FFloatInterval ScaleZ; // 0x60(0x08)
	struct FFoliageVertexColorChannelMask VertexColorMaskByChannel[0x4]; // 0x68(0x30)
	enum class FoliageVertexColorMask VertexColorMask; // 0x98(0x01)
	char pad_99[0x3]; // 0x99(0x03)
	float VertexColorMaskThreshold; // 0x9c(0x04)
	char VertexColorMaskInvert : 1; // 0xa0(0x01)
	char pad_A0_1 : 7; // 0xa0(0x01)
	char pad_A1[0x3]; // 0xa1(0x03)
	struct FFloatInterval ZOffset; // 0xa4(0x08)
	char AlignToNormal : 1; // 0xac(0x01)
	char pad_AC_1 : 7; // 0xac(0x01)
	char pad_AD[0x3]; // 0xad(0x03)
	float AlignMaxAngle; // 0xb0(0x04)
	char RandomYaw : 1; // 0xb4(0x01)
	char pad_B4_1 : 7; // 0xb4(0x01)
	char pad_B5[0x3]; // 0xb5(0x03)
	float RandomPitchAngle; // 0xb8(0x04)
	struct FFloatInterval GroundSlopeAngle; // 0xbc(0x08)
	struct FFloatInterval Height; // 0xc4(0x08)
	bool UseCustomLODScale; // 0xcc(0x01)
	char pad_CD[0x3]; // 0xcd(0x03)
	struct TArray<struct FName> LandscapeLayers; // 0xd0(0x10)
	float MinimumLayerWeight; // 0xe0(0x04)
	char pad_E4[0x4]; // 0xe4(0x04)
	struct TArray<struct FName> ExclusionLandscapeLayers; // 0xe8(0x10)
	float MinimumExclusionLayerWeight; // 0xf8(0x04)
	struct FName LandscapeLayer; // 0xfc(0x08)
	char CollisionWithWorld : 1; // 0x104(0x01)
	char pad_104_1 : 7; // 0x104(0x01)
	char pad_105[0x3]; // 0x105(0x03)
	struct FVector CollisionScale; // 0x108(0x0c)
	struct FBoxSphereBounds MeshBounds; // 0x114(0x1c)
	struct FVector LowBoundOriginRadius; // 0x130(0x0c)
	enum class EComponentMobility Mobility; // 0x13c(0x01)
	char pad_13D[0x3]; // 0x13d(0x03)
	struct FInt32Interval CullDistance; // 0x140(0x08)
	int32_t ComponentCullDistance; // 0x148(0x04)
	int32_t ZCullDistance; // 0x14c(0x04)
	char bEnableStaticLighting : 1; // 0x150(0x01)
	char CastShadow : 1; // 0x150(0x01)
	char CastFarShadow : 1; // 0x150(0x01)
	char bAffectDynamicIndirectLighting : 1; // 0x150(0x01)
	char bAffectDistanceFieldLighting : 1; // 0x150(0x01)
	char bCastDynamicShadow : 1; // 0x150(0x01)
	char bCastStaticShadow : 1; // 0x150(0x01)
	char bCastShadowAsTwoSided : 1; // 0x150(0x01)
	char bReceivesDecals : 1; // 0x151(0x01)
	char bOverrideLightMapRes : 1; // 0x151(0x01)
	char pad_151_2 : 6; // 0x151(0x01)
	char pad_152[0x2]; // 0x152(0x02)
	int32_t OverriddenLightMapRes; // 0x154(0x04)
	char bOverrideLightMapRes_HQ : 1; // 0x158(0x01)
	char pad_158_1 : 7; // 0x158(0x01)
	char pad_159[0x3]; // 0x159(0x03)
	int32_t OverriddenLightMapRes_HQ; // 0x15c(0x04)
	char bMinimizeLightmapRes : 1; // 0x160(0x01)
	char pad_160_1 : 7; // 0x160(0x01)
	char pad_161[0x3]; // 0x161(0x03)
	char bForceGenLightmap : 1; // 0x164(0x01)
	char bForceNoLightmap : 1; // 0x164(0x01)
	char pad_164_2 : 6; // 0x164(0x01)
	enum class ELightmapType LightmapType; // 0x165(0x01)
	char pad_166[0x2]; // 0x166(0x02)
	char bUseAsOccluder : 1; // 0x168(0x01)
	char pad_168_1 : 7; // 0x168(0x01)
	char pad_169[0x7]; // 0x169(0x07)
	struct FBodyInstance BodyInstance; // 0x170(0x130)
	enum class EHasCustomNavigableGeometry CustomNavigableGeometry; // 0x2a0(0x01)
	struct FLightingChannels LightingChannels; // 0x2a1(0x01)
	char pad_2A2[0x2]; // 0x2a2(0x02)
	char bRenderCustomDepth : 1; // 0x2a4(0x01)
	char pad_2A4_1 : 7; // 0x2a4(0x01)
	char pad_2A5[0x3]; // 0x2a5(0x03)
	int32_t CustomDepthStencilValue; // 0x2a8(0x04)
	int32_t TranslucencySortPriority; // 0x2ac(0x04)
	struct TArray<struct FSelectInstanceInfo> SelectInstancesData; // 0x2b0(0x10)
	char pad_2C0[0x8]; // 0x2c0(0x08)
	float CollisionRadius; // 0x2c8(0x04)
	float ShadeRadius; // 0x2cc(0x04)
	int32_t NumSteps; // 0x2d0(0x04)
	float InitialSeedDensity; // 0x2d4(0x04)
	float AverageSpreadDistance; // 0x2d8(0x04)
	float SpreadVariance; // 0x2dc(0x04)
	int32_t SeedsPerStep; // 0x2e0(0x04)
	int32_t DistributionSeed; // 0x2e4(0x04)
	float MaxInitialSeedOffset; // 0x2e8(0x04)
	bool bCanGrowInShade; // 0x2ec(0x01)
	bool bSpawnsInShade; // 0x2ed(0x01)
	char pad_2EE[0x2]; // 0x2ee(0x02)
	float MaxInitialAge; // 0x2f0(0x04)
	float MaxAge; // 0x2f4(0x04)
	float OverlapPriority; // 0x2f8(0x04)
	struct FFloatInterval ProceduralScale; // 0x2fc(0x08)
	char pad_304[0x4]; // 0x304(0x04)
	struct FRuntimeFloatCurve ScaleCurve; // 0x308(0x88)
	int32_t ChangeCount; // 0x390(0x04)
	char ReapplyDensity : 1; // 0x394(0x01)
	char ReapplyRadius : 1; // 0x394(0x01)
	char ReapplyAlignToNormal : 1; // 0x394(0x01)
	char ReapplyRandomYaw : 1; // 0x394(0x01)
	char ReapplyScaling : 1; // 0x394(0x01)
	char ReapplyScaleX : 1; // 0x394(0x01)
	char ReapplyScaleY : 1; // 0x394(0x01)
	char ReapplyScaleZ : 1; // 0x394(0x01)
	char ReapplyRandomPitchAngle : 1; // 0x395(0x01)
	char ReapplyGroundSlope : 1; // 0x395(0x01)
	char ReapplyHeight : 1; // 0x395(0x01)
	char ReapplyLandscapeLayers : 1; // 0x395(0x01)
	char ReapplyZOffset : 1; // 0x395(0x01)
	char ReapplyCollisionWithWorld : 1; // 0x395(0x01)
	char ReapplyVertexColorMask : 1; // 0x395(0x01)
	char bEnableDensityScaling : 1; // 0x395(0x01)
	char bEnableGlobalScreenSizeControl : 1; // 0x396(0x01)
	char pad_396_1 : 7; // 0x396(0x01)
	char pad_397[0x1]; // 0x397(0x01)
	struct TArray<struct URuntimeVirtualTexture*> RuntimeVirtualTextures; // 0x398(0x10)
	int32_t VirtualTextureCullMips; // 0x3a8(0x04)
	enum class ERuntimeVirtualTextureMainPassType VirtualTextureRenderPassType; // 0x3ac(0x01)
	char pad_3AD[0x3]; // 0x3ad(0x03)

	void SetCullDistance(float MinCullDistance, float MaxCullDistance); // Function Foliage.FoliageType.SetCullDistance // (Final|Native|Public|BlueprintCallable) // @ game+0x6541e70
};

// Class Foliage.FoliageType_Actor
// Size: 0x3c0 (Inherited: 0x3b0)
struct UFoliageType_Actor : UFoliageType {
	struct AActor* ActorClass; // 0x3b0(0x08)
	bool bShouldAttachToBaseComponent; // 0x3b8(0x01)
	char pad_3B9[0x7]; // 0x3b9(0x07)
};

// Class Foliage.FoliageType_InstancedStaticMesh
// Size: 0x3e0 (Inherited: 0x3b0)
struct UFoliageType_InstancedStaticMesh : UFoliageType {
	struct UStaticMesh* Mesh; // 0x3b0(0x08)
	struct TArray<struct UMaterialInterface*> OverrideMaterials; // 0x3b8(0x10)
	struct UFoliageInstancedStaticMeshComponent* ComponentClass; // 0x3c8(0x08)
	struct UStaticMesh* StaticMeshStaticLightingProxy; // 0x3d0(0x08)
	bool bUseLightmapPerPixelPerInstance; // 0x3d8(0x01)
	bool bShadowMapBakeOnly; // 0x3d9(0x01)
	char pad_3DA[0x2]; // 0x3da(0x02)
	int32_t OverrideCVarMinVertsToSplitNode; // 0x3dc(0x04)
};

// Class Foliage.InstancedFoliageActor
// Size: 0x330 (Inherited: 0x2e0)
struct AInstancedFoliageActor : AActor {
	char pad_2E0[0x50]; // 0x2e0(0x50)
};

// Class Foliage.InteractiveFoliageActor
// Size: 0x350 (Inherited: 0x2f0)
struct AInteractiveFoliageActor : AStaticMeshActor {
	struct UCapsuleComponent* CapsuleComponent; // 0x2f0(0x08)
	struct FVector TouchingActorEntryPosition; // 0x2f8(0x0c)
	struct FVector FoliageVelocity; // 0x304(0x0c)
	struct FVector FoliageForce; // 0x310(0x0c)
	struct FVector FoliagePosition; // 0x31c(0x0c)
	float FoliageDamageImpulseScale; // 0x328(0x04)
	float FoliageTouchImpulseScale; // 0x32c(0x04)
	float FoliageStiffness; // 0x330(0x04)
	float FoliageStiffnessQuadratic; // 0x334(0x04)
	float FoliageDamping; // 0x338(0x04)
	float MaxDamageImpulse; // 0x33c(0x04)
	float MaxTouchImpulse; // 0x340(0x04)
	float MaxForce; // 0x344(0x04)
	float Mass; // 0x348(0x04)
	char pad_34C[0x4]; // 0x34c(0x04)

	void CapsuleTouched(struct UPrimitiveComponent* OverlappedComp, struct AActor* Other, struct UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, struct FHitResult& OverlapInfo); // Function Foliage.InteractiveFoliageActor.CapsuleTouched // (Final|Native|Protected|HasOutParms) // @ game+0x65419b0
};

// Class Foliage.InteractiveFoliageComponent
// Size: 0x8f0 (Inherited: 0x8f0)
struct UInteractiveFoliageComponent : UStaticMeshComponent {
};

// Class Foliage.ProceduralFoliageBlockingVolume
// Size: 0x320 (Inherited: 0x318)
struct AProceduralFoliageBlockingVolume : AVolume {
	struct AProceduralFoliageVolume* ProceduralFoliageVolume; // 0x318(0x08)
};

// Class Foliage.ProceduralFoliageComponent
// Size: 0x100 (Inherited: 0xd8)
struct UProceduralFoliageComponent : UActorComponent {
	struct UProceduralFoliageSpawner* FoliageSpawner; // 0xd8(0x08)
	float TileOverlap; // 0xe0(0x04)
	char pad_E4[0x4]; // 0xe4(0x04)
	struct AVolume* SpawningVolume; // 0xe8(0x08)
	struct FGuid ProceduralGuid; // 0xf0(0x10)
};

// Class Foliage.ProceduralFoliageSpawner
// Size: 0x78 (Inherited: 0x28)
struct UProceduralFoliageSpawner : UObject {
	int32_t RandomSeed; // 0x28(0x04)
	float TileSize; // 0x2c(0x04)
	int32_t NumUniqueTiles; // 0x30(0x04)
	float MinimumQuadTreeSize; // 0x34(0x04)
	char pad_38[0x8]; // 0x38(0x08)
	struct TArray<struct FFoliageTypeObject> FoliageTypes; // 0x40(0x10)
	char pad_50[0x28]; // 0x50(0x28)

	void Simulate(int32_t NumSteps); // Function Foliage.ProceduralFoliageSpawner.Simulate // (Final|Native|Public|BlueprintCallable) // @ game+0x6541f40
};

// Class Foliage.ProceduralFoliageTile
// Size: 0x168 (Inherited: 0x28)
struct UProceduralFoliageTile : UObject {
	struct UProceduralFoliageSpawner* FoliageSpawner; // 0x28(0x08)
	char pad_30[0xa0]; // 0x30(0xa0)
	struct TArray<struct FProceduralFoliageInstance> InstancesArray; // 0xd0(0x10)
	char pad_E0[0x88]; // 0xe0(0x88)
};

// Class Foliage.ProceduralFoliageVolume
// Size: 0x320 (Inherited: 0x318)
struct AProceduralFoliageVolume : AVolume {
	struct UProceduralFoliageComponent* ProceduralComponent; // 0x318(0x08)
};

