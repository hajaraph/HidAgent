// Class XeLLBlueprint.XeLLBlueprintLibrary
// Size: 0x28 (Inherited: 0x28)
struct UXeLLBlueprintLibrary : UBlueprintFunctionLibrary {

	void SetXeLLMode(enum class EXeLLMode Mode); // Function XeLLBlueprint.XeLLBlueprintLibrary.SetXeLLMode // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable) // @ game+0x120f170
	void SetFlashIndicatorEnabled(bool bEnabled); // Function XeLLBlueprint.XeLLBlueprintLibrary.SetFlashIndicatorEnabled // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable) // @ game+0xc868c0
	bool IsXeLLSupported(); // Function XeLLBlueprint.XeLLBlueprintLibrary.IsXeLLSupported // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0xc5a6a0
	enum class EXeLLMode GetXeLLMode(); // Function XeLLBlueprint.XeLLBlueprintLibrary.GetXeLLMode // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0xc5a6a0
	struct TArray<enum class EXeLLMode> GetSupportedXeLLModes(); // Function XeLLBlueprint.XeLLBlueprintLibrary.GetSupportedXeLLModes // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x120f0f0
	float GetSimulationLatencyInMs(); // Function XeLLBlueprint.XeLLBlueprintLibrary.GetSimulationLatencyInMs // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x120f0c0
	float GetRenderSubmitLatencyInMs(); // Function XeLLBlueprint.XeLLBlueprintLibrary.GetRenderSubmitLatencyInMs // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x120f0c0
	float GetRenderLatencyInMs(); // Function XeLLBlueprint.XeLLBlueprintLibrary.GetRenderLatencyInMs // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x120f0c0
	float GetPresentLatencyInMs(); // Function XeLLBlueprint.XeLLBlueprintLibrary.GetPresentLatencyInMs // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x120f0c0
	bool GetLatencyMarkEnabled(); // Function XeLLBlueprint.XeLLBlueprintLibrary.GetLatencyMarkEnabled // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0xc5a6a0
	float GetInputLatencyInMs(); // Function XeLLBlueprint.XeLLBlueprintLibrary.GetInputLatencyInMs // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x120f0c0
	float GetGameToRenderLatencyInMs(); // Function XeLLBlueprint.XeLLBlueprintLibrary.GetGameToRenderLatencyInMs // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x120f0c0
	float GetGameLatencyInMs(); // Function XeLLBlueprint.XeLLBlueprintLibrary.GetGameLatencyInMs // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x120f0c0
	bool GetFlashIndicatorEnabled(); // Function XeLLBlueprint.XeLLBlueprintLibrary.GetFlashIndicatorEnabled // (Final|RequiredAPI|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0xc5a6a0
};

