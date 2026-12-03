// Enum FoliageNetRuntime.EInputState
enum class EInputState : uint8 {
	STATE_WAIT = 0,
	STATE_COMPLETED = 1,
	STATE_MAX = 2
};

// ScriptStruct FoliageNetRuntime.FoliageNetNodeData
// Size: 0xd8 (Inherited: 0x00)
struct FFoliageNetNodeData {
	int32_t LayerIndex; // 0x00(0x04)
	int32_t Probablity; // 0x04(0x04)
	int32_t BirthOrder; // 0x08(0x04)
	float Density; // 0x0c(0x04)
	struct FVector2D PointCont; // 0x10(0x08)
	struct FVector2D AssetScale; // 0x18(0x08)
	float RootSize; // 0x20(0x04)
	float SelfMinDistance; // 0x24(0x04)
	struct FVector2D DistanceFormParent; // 0x28(0x08)
	bool bIsOverlapParent; // 0x30(0x01)
	char pad_31[0x7]; // 0x31(0x07)
	struct TArray<struct FFoliageNetNodeObject> AssetObject; // 0x38(0x10)
	struct FFoliageNetOtherData OtherData; // 0x48(0x88)
	int32_t ChildrenCount; // 0xd0(0x04)
	bool bIsParent; // 0xd4(0x01)
	bool Disabled; // 0xd5(0x01)
	char pad_D6[0x2]; // 0xd6(0x02)
};

// ScriptStruct FoliageNetRuntime.FoliageNetOtherData
// Size: 0x88 (Inherited: 0x00)
struct FFoliageNetOtherData {
	struct FVector ScaleSize; // 0x00(0x0c)
	float RootSizeForLowLayerMultiple; // 0x0c(0x04)
	float RootSizeForLandscape; // 0x10(0x04)
	float MixNormal; // 0x14(0x04)
	float MixParent; // 0x18(0x04)
	float RandomUp; // 0x1c(0x04)
	float RandomYaw; // 0x20(0x04)
	char pad_24[0x4]; // 0x24(0x04)
	struct FString CollisionTag; // 0x28(0x10)
	float Seed; // 0x38(0x04)
	bool EnableEdgeGrowth; // 0x3c(0x01)
	char pad_3D[0x3]; // 0x3d(0x03)
	float DistanceMin; // 0x40(0x04)
	float DistanceMax; // 0x44(0x04)
	float NoiseSize; // 0x48(0x04)
	float NoiseFrec; // 0x4c(0x04)
	float AlignRotBlend; // 0x50(0x04)
	float AlignScaleBlend; // 0x54(0x04)
	struct FString ContainsName; // 0x58(0x10)
	bool EnableRootMask; // 0x68(0x01)
	char pad_69[0x7]; // 0x69(0x07)
	struct UStreamableRenderAsset* RootMask; // 0x70(0x08)
	float RootMaskExpand; // 0x78(0x04)
	float RootMaskScale; // 0x7c(0x04)
	float RootMaskRotation; // 0x80(0x04)
	char pad_84[0x4]; // 0x84(0x04)
};

// ScriptStruct FoliageNetRuntime.FoliageNetNodeObject
// Size: 0x28 (Inherited: 0x00)
struct FFoliageNetNodeObject {
	struct FSoftObjectPath AssetObject; // 0x00(0x18)
	struct FFoliageNetNodeObjectData ObjectData; // 0x18(0x10)
};

// ScriptStruct FoliageNetRuntime.FoliageNetNodeObjectData
// Size: 0x10 (Inherited: 0x00)
struct FFoliageNetNodeObjectData {
	int32_t Proportion; // 0x00(0x04)
	float RootSizeScale; // 0x04(0x04)
	float OffsetUpPositionScale; // 0x08(0x04)
	float CustomData; // 0x0c(0x04)
};

// ScriptStruct FoliageNetRuntime.FoliageNodeInfo
// Size: 0x10 (Inherited: 0x00)
struct FFoliageNodeInfo {
	struct FName NodeLable; // 0x00(0x08)
	struct FName NodeTypeName; // 0x08(0x08)
};

// ScriptStruct FoliageNetRuntime.FoliageNodePinInfo
// Size: 0x28 (Inherited: 0x00)
struct FFoliageNodePinInfo {
	struct FName PinCategory; // 0x00(0x08)
	struct FName PinName; // 0x08(0x08)
	struct TArray<struct FFoliageNodeOutputPinConnectInfo> OutConnectsInfo; // 0x10(0x10)
	struct FFoliageNodeInputPinConnectInfo InputConnectInfo; // 0x20(0x01)
	char pad_21[0x7]; // 0x21(0x07)
};

// ScriptStruct FoliageNetRuntime.FoliageNodeInputPinConnectInfo
// Size: 0x01 (Inherited: 0x00)
struct FFoliageNodeInputPinConnectInfo {
	enum class EInputState InputState; // 0x00(0x01)
};

// ScriptStruct FoliageNetRuntime.FoliageNodeOutputPinConnectInfo
// Size: 0x10 (Inherited: 0x00)
struct FFoliageNodeOutputPinConnectInfo {
	struct UFoliageNetFunLib* ConnectNextLib; // 0x00(0x08)
	int32_t ConnectIndex; // 0x08(0x04)
	char pad_C[0x4]; // 0x0c(0x04)
};

