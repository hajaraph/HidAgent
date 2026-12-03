// Class StreamlineReflexBlueprint.StreamlineLibraryReflex
// Size: 0x28 (Inherited: 0x28)
struct UStreamlineLibraryReflex : UBlueprintFunctionLibrary {

	void SetReflexMode(enum class EStreamlineReflexMode Mode); // Function StreamlineReflexBlueprint.StreamlineLibraryReflex.SetReflexMode // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable) // @ game+0x11b30d0
	enum class EStreamlineFeatureSupport QueryReflexSupport(); // Function StreamlineReflexBlueprint.StreamlineLibraryReflex.QueryReflexSupport // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b30a0
	bool IsReflexSupported(); // Function StreamlineReflexBlueprint.StreamlineLibraryReflex.IsReflexSupported // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b3070
	bool IsReflexModeSupported(enum class EStreamlineReflexMode ReflexMode); // Function StreamlineReflexBlueprint.StreamlineLibraryReflex.IsReflexModeSupported // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b2ff0
	struct TArray<enum class EStreamlineReflexMode> GetSupportedReflexModes(); // Function StreamlineReflexBlueprint.StreamlineLibraryReflex.GetSupportedReflexModes // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b2f70
	float GetRenderLatencyInMs(); // Function StreamlineReflexBlueprint.StreamlineLibraryReflex.GetRenderLatencyInMs // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b2f40
	enum class EStreamlineReflexMode GetReflexMode(); // Function StreamlineReflexBlueprint.StreamlineLibraryReflex.GetReflexMode // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b2f10
	float GetGameToRenderLatencyInMs(); // Function StreamlineReflexBlueprint.StreamlineLibraryReflex.GetGameToRenderLatencyInMs // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b2ee0
	float GetGameLatencyInMs(); // Function StreamlineReflexBlueprint.StreamlineLibraryReflex.GetGameLatencyInMs // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b2eb0
	enum class EStreamlineReflexMode GetDefaultReflexMode(); // Function StreamlineReflexBlueprint.StreamlineLibraryReflex.GetDefaultReflexMode // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b2e80
};

