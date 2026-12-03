// Class MeshWidget.MeshWidgetUWidget
// Size: 0x150 (Inherited: 0x140)
struct UMeshWidgetUWidget : UWidget {
	char pad_140[0x10]; // 0x140(0x10)
};

// Class MeshWidget.UIMeshWidget
// Size: 0x680 (Inherited: 0x150)
struct UUIMeshWidget : UMeshWidgetUWidget {
	char pad_150[0x8]; // 0x150(0x08)
	int32_t NumInstance; // 0x158(0x04)
	char pad_15C[0x4]; // 0x15c(0x04)
	struct TArray<struct FUIMeshInstanceData> InstanceDatas; // 0x160(0x10)
	struct FUIMeshCameraInfo CameraInfo; // 0x170(0x80)
	struct TArray<struct FUIMeshVertex> MeshVertices; // 0x1f0(0x10)
	struct TArray<uint16_t> MeshIndices; // 0x200(0x10)
	struct FSlateBrush Brush; // 0x210(0x120)
	struct FDelegate BrushDelegate; // 0x330(0x10)
	struct TArray<struct FUIMeshTransformInfo> MeshInfos; // 0x340(0x10)
	struct FSlateBrush PlaceHolderBrush; // 0x350(0x120)
	struct FSlateBrush DynamicDefaultBrush; // 0x470(0x120)
	enum class TextureFilter Filter; // 0x590(0x01)
	char pad_591[0x7]; // 0x591(0x07)
	struct FMulticastInlineDelegate OnURLDownloadFinish; // 0x598(0x10)
	char pad_5A8[0xd8]; // 0x5a8(0xd8)

	void URLDownloadFinish__DelegateSignature(bool bSuccess); // DelegateFunction MeshWidget.UIMeshWidget.URLDownloadFinish__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void SetViewProjectionMatrix(struct FMatrix ViewProjectionMatrix); // Function MeshWidget.UIMeshWidget.SetViewProjectionMatrix // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x3ad1a30
	void SetPlaceHolderBrushScalar(struct TMap<struct FName, float>& ScalarParameterValues); // Function MeshWidget.UIMeshWidget.SetPlaceHolderBrushScalar // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x3ad18b0
	void SetNearClip(float NearClip); // Function MeshWidget.UIMeshWidget.SetNearClip // (Final|Native|Public|BlueprintCallable) // @ game+0x3ad1830
	void SetMeshTranslate(struct FVector InTranslate, int32_t GEN_PARAM_ARRAY_INDEX); // Function MeshWidget.UIMeshWidget.SetMeshTranslate // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x3ad1750
	void SetMeshTransform(struct FTransform InMeshTransform, int32_t MeshId); // Function MeshWidget.UIMeshWidget.SetMeshTransform // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x3ad1610
	void SetMeshScale(struct FVector InScale, int32_t GEN_PARAM_ARRAY_INDEX); // Function MeshWidget.UIMeshWidget.SetMeshScale // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x3ad1530
	void SetMeshRotate(struct FVector InRotate, int32_t GEN_PARAM_ARRAY_INDEX); // Function MeshWidget.UIMeshWidget.SetMeshRotate // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x3ad1450
	void SetInstanceData2(struct FVector4 InstanceData, int32_t GEN_PARAM_ARRAY_INDEX); // Function MeshWidget.UIMeshWidget.SetInstanceData2 // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x3ad12e0
	void SetInstanceData1(struct FVector4 InstanceData, int32_t GEN_PARAM_ARRAY_INDEX); // Function MeshWidget.UIMeshWidget.SetInstanceData1 // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x3ad1200
	void SetHalfFov(float HalfFov); // Function MeshWidget.UIMeshWidget.SetHalfFov // (Final|Native|Public|BlueprintCallable) // @ game+0x3ad1180
	void SetCameraRotate(struct FVector InCameraRotate); // Function MeshWidget.UIMeshWidget.SetCameraRotate // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x3ad10f0
	void SetCameraPosition(struct FVector InCameraPosition); // Function MeshWidget.UIMeshWidget.SetCameraPosition // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x3ad1060
	void SetBrushScalar(struct TMap<struct FName, float>& ScalarParameterValues); // Function MeshWidget.UIMeshWidget.SetBrushScalar // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x3ad0ee0
	void SetBrushMaterial(struct UMaterialInterface* Material); // Function MeshWidget.UIMeshWidget.SetBrushMaterial // (Final|Native|Public|BlueprintCallable) // @ game+0x3ad0e50
	void SetBrushFromTextureDynamic(struct UTexture2D* Texture, bool bMatchSize); // Function MeshWidget.UIMeshWidget.SetBrushFromTextureDynamic // (Final|Native|Public|BlueprintCallable) // @ game+0x3ad0d80
	void SetBrushByTexture2D(struct UTexture2D* NewTexture); // Function MeshWidget.UIMeshWidget.SetBrushByTexture2D // (Final|Native|Public|BlueprintCallable) // @ game+0x3ad0cf0
	void ResetToPlaceholder(); // Function MeshWidget.UIMeshWidget.ResetToPlaceholder // (Final|Native|Public|BlueprintCallable) // @ game+0x3ad0cd0
	void OnGetTextureFinished(struct FString FilePath, struct UTexture2D* Texture); // Function MeshWidget.UIMeshWidget.OnGetTextureFinished // (Final|Native|Public|BlueprintCallable) // @ game+0x3ad0bf0
	struct UMaterialInstanceDynamic* GetDynamicMaterial(); // Function MeshWidget.UIMeshWidget.GetDynamicMaterial // (Final|Native|Public|BlueprintCallable) // @ game+0x3ad0bc0
	void DownloadImage(struct FString InNecessaryURL, struct TArray<struct FString>& InBaseCDNUrlList); // Function MeshWidget.UIMeshWidget.DownloadImage // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x3ad0a90
};

