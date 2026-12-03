// Enum DynamicRepresentation.SpatialLODLevel
enum class SpatialLODLevel : uint8 {
	None = 255,
	LOD0 = 0,
	LOD1 = 1,
	SpatialLODLevel_MAX = 256
};

// ScriptStruct DynamicRepresentation.ActorRegistrationInfo
// Size: 0x80 (Inherited: 0x00)
struct FActorRegistrationInfo {
	char pad_0[0x80]; // 0x00(0x80)
};

// ScriptStruct DynamicRepresentation.ActorStreamingData
// Size: 0x70 (Inherited: 0x00)
struct FActorStreamingData {
	char pad_0[0x48]; // 0x00(0x48)
	struct UDynamicRepresentationDefinition* Definition; // 0x48(0x08)
	struct UObject* CustomActorData; // 0x50(0x08)
	char pad_58[0x18]; // 0x58(0x18)
};

// ScriptStruct DynamicRepresentation.PlayerViewInfo
// Size: 0x18 (Inherited: 0x00)
struct FPlayerViewInfo {
	char pad_0[0x18]; // 0x00(0x18)
};

// ScriptStruct DynamicRepresentation.ActorIdManager
// Size: 0x18 (Inherited: 0x00)
struct FActorIdManager {
	char pad_0[0x18]; // 0x00(0x18)
};

// ScriptStruct DynamicRepresentation.ActorId
// Size: 0x10 (Inherited: 0x00)
struct FActorId {
	char pad_0[0x10]; // 0x00(0x10)
};

// ScriptStruct DynamicRepresentation.SpatialHashingSectorKey
// Size: 0x20 (Inherited: 0x00)
struct FSpatialHashingSectorKey {
	char pad_0[0x20]; // 0x00(0x20)
};

// ScriptStruct DynamicRepresentation.SpatialHashGridDesc
// Size: 0x20 (Inherited: 0x00)
struct FSpatialHashGridDesc {
	struct FName GridName; // 0x00(0x08)
	float SectorSize; // 0x08(0x04)
	float MaxRange; // 0x0c(0x04)
	float LODDistance; // 0x10(0x04)
	bool UseZCulling; // 0x14(0x01)
	char pad_15[0x3]; // 0x15(0x03)
	struct FColor DebuggingColor; // 0x18(0x04)
	bool UseZHash; // 0x1c(0x01)
	char pad_1D[0x3]; // 0x1d(0x03)
};

