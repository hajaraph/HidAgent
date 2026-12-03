// Class DynamicRepresentation.DynamicInstanceVisualizationStaticMeshComponent
// Size: 0x8f0 (Inherited: 0x8f0)
struct UDynamicInstanceVisualizationStaticMeshComponent : UStaticMeshComponent {
};

// Class DynamicRepresentation.DynamicInstanceVisualizationActor
// Size: 0x300 (Inherited: 0x2e0)
struct ADynamicInstanceVisualizationActor : AActor {
	char pad_2E0[0x8]; // 0x2e0(0x08)
	struct UDynamicRepresentationDefinition* Definition; // 0x2e8(0x08)
	struct UObject* CustomData; // 0x2f0(0x08)
	struct UStaticMeshComponent* StaticMeshComponent; // 0x2f8(0x08)
};

// Class DynamicRepresentation.DynamicInstanceVisualizationComponent
// Size: 0x610 (Inherited: 0x5f0)
struct UDynamicInstanceVisualizationComponent : UPrimitiveComponent {
	struct UStaticMesh* StaticMesh; // 0x5f0(0x08)
	struct TArray<struct FTransform> InstanceTransforms; // 0x5f8(0x10)
	char pad_608[0x8]; // 0x608(0x08)
};

// Class DynamicRepresentation.PoolBase
// Size: 0x88 (Inherited: 0x28)
struct UPoolBase : UObject {
	struct TArray<struct AActor*> AvailableActors; // 0x28(0x10)
	struct TSet<struct AActor*> InUseActors; // 0x38(0x50)
};

// Class DynamicRepresentation.DynamicRepresentationActorPoolSubsystem
// Size: 0x80 (Inherited: 0x30)
struct UDynamicRepresentationActorPoolSubsystem : UWorldSubsystem {
	struct TMap<struct AActor*, struct UPoolBase*> ActorPools; // 0x30(0x50)
};

// Class DynamicRepresentation.DynamicRepresentationDefinition
// Size: 0x58 (Inherited: 0x30)
struct UDynamicRepresentationDefinition : UPrimaryDataAsset {
	struct FName Grid; // 0x30(0x08)
	struct AActor* Actor; // 0x38(0x08)
	struct TArray<struct UStaticMesh*> StaticMeshes; // 0x40(0x10)
	bool IsOnlyManager; // 0x50(0x01)
	char pad_51[0x7]; // 0x51(0x07)
};

// Class DynamicRepresentation.DynamicRepresentationFunctionLibrary
// Size: 0x28 (Inherited: 0x28)
struct UDynamicRepresentationFunctionLibrary : UBlueprintFunctionLibrary {

	bool DynamicRepresentationSpawnActor(struct UObject* WorldContextObject, struct UDynamicRepresentationDefinition* Definition, struct FTransform& Transform); // Function DynamicRepresentation.DynamicRepresentationFunctionLibrary.DynamicRepresentationSpawnActor // (Final|Native|Static|Public|HasOutParms|HasDefaults|BlueprintCallable) // @ game+0x1185fe0
};

// Class DynamicRepresentation.DynamicRepresentationInterface
// Size: 0x28 (Inherited: 0x28)
struct UDynamicRepresentationInterface : UInterface {

	void StopRepresentationAnimation(struct FActorId& ActorId); // Function DynamicRepresentation.DynamicRepresentationInterface.StopRepresentationAnimation // (Native|Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x11866b0
	void PlayRepresentationAnimation(struct FActorId& ActorId, struct FName& Animation); // Function DynamicRepresentation.DynamicRepresentationInterface.PlayRepresentationAnimation // (Native|Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x1186590
	void LodChanged(struct FActorId& ActorId, struct UDynamicRepresentationDefinition* InDefinition, enum class SpatialLODLevel OldLOD, enum class SpatialLODLevel NewLOD, struct UObject* InCustomData); // Function DynamicRepresentation.DynamicRepresentationInterface.LodChanged // (Native|Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x1186340
	void EndRelevance(struct FActorId& ActorId, struct UDynamicRepresentationDefinition* InDefinition, struct UObject* InCustomData); // Function DynamicRepresentation.DynamicRepresentationInterface.EndRelevance // (Native|Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x1186140
	void BeginRelevance(struct FActorId& ActorId, struct UDynamicRepresentationDefinition* InDefinition, enum class SpatialLODLevel LOD, struct UObject* InCustomData); // Function DynamicRepresentation.DynamicRepresentationInterface.BeginRelevance // (Native|Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x1185e70
};

