// Class DLSS.DLSSOverrideSettings
// Size: 0x30 (Inherited: 0x28)
struct UDLSSOverrideSettings : UObject {
	enum class EDLSSSettingOverride EnableDLSSInEditorViewportsOverride; // 0x28(0x01)
	enum class EDLSSSettingOverride EnableDLSSInPlayInEditorViewportsOverride; // 0x29(0x01)
	bool bShowDLSSIncompatiblePluginsToolsWarnings; // 0x2a(0x01)
	enum class EDLSSSettingOverride ShowDLSSSDebugOnScreenMessages; // 0x2b(0x01)
	char pad_2C[0x4]; // 0x2c(0x04)
};

// Class DLSS.DLSSSettings
// Size: 0x68 (Inherited: 0x28)
struct UDLSSSettings : UObject {
	bool bEnableDLSSD3D12; // 0x28(0x01)
	bool bEnableDLSSD3D11; // 0x29(0x01)
	bool bEnableDLSSVulkan; // 0x2a(0x01)
	bool bEnableDLSSInEditorViewports; // 0x2b(0x01)
	bool bEnableDLSSInPlayInEditorViewports; // 0x2c(0x01)
	bool bShowDLSSSDebugOnScreenMessages; // 0x2d(0x01)
	char pad_2E[0x2]; // 0x2e(0x02)
	struct FString GenericDLSSBinaryPath; // 0x30(0x10)
	bool bGenericDLSSBinaryExists; // 0x40(0x01)
	char pad_41[0x3]; // 0x41(0x03)
	uint32_t NVIDIANGXApplicationId; // 0x44(0x04)
	struct FString CustomDLSSBinaryPath; // 0x48(0x10)
	bool bCustomDLSSBinaryExists; // 0x58(0x01)
	bool bAllowOTAUpdate; // 0x59(0x01)
	char BiasCurrentColorStencilValue; // 0x5a(0x01)
	bool bShowDLSSIncompatiblePluginsToolsWarnings; // 0x5b(0x01)
	enum class EDLSSPreset DLAAPreset; // 0x5c(0x01)
	char pad_5D[0x1]; // 0x5d(0x01)
	enum class EDLSSPreset DLSSQualityPreset; // 0x5e(0x01)
	enum class EDLSSPreset DLSSBalancedPreset; // 0x5f(0x01)
	enum class EDLSSPreset DLSSPerformancePreset; // 0x60(0x01)
	enum class EDLSSPreset DLSSUltraPerformancePreset; // 0x61(0x01)
	enum class EDLSSRRPreset DLAARRPreset; // 0x62(0x01)
	char pad_63[0x1]; // 0x63(0x01)
	enum class EDLSSRRPreset DLSSRRQualityPreset; // 0x64(0x01)
	enum class EDLSSRRPreset DLSSRRBalancedPreset; // 0x65(0x01)
	enum class EDLSSRRPreset DLSSRRPerformancePreset; // 0x66(0x01)
	enum class EDLSSRRPreset DLSSRRUltraPerformancePreset; // 0x67(0x01)
};

