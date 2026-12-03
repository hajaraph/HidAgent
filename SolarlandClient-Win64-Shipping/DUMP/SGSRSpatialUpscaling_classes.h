// Class SGSRSpatialUpscaling.SGSR_Settings
// Size: 0x30 (Inherited: 0x28)
struct USGSR_Settings : UObject {
	char bHalfPrecision : 1; // 0x28(0x01)
	char pad_28_1 : 7; // 0x28(0x01)
	char pad_29[0x3]; // 0x29(0x03)
	enum class ESGSRTarget Target; // 0x2c(0x01)
	char pad_2D[0x3]; // 0x2d(0x03)
};

