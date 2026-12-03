// Enum RuntimeGeometryUtils.EPrePooledDynamicMeshGeneratorType
enum class EPrePooledDynamicMeshGeneratorType : uint8 {
	NONE = 0,
	BOX = 1,
	QUAD = 2,
	QUADXZ = 3,
	EPrePooledDynamicMeshGeneratorType_MAX = 4
};

// Enum RuntimeGeometryUtils.EDynamicMeshActorCollisionMode
enum class EDynamicMeshActorCollisionMode : uint8 {
	NoCollision = 0,
	ComplexAsSimple = 1,
	ComplexAsSimpleAsync = 2,
	SimpleConvexHull = 3,
	EDynamicMeshActorCollisionMode_MAX = 4
};

// Enum RuntimeGeometryUtils.EDynamicMeshActorBooleanOperation
enum class EDynamicMeshActorBooleanOperation : uint8 {
	Union = 0,
	Subtraction = 1,
	Intersection = 2,
	EDynamicMeshActorBooleanOperation_MAX = 3
};

// Enum RuntimeGeometryUtils.EDynamicMeshActorPrimitiveType
enum class EDynamicMeshActorPrimitiveType : uint8 {
	Sphere = 0,
	Box = 1,
	EDynamicMeshActorPrimitiveType_MAX = 2
};

// Enum RuntimeGeometryUtils.EDynamicMeshActorSourceType
enum class EDynamicMeshActorSourceType : uint8 {
	Primitive = 0,
	ImportedMesh = 1,
	EDynamicMeshActorSourceType_MAX = 2
};

// Enum RuntimeGeometryUtils.EDynamicMeshActorNormalsMode
enum class EDynamicMeshActorNormalsMode : uint8 {
	SplitNormals = 0,
	PerVertexNormals = 1,
	FaceNormals = 2,
	EDynamicMeshActorNormalsMode_MAX = 3
};

// Enum RuntimeGeometryUtils.EDynamicMeshNormalsMode
enum class EDynamicMeshNormalsMode : uint8 {
	SplitNormals = 0,
	PerVertexNormals = 1,
	FaceNormals = 2,
	EDynamicMeshNormalsMode_MAX = 3
};

// Enum RuntimeGeometryUtils.EDynamicMeshGeneratorType
enum class EDynamicMeshGeneratorType : uint8 {
	BOX = 0,
	QUAD = 1,
	EDynamicMeshGeneratorType_MAX = 2
};

// Enum RuntimeGeometryUtils.EDynamicMeshWallMoveDirection
enum class EDynamicMeshWallMoveDirection : uint8 {
	Move_Both_Side = 0,
	Move_Positive_Side = 1,
	Move_MAX = 2
};

// ScriptStruct RuntimeGeometryUtils.PrePooledDynamicMesh
// Size: 0x10 (Inherited: 0x00)
struct FPrePooledDynamicMesh {
	struct FName MeshTag; // 0x00(0x08)
	enum class EPrePooledDynamicMeshGeneratorType GeneratorType; // 0x08(0x01)
	char pad_9[0x3]; // 0x09(0x03)
	int32_t Number; // 0x0c(0x04)
};

