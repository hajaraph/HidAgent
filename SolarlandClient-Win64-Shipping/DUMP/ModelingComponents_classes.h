// Class ModelingComponents.BaseDynamicMeshComponent
// Size: 0x750 (Inherited: 0x700)
struct UBaseDynamicMeshComponent : UMeshComponent {
	char pad_700[0x50]; // 0x700(0x50)
};

// Class ModelingComponents.SimpleDynamicMeshComponent
// Size: 0x890 (Inherited: 0x750)
struct USimpleDynamicMeshComponent : UBaseDynamicMeshComponent {
	enum class EDynamicMeshTangentCalcType TangentsType; // 0x748(0x01)
	bool bInvalidateProxyOnChange; // 0x749(0x01)
	char pad_752[0x2e]; // 0x752(0x2e)
	bool bExplicitShowWireframe; // 0x780(0x01)
	char pad_781[0x4f]; // 0x781(0x4f)
	bool bDrawOnTop; // 0x7d0(0x01)
	char pad_7D1[0xbf]; // 0x7d1(0xbf)
};

// Class ModelingComponents.CollectSurfacePathMechanic
// Size: 0x550 (Inherited: 0x30)
struct UCollectSurfacePathMechanic : UInteractionMechanic {
	char pad_30[0x520]; // 0x30(0x520)
};

// Class ModelingComponents.ConstructionPlaneMechanic
// Size: 0xf0 (Inherited: 0x30)
struct UConstructionPlaneMechanic : UInteractionMechanic {
	char pad_30[0x98]; // 0x30(0x98)
	struct UTransformGizmo* PlaneTransformGizmo; // 0xc8(0x08)
	struct UTransformProxy* PlaneTransformProxy; // 0xd0(0x08)
	char pad_D8[0x10]; // 0xd8(0x10)
	struct USingleClickInputBehavior* ClickToSetPlaneBehavior; // 0xe8(0x08)
};

// Class ModelingComponents.DynamicMeshReplacementChangeTarget
// Size: 0x58 (Inherited: 0x28)
struct UDynamicMeshReplacementChangeTarget : UObject {
	char pad_28[0x30]; // 0x28(0x30)
};

// Class ModelingComponents.LineSetComponent
// Size: 0x760 (Inherited: 0x700)
struct ULineSetComponent : UMeshComponent {
	struct UMaterialInterface* LineMaterial; // 0x700(0x08)
	struct FBoxSphereBounds Bounds; // 0x708(0x1c)
	bool bBoundsDirty; // 0x724(0x01)
	char pad_725[0x3b]; // 0x725(0x3b)
};

// Class ModelingComponents.MeshCommandChangeTarget
// Size: 0x28 (Inherited: 0x28)
struct UMeshCommandChangeTarget : UInterface {
};

// Class ModelingComponents.MeshOpPreviewWithBackgroundCompute
// Size: 0x90 (Inherited: 0x28)
struct UMeshOpPreviewWithBackgroundCompute : UObject {
	char pad_28[0x30]; // 0x28(0x30)
	struct UPreviewMesh* PreviewMesh; // 0x58(0x08)
	struct TArray<struct UMaterialInterface*> StandardMaterials; // 0x60(0x10)
	struct UMaterialInterface* OverrideMaterial; // 0x70(0x08)
	struct UMaterialInterface* WorkingMaterial; // 0x78(0x08)
	char pad_80[0x10]; // 0x80(0x10)
};

// Class ModelingComponents.MeshReplacementCommandChangeTarget
// Size: 0x28 (Inherited: 0x28)
struct UMeshReplacementCommandChangeTarget : UInterface {
};

// Class ModelingComponents.MeshVertexCommandChangeTarget
// Size: 0x28 (Inherited: 0x28)
struct UMeshVertexCommandChangeTarget : UInterface {
};

// Class ModelingComponents.MultiTransformer
// Size: 0x140 (Inherited: 0x28)
struct UMultiTransformer : UObject {
	char pad_28[0xb0]; // 0x28(0xb0)
	struct UTransformGizmo* TransformGizmo; // 0xd8(0x08)
	struct UTransformProxy* TransformProxy; // 0xe0(0x08)
	char pad_E8[0x58]; // 0xe8(0x58)
};

// Class ModelingComponents.OctreeDynamicMeshComponent
// Size: 0x860 (Inherited: 0x750)
struct UOctreeDynamicMeshComponent : UBaseDynamicMeshComponent {
	char pad_750[0x10]; // 0x750(0x10)
	bool bExplicitShowWireframe; // 0x760(0x01)
	char pad_761[0xff]; // 0x761(0xff)
};

// Class ModelingComponents.PlaneDistanceFromHitMechanic
// Size: 0x420 (Inherited: 0x30)
struct UPlaneDistanceFromHitMechanic : UInteractionMechanic {
	char pad_30[0x3f0]; // 0x30(0x3f0)
};

// Class ModelingComponents.PointSetComponent
// Size: 0x760 (Inherited: 0x700)
struct UPointSetComponent : UMeshComponent {
	struct UMaterialInterface* PointMaterial; // 0x700(0x08)
	struct FBoxSphereBounds Bounds; // 0x708(0x1c)
	bool bBoundsDirty; // 0x724(0x01)
	char pad_725[0x3b]; // 0x725(0x3b)
};

// Class ModelingComponents.PreviewMesh
// Size: 0xe0 (Inherited: 0x28)
struct UPreviewMesh : UObject {
	char pad_28[0x18]; // 0x28(0x18)
	bool bBuildSpatialDataStructure; // 0x40(0x01)
	bool bDrawOnTop; // 0x41(0x01)
	char pad_42[0xe]; // 0x42(0x0e)
	struct USimpleDynamicMeshComponent* DynamicMeshComponent; // 0x50(0x08)
	char pad_58[0x88]; // 0x58(0x88)
};

// Class ModelingComponents.PolyEditPreviewMesh
// Size: 0x478 (Inherited: 0xe0)
struct UPolyEditPreviewMesh : UPreviewMesh {
	char pad_E0[0x398]; // 0xe0(0x398)
};

// Class ModelingComponents.PolygonSelectionMechanicProperties
// Size: 0x68 (Inherited: 0x60)
struct UPolygonSelectionMechanicProperties : UInteractiveToolPropertySet {
	bool bSelectFaces; // 0x60(0x01)
	bool bSelectEdges; // 0x61(0x01)
	bool bSelectVertices; // 0x62(0x01)
	char pad_63[0x5]; // 0x63(0x05)
};

// Class ModelingComponents.PolygonSelectionMechanic
// Size: 0x5c0 (Inherited: 0x30)
struct UPolygonSelectionMechanic : UInteractionMechanic {
	char pad_30[0x20]; // 0x30(0x20)
	struct UPolygonSelectionMechanicProperties* Properties; // 0x50(0x08)
	char pad_58[0x568]; // 0x58(0x568)
};

// Class ModelingComponents.PreviewMeshActor
// Size: 0x2e0 (Inherited: 0x2e0)
struct APreviewMeshActor : AInternalToolFrameworkActor {
};

// Class ModelingComponents.SpatialCurveDistanceMechanic
// Size: 0x400 (Inherited: 0x30)
struct USpatialCurveDistanceMechanic : UInteractionMechanic {
	char pad_30[0x3d0]; // 0x30(0x3d0)
};

