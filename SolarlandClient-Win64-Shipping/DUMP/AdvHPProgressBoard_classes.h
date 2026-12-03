// WidgetBlueprintGeneratedClass AdvHPProgressBoard.AdvHPProgressBoard_C
// Size: 0x808 (Inherited: 0x7c0)
struct UAdvHPProgressBoard_C : USolarHPProgressBoard {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x7c0(0x08)
	struct FLinearColor ProgressColor1; // 0x7c8(0x10)
	struct FLinearColor ProgressColor2; // 0x7d8(0x10)
	struct FLinearColor ProgressColor3; // 0x7e8(0x10)
	struct FLinearColor ProgressColor4; // 0x7f8(0x10)

	void UpdateDynamicProgressShaderParams_Internal(struct TMap<struct FString, float> Params); // Function AdvHPProgressBoard.AdvHPProgressBoard_C.UpdateDynamicProgressShaderParams_Internal // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function AdvHPProgressBoard.AdvHPProgressBoard_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateDynamicProgressShaderParams(struct TMap<struct FString, float>& Params); // Function AdvHPProgressBoard.AdvHPProgressBoard_C.UpdateDynamicProgressShaderParams // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_AdvHPProgressBoard(int32_t EntryPoint); // Function AdvHPProgressBoard.AdvHPProgressBoard_C.ExecuteUbergraph_AdvHPProgressBoard // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

