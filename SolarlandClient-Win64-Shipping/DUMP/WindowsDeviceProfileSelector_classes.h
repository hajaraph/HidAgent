// Class WindowsDeviceProfileSelector.WindowsDeviceProfileMatchingRules
// Size: 0x50 (Inherited: 0x28)
struct UWindowsDeviceProfileMatchingRules : UObject {
	struct TArray<struct FWIndowProfileMatchGPU> MatchProfileGPU; // 0x28(0x10)
	struct TArray<struct FWIndowProfileMatchCPU> MatchProfileCPU; // 0x38(0x10)
	float RequiredVideoMemoryLevel1; // 0x48(0x04)
	float RequiredVideoMemoryLevel2; // 0x4c(0x04)
};