// Class MeshWidget.GeometryBasedRectangleUIMeshWidget
// Size: 0x6f0 (Inherited: 0x680)
struct UGeometryBasedRectangleUIMeshWidget : UUIMeshWidget {
	bool bKeepSlope; // 0x680(0x01)
	bool bKeepVertexDistance; // 0x681(0x01)
	char pad_682[0x2]; // 0x682(0x02)
	struct FVector2D BoundingBox; // 0x684(0x08)
	char pad_68C[0x4]; // 0x68c(0x04)
	struct TArray<struct FVertexCluster> MeshVertexClusters; // 0x690(0x10)
	char pad_6A0[0x50]; // 0x6a0(0x50)
};

// Class MeshWidget.ParticleWidget
// Size: 0x190 (Inherited: 0x150)
struct UParticleWidget : UMeshWidgetUWidget {
	struct USlateVectorArtData* TrailMeshAsset; // 0x150(0x08)
	int32_t MaxParticleCount; // 0x158(0x04)
	char pad_15C[0x34]; // 0x15c(0x34)
};

// Class MeshWidget.MeshRectangleWidget
// Size: 0x1c0 (Inherited: 0x150)
struct UMeshRectangleWidget : UMeshWidgetUWidget {
	struct UMaterialInterface* BaseMaterial; // 0x150(0x08)
	int32_t NumFloat4PerInstance; // 0x158(0x04)
	bool bMultiElementBatch; // 0x15c(0x01)
	bool bInstancesHittestable; // 0x15d(0x01)
	char pad_15E[0x2]; // 0x15e(0x02)
	struct FMulticastInlineDelegate OnClicked; // 0x160(0x10)
	struct FMulticastInlineDelegate OnPressed; // 0x170(0x10)
	struct FMulticastInlineDelegate OnHovered; // 0x180(0x10)
	struct FMulticastInlineDelegate OnUnhovered; // 0x190(0x10)
	char pad_1A0[0x20]; // 0x1a0(0x20)

	void SetInstancesHittestability(bool InValue); // Function MeshWidget.MeshRectangleWidget.SetInstancesHittestability // (Final|Native|Public|BlueprintCallable) // @ game+0x3ad13c0
	void SetInstanceNum(int32_t NewNum); // Function MeshWidget.MeshRectangleWidget.SetInstanceNum // (Final|Native|Public|BlueprintCallable) // @ game+0x1089460
	void ModifyInstanceNum(int32_t dNum); // Function MeshWidget.MeshRectangleWidget.ModifyInstanceNum // (Final|Native|Public|BlueprintCallable) // @ game+0x1089460
	void InitUnitTestProvider(); // Function MeshWidget.MeshRectangleWidget.InitUnitTestProvider // (Final|Native|Public|BlueprintCallable) // @ game+0xc18b00
};

// Class MeshWidget.TextMeshWidget
// Size: 0x180 (Inherited: 0x150)
struct UTextMeshWidget : UMeshWidgetUWidget {
	struct UMaterialInterface* BaseMaterial; // 0x150(0x08)
	char pad_158[0x28]; // 0x158(0x28)
};

// Class MeshWidget.ProgressBarMeshWidget
// Size: 0x180 (Inherited: 0x150)
struct UProgressBarMeshWidget : UMeshWidgetUWidget {
	struct UMaterialInterface* BaseMaterial; // 0x150(0x08)
	char pad_158[0x28]; // 0x158(0x28)
};

