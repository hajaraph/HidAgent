// Class XeFGBlueprint.XeFGBlueprintLibrary
// Size: 0x28 (Inherited: 0x28)
struct UXeFGBlueprintLibrary : UBlueprintFunctionLibrary {

	void SetXeFGMode(enum class EXeFGMode Mode); // Function XeFGBlueprint.XeFGBlueprintLibrary.SetXeFGMode // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable) // @ game+0x120f170
	bool IsXeFGSupported(); // Function XeFGBlueprint.XeFGBlueprintLibrary.IsXeFGSupported // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x120f780
	bool IfRelaunchRequiredByXeFG(); // Function XeFGBlueprint.XeFGBlueprintLibrary.IfRelaunchRequiredByXeFG // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0xc5a6a0
	enum class EXeFGMode GetXeFGMode(); // Function XeFGBlueprint.XeFGBlueprintLibrary.GetXeFGMode // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0xc5a6a0
	struct TArray<enum class EXeFGMode> GetSupportedXeFGModes(); // Function XeFGBlueprint.XeFGBlueprintLibrary.GetSupportedXeFGModes // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable) // @ game+0x120f700
};

