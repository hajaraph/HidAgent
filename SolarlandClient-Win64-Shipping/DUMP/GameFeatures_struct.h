// Enum GameFeatures.EGameFeatureTargetState
enum class EGameFeatureTargetState : uint8 {
	Installed = 0,
	Registered = 1,
	Loaded = 2,
	Active = 3,
	Count = 4,
	EGameFeatureTargetState_MAX = 5
};

// ScriptStruct GameFeatures.GameFeatureComponentEntry
// Size: 0x58 (Inherited: 0x00)
struct FGameFeatureComponentEntry {
	struct TSoftClassPtr<UObject> ActorClass; // 0x00(0x28)
	struct TSoftClassPtr<UObject> ComponentClass; // 0x28(0x28)
	char bClientComponent : 1; // 0x50(0x01)
	char bServerComponent : 1; // 0x50(0x01)
	char pad_50_2 : 6; // 0x50(0x01)
	char AdditionFlags; // 0x51(0x01)
	char pad_52[0x6]; // 0x52(0x06)
};

// ScriptStruct GameFeatures.DataRegistrySourceToAdd
// Size: 0x60 (Inherited: 0x00)
struct FDataRegistrySourceToAdd {
	struct FName RegistryToAddTo; // 0x00(0x08)
	int32_t AssetPriority; // 0x08(0x04)
	char bClientSource : 1; // 0x0c(0x01)
	char bServerSource : 1; // 0x0c(0x01)
	char pad_C_2 : 6; // 0x0c(0x01)
	char pad_D[0x3]; // 0x0d(0x03)
	struct TSoftObjectPtr<UDataTable> DataTableToAdd; // 0x10(0x28)
	struct TSoftObjectPtr<UCurveTable> CurveTableToAdd; // 0x38(0x28)
};

// ScriptStruct GameFeatures.GameFeaturePluginStateMachineProperties
// Size: 0xe0 (Inherited: 0x00)
struct FGameFeaturePluginStateMachineProperties {
	char pad_0[0xa0]; // 0x00(0xa0)
	struct UGameFeatureData* GameFeatureData; // 0xa0(0x08)
	char pad_A8[0x38]; // 0xa8(0x38)
};

// ScriptStruct GameFeatures.InstallBundlePluginProtocolOptions
// Size: 0x0c (Inherited: 0x00)
struct FInstallBundlePluginProtocolOptions {
	char pad_0[0xc]; // 0x00(0x0c)
};

// ScriptStruct GameFeatures.GameFeaturePluginIdentifier
// Size: 0x28 (Inherited: 0x00)
struct FGameFeaturePluginIdentifier {
	char pad_0[0x28]; // 0x00(0x28)
};

