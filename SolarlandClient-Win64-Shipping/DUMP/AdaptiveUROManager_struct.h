// Enum AdaptiveUROManager.ETickOptimizeStrategy
enum class ETickOptimizeStrategy : uint8 {
	None = 0,
	URO = 1,
	TickInterval = 2,
	ETickOptimizeStrategy_MAX = 3
};

// ScriptStruct AdaptiveUROManager.AdaptiveUROParameters
// Size: 0x28 (Inherited: 0x00)
struct FAdaptiveUROParameters {
	enum class ETickOptimizeStrategy TickOptimizeStrategy; // 0x00(0x01)
	char pad_1[0x7]; // 0x01(0x07)
	struct TArray<struct FFrameBasedUROConfig> UROConfig; // 0x08(0x10)
	struct TArray<struct FFrameBasedUROConfig> UROConfig_ForPC; // 0x18(0x10)
};

// ScriptStruct AdaptiveUROManager.FrameBasedUROConfig
// Size: 0x78 (Inherited: 0x00)
struct FFrameBasedUROConfig {
	float FrameRate; // 0x00(0x04)
	char pad_4[0x4]; // 0x04(0x04)
	struct FUROConfig UROConfig; // 0x08(0x70)
};

// ScriptStruct AdaptiveUROManager.UROConfig
// Size: 0x70 (Inherited: 0x00)
struct FUROConfig {
	bool bShowUROConfigs; // 0x00(0x01)
	char pad_1[0x3]; // 0x01(0x03)
	int32_t MaxEvalRateForInterpolation; // 0x04(0x04)
	int32_t BaseNonRenderedUpdateRate; // 0x08(0x04)
	bool bShouldUseLodMap; // 0x0c(0x01)
	char pad_D[0x3]; // 0x0d(0x03)
	struct TArray<float> BaseVisibleDistanceFactorThresholds; // 0x10(0x10)
	struct TMap<int32_t, int32_t> LODToFrameSkipMap; // 0x20(0x50)
};

