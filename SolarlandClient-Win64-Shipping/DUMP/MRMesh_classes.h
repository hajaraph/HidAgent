// Class MRMesh.MeshReconstructorBase
// Size: 0x28 (Inherited: 0x28)
struct UMeshReconstructorBase : UObject {

	void StopReconstruction(); // Function MRMesh.MeshReconstructorBase.StopReconstruction // (Native|Public|BlueprintCallable) // @ game+0x62f1ae0
	void StartReconstruction(); // Function MRMesh.MeshReconstructorBase.StartReconstruction // (Native|Public|BlueprintCallable) // @ game+0x4e68ec0
	void PauseReconstruction(); // Function MRMesh.MeshReconstructorBase.PauseReconstruction // (Native|Public|BlueprintCallable) // @ game+0x62f1ac0
	bool IsReconstructionStarted(); // Function MRMesh.MeshReconstructorBase.IsReconstructionStarted // (Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x62f1a90
	bool IsReconstructionPaused(); // Function MRMesh.MeshReconstructorBase.IsReconstructionPaused // (Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x62f1a60
	void DisconnectMRMesh(); // Function MRMesh.MeshReconstructorBase.DisconnectMRMesh // (Native|Public) // @ game+0x5503b20
	void ConnectMRMesh(struct UMRMeshComponent* Mesh); // Function MRMesh.MeshReconstructorBase.ConnectMRMesh // (Native|Public) // @ game+0xf73c70
};

// Class MRMesh.MockDataMeshTrackerComponent
// Size: 0x3c0 (Inherited: 0x350)
struct UMockDataMeshTrackerComponent : USceneComponent {
	struct FMulticastInlineDelegate OnMeshTrackerUpdated; // 0x348(0x10)
	bool ScanWorld; // 0x358(0x01)
	bool RequestNormals; // 0x359(0x01)
	bool RequestVertexConfidence; // 0x35a(0x01)
	enum class EMeshTrackerVertexColorMode VertexColorMode; // 0x35b(0x01)
	struct TArray<struct FColor> BlockVertexColors; // 0x360(0x10)
	struct FLinearColor VertexColorFromConfidenceZero; // 0x370(0x10)
	struct FLinearColor VertexColorFromConfidenceOne; // 0x380(0x10)
	float UpdateInterval; // 0x390(0x04)
	struct UMRMeshComponent* MRMesh; // 0x398(0x08)
	char pad_3A0[0x20]; // 0x3a0(0x20)

	void OnMockDataMeshTrackerUpdated__DelegateSignature(int32_t Index, struct TArray<struct FVector>& Vertices, struct TArray<int32_t>& Triangles, struct TArray<struct FVector>& Normals, struct TArray<float>& Confidence); // DelegateFunction MRMesh.MockDataMeshTrackerComponent.OnMockDataMeshTrackerUpdated__DelegateSignature // (MulticastDelegate|Public|Delegate|HasOutParms) // @ game+0x5764a50
	void DisconnectMRMesh(struct UMRMeshComponent* InMRMeshPtr); // Function MRMesh.MockDataMeshTrackerComponent.DisconnectMRMesh // (Final|Native|Public|BlueprintCallable) // @ game+0x62f1970
	void ConnectMRMesh(struct UMRMeshComponent* InMRMeshPtr); // Function MRMesh.MockDataMeshTrackerComponent.ConnectMRMesh // (Final|Native|Public|BlueprintCallable) // @ game+0x62f18e0
};

// Class MRMesh.MRMeshComponent
// Size: 0x670 (Inherited: 0x5f0)
struct UMRMeshComponent : UPrimitiveComponent {
	char pad_5F0[0x8]; // 0x5f0(0x08)
	struct UMaterialInterface* Material; // 0x5f8(0x08)
	bool bCreateMeshProxySections; // 0x600(0x01)
	bool bUpdateNavMeshOnMeshUpdate; // 0x601(0x01)
	bool bNeverCreateCollisionMesh; // 0x602(0x01)
	char pad_603[0x5]; // 0x603(0x05)
	struct UBodySetup* CachedBodySetup; // 0x608(0x08)
	struct TArray<struct UBodySetup*> BodySetups; // 0x610(0x10)
	struct UMaterialInterface* WireframeMaterial; // 0x620(0x08)
	char pad_628[0x48]; // 0x628(0x48)

	bool isConnected(); // Function MRMesh.MRMeshComponent.isConnected // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x62f1a20
	void ForceNavMeshUpdate(); // Function MRMesh.MRMeshComponent.ForceNavMeshUpdate // (Final|Native|Public|BlueprintCallable) // @ game+0x62f1a00
	void Clear(); // Function MRMesh.MRMeshComponent.Clear // (Final|Native|Public|BlueprintCallable) // @ game+0x62f18b0
};

