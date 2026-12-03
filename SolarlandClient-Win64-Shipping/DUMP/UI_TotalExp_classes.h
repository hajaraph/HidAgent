// WidgetBlueprintGeneratedClass UI_TotalExp.UI_TotalExp_C
// Size: 0x728 (Inherited: 0x718)
struct UUI_TotalExp_C : UUITotalExp {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x718(0x08)
	struct UImage* Img_Bg; // 0x720(0x08)

	void SequenceEvent__ENTRYPOINTUI_TotalExp_1(); // Function UI_TotalExp.UI_TotalExp_C.SequenceEvent__ENTRYPOINTUI_TotalExp_1 // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayNormalEndVoice(struct UCanvasPanel* CanvasPanel_1); // Function UI_TotalExp.UI_TotalExp_C.PlayNormalEndVoice // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateContentByType(bool bGainScore); // Function UI_TotalExp.UI_TotalExp_C.UpdateContentByType // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TotalExp(int32_t EntryPoint); // Function UI_TotalExp.UI_TotalExp_C.ExecuteUbergraph_UI_TotalExp // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

