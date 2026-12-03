// Enum LunarMariaArea.EAreaResolutionRatio
enum class EAreaResolutionRatio : uint8 {
	X1 = 1,
	X2 = 2,
	X3 = 3,
	X4 = 4,
	X5 = 5,
	X6 = 6,
	X7 = 7,
	X8 = 8,
	X9 = 9,
	X10 = 10,
	X_2 = 11,
	X_3 = 12,
	X_4 = 13,
	EAreaResolutionRatio_MAX = 14
};

// ScriptStruct LunarMariaArea.AreaGroupSet
// Size: 0x10 (Inherited: 0x00)
struct FAreaGroupSet {
	struct TArray<struct FName> LayerNames; // 0x00(0x10)
};

// ScriptStruct LunarMariaArea.AreaLayerData
// Size: 0x140 (Inherited: 0x00)
struct FAreaLayerData {
	struct FName LayerName; // 0x00(0x08)
	struct FString Asset; // 0x08(0x10)
	struct FString AssetShort; // 0x18(0x10)
	bool bIsBitMask; // 0x28(0x01)
	char pad_29[0x7]; // 0x29(0x07)
	struct TMap<char, struct FAreaBitLayerConfig> BitLayers; // 0x30(0x50)
	struct TSet<struct FName> BitMaskNames; // 0x80(0x50)
	struct TMap<struct FIntPoint, struct UTexture2D*> ComponentWeightMapTextures; // 0xd0(0x50)
	struct FName GroupName; // 0x120(0x08)
	int32_t Index; // 0x128(0x04)
	char pad_12C[0x4]; // 0x12c(0x04)
	struct UTextureRenderTarget2D* BitDisplayColorTexture; // 0x130(0x08)
	enum class EAreaResolutionRatio ResolutionRatio; // 0x138(0x01)
	char pad_139[0x3]; // 0x139(0x03)
	int32_t ComponentSizeQuads; // 0x13c(0x04)
};

// ScriptStruct LunarMariaArea.AreaBitLayerConfig
// Size: 0x40 (Inherited: 0x00)
struct FAreaBitLayerConfig {
	struct FName LayerName; // 0x00(0x08)
	struct FString Asset; // 0x08(0x10)
	struct FString AssetShort; // 0x18(0x10)
	char BitMask; // 0x28(0x01)
	char pad_29[0x3]; // 0x29(0x03)
	struct FLinearColor DisplayColor; // 0x2c(0x10)
	bool bIsVisible; // 0x3c(0x01)
	char pad_3D[0x3]; // 0x3d(0x03)
};

// ScriptStruct LunarMariaArea.AreaTileLayerData
// Size: 0x50 (Inherited: 0x00)
struct FAreaTileLayerData {
	struct TMap<struct FIntPoint, struct UTexture2D*> ComponentWeightMapTextures; // 0x00(0x50)
};

