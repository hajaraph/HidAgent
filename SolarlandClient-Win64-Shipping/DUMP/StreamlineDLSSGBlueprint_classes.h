// Class StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG
// Size: 0x28 (Inherited: 0x28)
struct UStreamlineLibraryDLSSG : UBlueprintFunctionLibrary {

	void SetDLSSGMode(enum class EStreamlineDLSSGMode DLSSGMode); // Function StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG.SetDLSSGMode // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable) // @ game+0x11b1eb0
	enum class EStreamlineFeatureSupport QueryDLSSGSupport(); // Function StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG.QueryDLSSGSupport // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b1e80
	bool IsDLSSGSupported(); // Function StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG.IsDLSSGSupported // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b1e50
	bool IsDLSSGModeSupported(enum class EStreamlineDLSSGMode DLSSGMode); // Function StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG.IsDLSSGModeSupported // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b1dd0
	struct TArray<enum class EStreamlineDLSSGMode> GetSupportedDLSSGModes(); // Function StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG.GetSupportedDLSSGModes // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b1d50
	enum class EStreamlineDLSSGMode GetDLSSGMode(); // Function StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG.GetDLSSGMode // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b1cf0
	void GetDLSSGFrameTiming(float& FrameRateInHertz, int32_t& FramesPresented); // Function StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG.GetDLSSGFrameTiming // (Final|RequiredAPI|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure) // @ game+0x11b1c10
	enum class EStreamlineDLSSGMode GetDefaultDLSSGMode(); // Function StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG.GetDefaultDLSSGMode // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b1d20
};

