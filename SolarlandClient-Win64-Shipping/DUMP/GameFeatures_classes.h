// Class GameFeatures.GameFeatureAction
// Size: 0x28 (Inherited: 0x28)
struct UGameFeatureAction : UObject {
};

// Class GameFeatures.GameFeatureAction_AddActorFactory
// Size: 0x28 (Inherited: 0x28)
struct UGameFeatureAction_AddActorFactory : UGameFeatureAction {
};

// Class GameFeatures.GameFeatureAction_AddChunkOverride
// Size: 0x28 (Inherited: 0x28)
struct UGameFeatureAction_AddChunkOverride : UGameFeatureAction {
};

// Class GameFeatures.GameFeatureAction_AddComponents
// Size: 0x88 (Inherited: 0x28)
struct UGameFeatureAction_AddComponents : UGameFeatureAction {
	struct TArray<struct FGameFeatureComponentEntry> ComponentList; // 0x28(0x10)
	char pad_38[0x50]; // 0x38(0x50)
};

// Class GameFeatures.GameFeatureAction_DataRegistry
// Size: 0x40 (Inherited: 0x28)
struct UGameFeatureAction_DataRegistry : UGameFeatureAction {
	struct TArray<struct TSoftObjectPtr<UDataRegistry>> RegistriesToAdd; // 0x28(0x10)
	bool bPreloadInEditor; // 0x38(0x01)
	bool bPreloadInCommandlets; // 0x39(0x01)
	char pad_3A[0x6]; // 0x3a(0x06)
};

// Class GameFeatures.GameFeatureAction_DataRegistrySource
// Size: 0x40 (Inherited: 0x28)
struct UGameFeatureAction_DataRegistrySource : UGameFeatureAction {
	struct TArray<struct FDataRegistrySourceToAdd> SourcesToAdd; // 0x28(0x10)
	bool bPreloadInEditor; // 0x38(0x01)
	char pad_39[0x7]; // 0x39(0x07)
};

// Class GameFeatures.GameFeatureData
// Size: 0x50 (Inherited: 0x30)
struct UGameFeatureData : UPrimaryDataAsset {
	struct TArray<struct UGameFeatureAction*> Actions; // 0x30(0x10)
	struct TArray<struct FPrimaryAssetTypeInfo> PrimaryAssetTypesToScan; // 0x40(0x10)

	void GetPluginName(struct UGameFeatureData* GFD, struct FString& PluginName); // Function GameFeatures.GameFeatureData.GetPluginName // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x11da630
};

// Class GameFeatures.GameFeatureOptionalContentInstaller
// Size: 0x130 (Inherited: 0x28)
struct UGameFeatureOptionalContentInstaller : UObject {
	char pad_28[0x108]; // 0x28(0x108)
};

// Class GameFeatures.GameFeaturePluginStateMachine
// Size: 0x240 (Inherited: 0x28)
struct UGameFeaturePluginStateMachine : UObject {
	char pad_28[0x8]; // 0x28(0x08)
	struct FGameFeaturePluginStateMachineProperties StateProperties; // 0x30(0xe0)
	char pad_110[0x130]; // 0x110(0x130)
};

// Class GameFeatures.GameFeaturesProjectPolicies
// Size: 0x28 (Inherited: 0x28)
struct UGameFeaturesProjectPolicies : UObject {
};

// Class GameFeatures.DefaultGameFeaturesProjectPolicies
// Size: 0x28 (Inherited: 0x28)
struct UDefaultGameFeaturesProjectPolicies : UGameFeaturesProjectPolicies {
};

// Class GameFeatures.GameFeaturesSubsystem
// Size: 0x220 (Inherited: 0x30)
struct UGameFeaturesSubsystem : UEngineSubsystem {
	char pad_30[0xa0]; // 0x30(0xa0)
	struct TMap<struct FString, struct UGameFeaturePluginStateMachine*> GameFeaturePluginStateMachines; // 0xd0(0x50)
	struct TArray<struct UGameFeaturePluginStateMachine*> TerminalGameFeaturePluginStateMachines; // 0x120(0x10)
	char pad_130[0xc8]; // 0x130(0xc8)
	struct TArray<struct UObject*> Observers; // 0x1f8(0x10)
	struct UGameFeaturesProjectPolicies* GameSpecificPolicies; // 0x208(0x08)
	char pad_210[0x10]; // 0x210(0x10)
};

// Class GameFeatures.GameFeaturesSubsystemSettings
// Size: 0x90 (Inherited: 0x38)
struct UGameFeaturesSubsystemSettings : UDeveloperSettings {
	struct FSoftClassPath GameFeaturesManagerClassName; // 0x38(0x18)
	struct TArray<struct FString> EnabledPlugins; // 0x50(0x10)
	struct TArray<struct FString> DisabledPlugins; // 0x60(0x10)
	struct TArray<struct FString> AdditionalPluginMetadataKeys; // 0x70(0x10)
	char pad_80[0x10]; // 0x80(0x10)
};

// Class GameFeatures.GameFeatureStateChangeObserver
// Size: 0x28 (Inherited: 0x28)
struct UGameFeatureStateChangeObserver : UInterface {
};

