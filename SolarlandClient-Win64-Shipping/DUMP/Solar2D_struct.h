// Enum Solar2D.ESolarSpriteAtlasPadding
enum class ESolarSpriteAtlasPadding : uint8 {
	DilateBorder = 0,
	PadWithZero = 1,
	ESolarSpriteAtlasPadding_MAX = 2
};

// Enum Solar2D.ESolarSpritePivotMode
enum class ESolarSpritePivotMode : uint8 {
	Top_Left = 0,
	Top_Center = 1,
	Top_Right = 2,
	Center_Left = 3,
	Center_Center = 4,
	Center_Right = 5,
	Bottom_Left = 6,
	Bottom_Center = 7,
	Bottom_Right = 8,
	Custom = 9,
	ESolarSpritePivotMode_MAX = 10
};

// Enum Solar2D.ESolarSpritePolygonMode
enum class ESolarSpritePolygonMode : uint8 {
	SourceBoundingBox = 0,
	TightBoundingBox = 1,
	ShrinkWrapped = 2,
	FullyCustom = 3,
	Diced = 4,
	ESolarSpritePolygonMode_MAX = 5
};

// Enum Solar2D.ESolarSpriteShapeType
enum class ESolarSpriteShapeType : uint8 {
	Box = 0,
	Circle = 1,
	Polygon = 2,
	ESolarSpriteShapeType_MAX = 3
};

// Enum Solar2D.ESolarSpriteCollisionMode
enum class ESolarSpriteCollisionMode : uint8 {
	None = 0,
	Use2DPhysics = 1,
	Use3DPhysics = 2,
	ESolarSpriteCollisionMode_MAX = 3
};

// ScriptStruct Solar2D.SolarSpriteSocket
// Size: 0x40 (Inherited: 0x00)
struct FSolarSpriteSocket {
	struct FTransform LocalTransform; // 0x00(0x30)
	struct FName SocketName; // 0x30(0x08)
	char pad_38[0x8]; // 0x38(0x08)
};

// ScriptStruct Solar2D.SolarSpriteAtlasSlot
// Size: 0x40 (Inherited: 0x00)
struct FSolarSpriteAtlasSlot {
	struct TSoftObjectPtr<USolarSprite> SpriteRef; // 0x00(0x28)
	int32_t AtlasIndex; // 0x28(0x04)
	int32_t X; // 0x2c(0x04)
	int32_t Y; // 0x30(0x04)
	int32_t Width; // 0x34(0x04)
	int32_t Height; // 0x38(0x04)
	char pad_3C[0x4]; // 0x3c(0x04)
};

// ScriptStruct Solar2D.AssetMoveSerializeInfoEx
// Size: 0x28 (Inherited: 0x00)
struct FAssetMoveSerializeInfoEx {
	struct FString OldAssetPath; // 0x00(0x10)
	struct FString NewAssetPath; // 0x10(0x10)
	struct UTexture2D* RefTexture; // 0x20(0x08)
};

// ScriptStruct Solar2D.SolarSpriteDrawCallRecord
// Size: 0xd0 (Inherited: 0x00)
struct FSolarSpriteDrawCallRecord {
	struct FVector Destination; // 0x00(0x0c)
	char pad_C[0x4]; // 0x0c(0x04)
	struct UTexture* BaseTexture; // 0x10(0x08)
	char pad_18[0x30]; // 0x18(0x30)
	struct FColor Color; // 0x48(0x04)
	char pad_4C[0x84]; // 0x4c(0x84)
};

// ScriptStruct Solar2D.SolarSpriteAssetInitParameters
// Size: 0x40 (Inherited: 0x00)
struct FSolarSpriteAssetInitParameters {
	char pad_0[0x40]; // 0x00(0x40)
};

// ScriptStruct Solar2D.SolarSpriteGeometryCollection
// Size: 0x30 (Inherited: 0x00)
struct FSolarSpriteGeometryCollection {
	struct TArray<struct FSolarSpriteGeometryShape> Shapes; // 0x00(0x10)
	enum class ESolarSpritePolygonMode GeometryType; // 0x10(0x01)
	char pad_11[0x3]; // 0x11(0x03)
	int32_t PixelsPerSubdivisionX; // 0x14(0x04)
	int32_t PixelsPerSubdivisionY; // 0x18(0x04)
	bool bAvoidVertexMerging; // 0x1c(0x01)
	char pad_1D[0x3]; // 0x1d(0x03)
	float AlphaThreshold; // 0x20(0x04)
	float DetailAmount; // 0x24(0x04)
	float SimplifyEpsilon; // 0x28(0x04)
	char pad_2C[0x4]; // 0x2c(0x04)
};

// ScriptStruct Solar2D.SolarSpriteGeometryShape
// Size: 0x30 (Inherited: 0x00)
struct FSolarSpriteGeometryShape {
	enum class ESolarSpriteShapeType ShapeType; // 0x00(0x01)
	char pad_1[0x7]; // 0x01(0x07)
	struct TArray<struct FVector2D> Vertices; // 0x08(0x10)
	struct FVector2D BoxSize; // 0x18(0x08)
	struct FVector2D BoxPosition; // 0x20(0x08)
	float Rotation; // 0x28(0x04)
	bool bNegativeWinding; // 0x2c(0x01)
	char pad_2D[0x3]; // 0x2d(0x03)
};

