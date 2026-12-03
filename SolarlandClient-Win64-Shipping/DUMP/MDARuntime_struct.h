// Enum MDARuntime.EMDABlendMode
enum class EMDABlendMode : uint8 {
	Add = 0,
	Subtract = 1,
	CoDAdd = 2,
	EMDABlendMode_MAX = 3
};

// ScriptStruct MDARuntime.AnimNode_MDA
// Size: 0x98 (Inherited: 0x10)
struct FAnimNode_MDA : FAnimNode_Base {
	struct FPoseLink BasePose; // 0x10(0x10)
	struct TArray<struct FPoseLink> Poses; // 0x20(0x10)
	struct TArray<float> BlendWeights; // 0x30(0x10)
	struct TArray<enum class EMDABlendMode> BlendModes; // 0x40(0x10)
	struct FInputScaleBiasClamp AlphaScaleBiasClamp; // 0x50(0x30)
	enum class ECurveBlendOption CurveBlendOption; // 0x80(0x01)
	char pad_81[0x17]; // 0x81(0x17)
};

