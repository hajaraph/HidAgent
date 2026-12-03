// WidgetBlueprintGeneratedClass UI_MapMark_Operation.UI_MapMark_Operation_C
// Size: 0x659 (Inherited: 0x648)
struct UUI_MapMark_Operation_C : UMiniMapIconDetailWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x648(0x08)
	struct UUI_KeyPrompt_C* Key_Express; // 0x650(0x08)
	bool IsMobilePlatform; // 0x658(0x01)

	struct FString GetModuleName(); // Function UI_MapMark_Operation.UI_MapMark_Operation_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_MapMark_Operation.UI_MapMark_Operation_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetKeyExpress(enum class EMinimapDetailKeyExpressType IsMarking); // Function UI_MapMark_Operation.UI_MapMark_Operation_C.SetKeyExpress // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_MapMark_Operation(int32_t EntryPoint); // Function UI_MapMark_Operation.UI_MapMark_Operation_C.ExecuteUbergraph_UI_MapMark_Operation // (Final|UbergraphFunction) // @ game+0x5764a50
};