// Class DynamicRepresentation.DynamicRepresentationAnimationState
// Size: 0x28 (Inherited: 0x28)
struct UDynamicRepresentationAnimationState : UInterface {

	int32_t GetState(struct FActorId& ActorId); // Function DynamicRepresentation.DynamicRepresentationAnimationState.GetState // (Native|Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x1186260
};

// Class DynamicRepresentation.DynamicRepresentationSkeletalMeshComponentUtility
// Size: 0xde0 (Inherited: 0xde0)
struct UDynamicRepresentationSkeletalMeshComponentUtility : USkeletalMeshComponentBudgeted {
};

// Class DynamicRepresentation.DynamicRepresentationComponent
// Size: 0x350 (Inherited: 0x350)
struct UDynamicRepresentationComponent : USceneComponent {
};

// Class DynamicRepresentation.DynamicRepresentationSceneComponent
// Size: 0x370 (Inherited: 0x350)
struct UDynamicRepresentationSceneComponent : UDynamicRepresentationComponent {
	struct UDynamicRepresentationDefinition* Definition; // 0x348(0x08)
	bool UseActorLocation; // 0x350(0x01)
	char pad_359[0x17]; // 0x359(0x17)

	void StopAnimation(); // Function DynamicRepresentation.DynamicRepresentationSceneComponent.StopAnimation // (Final|Native|Public|BlueprintCallable) // @ game+0x1186690
	void PlayAnimation(struct FName& Animation); // Function DynamicRepresentation.DynamicRepresentationSceneComponent.PlayAnimation // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x1186500
	struct AActor* GetVisualizationActor(); // Function DynamicRepresentation.DynamicRepresentationSceneComponent.GetVisualizationActor // (Final|Native|Public|BlueprintCallable) // @ game+0x1186310
};

// Class DynamicRepresentation.DynamicRepresentationSettings
// Size: 0x50 (Inherited: 0x38)
struct UDynamicRepresentationSettings : UDeveloperSettings {
	struct TArray<struct FSpatialHashGridDesc> Grids; // 0x38(0x10)
	int32_t MaxSpawnPerTick; // 0x48(0x04)
	int32_t MaxDespawnPerTick; // 0x4c(0x04)
};

// Class DynamicRepresentation.DynamicRepresentationSubsystem
// Size: 0x200 (Inherited: 0x48)
struct UDynamicRepresentationSubsystem : UTickableWorldSubsystem {
	char pad_48[0x130]; // 0x48(0x130)
	struct AVisualizationSceneHelperActor* VisualizationSceneHelperActor; // 0x178(0x08)
	char pad_180[0x80]; // 0x180(0x80)
};

// Class DynamicRepresentation.SimpleAssetsStreamingDataAsset
// Size: 0x40 (Inherited: 0x30)
struct USimpleAssetsStreamingDataAsset : UPrimaryDataAsset {
	struct TArray<struct TSoftObjectPtr<UObject>> Assets; // 0x30(0x10)
};

// Class DynamicRepresentation.SimpleAssetsStreamingSubsystemInterface
// Size: 0x28 (Inherited: 0x28)
struct USimpleAssetsStreamingSubsystemInterface : UInterface {
};

// Class DynamicRepresentation.SimpleAssetsStreamingSubsystem
// Size: 0x80 (Inherited: 0x48)
struct USimpleAssetsStreamingSubsystem : UTickableWorldSubsystem {
	char pad_48[0x18]; // 0x48(0x18)
	struct TArray<struct UObject*> AssetsHolder; // 0x60(0x10)
	char pad_70[0x10]; // 0x70(0x10)
};

// Class DynamicRepresentation.VisualizationSceneHelperActor
// Size: 0x2e8 (Inherited: 0x2e0)
struct AVisualizationSceneHelperActor : AActor {
	struct UDynamicInstanceVisualizationComponent* VisualizationComponent; // 0x2e0(0x08)
};

