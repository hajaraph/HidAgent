// WidgetBlueprintGeneratedClass AdvShieldProgressBoard.AdvShieldProgressBoard_C
// Size: 0x820 (Inherited: 0x7c8)
struct UAdvShieldProgressBoard_C : USolarShieldProgressBoard {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x7c8(0x08)
	struct FLinearColor ProgressColor1; // 0x7d0(0x10)
	struct FLinearColor ProgressColor2; // 0x7e0(0x10)
	struct FLinearColor ProgressColor3; // 0x7f0(0x10)
	struct FLinearColor ProgressColor4; // 0x800(0x10)
	struct FLinearColor ProgressColor5; // 0x810(0x10)

	void UpdateDynamicProgressShaderParams_Internal(struct TMap<struct FString, float> Params); // Function AdvShieldProgressBoard.AdvShieldProgressBoard_C.UpdateDynamicProgressShaderParams_Internal // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function AdvShieldProgressBoard.AdvShieldProgressBoard_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateDynamicProgressShaderParams(struct TMap<struct FString, float>& Params); // Function AdvShieldProgressBoard.AdvShieldProgressBoard_C.UpdateDynamicProgressShaderParams // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_AdvShieldProgressBoard(int32_t EntryPoint); // Function AdvShieldProgressBoard.AdvShieldProgressBoard_C.ExecuteUbergraph_AdvShieldProgressBoard // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

