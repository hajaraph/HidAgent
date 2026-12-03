// Enum DynamicAtlas.EDynamicAtlasGroup
enum class EDynamicAtlasGroup : uint8 {
	Size_None = 0,
	Size_257 = 1,
	Size_513 = 2,
	Size_1025 = 4,
	Size_2049 = 8,
	Size_MAX = 9
};

// ScriptStruct DynamicAtlas.DynamicAtlasParams
// Size: 0x08 (Inherited: 0x00)
struct FDynamicAtlasParams {
	char pad_0[0x8]; // 0x00(0x08)
};

