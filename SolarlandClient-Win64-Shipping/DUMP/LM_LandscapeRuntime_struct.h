// Enum LM_LandscapeRuntime.ELMCopyTextureType
enum class ELMCopyTextureType : uint8 {
	Normal = 0,
	Float16ToR8G8 = 1,
	R8G8ToFloat16 = 2,
	ELMCopyTextureType_MAX = 3
};

// Enum LM_LandscapeRuntime.ELMSampleMode
enum class ELMSampleMode : uint8 {
	Normal = 0,
	Point = 1,
	Bilinear = 2,
	ELMSampleMode_MAX = 3
};

// Enum LM_LandscapeRuntime.ELMBlendMode
enum class ELMBlendMode : uint8 {
	Blend = 0,
	Override = 1,
	ELMBlendMode_MAX = 2
};

// Enum LM_LandscapeRuntime.ELMLayerMixMethod
enum class ELMLayerMixMethod : uint8 {
	Type_Add = 0,
	Type_Subtract = 1,
	Type_Multiply = 2,
	Type_Copy = 3,
	Type_Clamp = 4,
	Type_Blend = 5,
	Type_Min = 6,
	Type_Max = 7,
	Type_None = 8
};

// ScriptStruct LM_LandscapeRuntime.LMTilePixelData
// Size: 0x08 (Inherited: 0x00)
struct FLMTilePixelData {
	uint16_t Data; // 0x00(0x02)
	char pad_2[0x2]; // 0x02(0x02)
	int32_t Len; // 0x04(0x04)
};

