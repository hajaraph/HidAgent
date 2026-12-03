// Class StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC
// Size: 0x28 (Inherited: 0x28)
struct UStreamlineLibraryDeepDVC : UBlueprintFunctionLibrary {

	void SetDeepDVCSaturationBoost(float Intensity); // Function StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.SetDeepDVCSaturationBoost // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable) // @ game+0x11b4250
	void SetDeepDVCMode(enum class EStreamlineDeepDVCMode DeepDVCMode); // Function StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.SetDeepDVCMode // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable) // @ game+0x11b41e0
	void SetDeepDVCIntensity(float Intensity); // Function StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.SetDeepDVCIntensity // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable) // @ game+0x11b4160
	enum class EStreamlineFeatureSupport QueryDeepDVCSupport(); // Function StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.QueryDeepDVCSupport // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b4130
	bool IsDeepDVCSupported(); // Function StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.IsDeepDVCSupported // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b4100
	bool IsDeepDVCModeSupported(enum class EStreamlineDeepDVCMode DeepDVCMode); // Function StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.IsDeepDVCModeSupported // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b4080
	struct TArray<enum class EStreamlineDeepDVCMode> GetSupportedDeepDVCModes(); // Function StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.GetSupportedDeepDVCModes // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b4000
	enum class EStreamlineDeepDVCMode GetDefaultDeepDVCMode(); // Function StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.GetDefaultDeepDVCMode // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b3fd0
	float GetDeepDVCSaturationBoost(); // Function StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.GetDeepDVCSaturationBoost // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b3fa0
	enum class EStreamlineDeepDVCMode GetDeepDVCMode(); // Function StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.GetDeepDVCMode // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b3f70
	float GetDeepDVCIntensity(); // Function StreamlineDeepDVCBlueprint.StreamlineLibraryDeepDVC.GetDeepDVCIntensity // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11b3f40
};

