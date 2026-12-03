// Enum MeshWidget.EUIMeshTransform
enum class EUIMeshTransform : uint8 {
	Perspective = 0,
	Orthographic = 1,
	EUIMeshTransform_MAX = 2
};

// ScriptStruct MeshWidget.UIMeshTransformInfo
// Size: 0x60 (Inherited: 0x00)
struct FUIMeshTransformInfo {
	struct FTransform MeshTransform; // 0x00(0x30)
	struct FVector MeshScale; // 0x30(0x0c)
	struct FVector MeshTranslate; // 0x3c(0x0c)
	struct FVector MeshRotate; // 0x48(0x0c)
	bool bDirty; // 0x54(0x01)
	char pad_55[0xb]; // 0x55(0x0b)
};

// ScriptStruct MeshWidget.UIMeshVertex
// Size: 0x20 (Inherited: 0x00)
struct FUIMeshVertex {
	struct FVector Position; // 0x00(0x0c)
	struct FColor Color; // 0x0c(0x04)
	struct FVector2D UV0; // 0x10(0x08)
	struct FVector2D UV1; // 0x18(0x08)
};

// ScriptStruct MeshWidget.UIMeshCameraInfo
// Size: 0x80 (Inherited: 0x00)
struct FUIMeshCameraInfo {
	enum class EUIMeshTransform TransformType; // 0x00(0x01)
	bool bUseWorldMeshTransform; // 0x01(0x01)
	bool bUseCustomCameraParam; // 0x02(0x01)
	char pad_3[0x1]; // 0x03(0x01)
	float HalfFov; // 0x04(0x04)
	float NearClip; // 0x08(0x04)
	struct FVector CameraRotate; // 0x0c(0x0c)
	struct FVector CameraPosition; // 0x18(0x0c)
	bool bDirty; // 0x24(0x01)
	char pad_25[0x5b]; // 0x25(0x5b)
};

// ScriptStruct MeshWidget.UIMeshInstanceData
// Size: 0x20 (Inherited: 0x00)
struct FUIMeshInstanceData {
	struct FVector4 InstanceData1; // 0x00(0x10)
	struct FVector4 InstanceData2; // 0x10(0x10)
};

// ScriptStruct MeshWidget.VertexCluster
// Size: 0x90 (Inherited: 0x00)
struct FVertexCluster {
	int32_t ClusterNum; // 0x00(0x04)
	struct FVector2D Center; // 0x04(0x08)
	char pad_C[0x4]; // 0x0c(0x04)
	struct TMap<int32_t, struct FCoefficent> ClusterSlope; // 0x10(0x50)
	struct FTransform ClusterTransform; // 0x60(0x30)
};

// ScriptStruct MeshWidget.Coefficent
// Size: 0x08 (Inherited: 0x00)
struct FCoefficent {
	float A; // 0x00(0x04)
	bool bIsNearlyInf; // 0x04(0x01)
	char pad_5[0x3]; // 0x05(0x03)
};

