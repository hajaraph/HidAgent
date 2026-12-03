// WidgetBlueprintGeneratedClass UI_Root.UI_Root_C
// Size: 0x6a1 (Inherited: 0x610)
struct UUI_Root_C : USolarUIRoot {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x610(0x08)
	struct UCanvasPanel* BattleNoticeRoot; // 0x618(0x08)
	struct UCanvasPanel* BattleRoot; // 0x620(0x08)
	struct UCanvasPanel* BattleRootGuide; // 0x628(0x08)
	struct UCanvasPanel* BattleRootOverlay; // 0x630(0x08)
	struct UCanvasPanel* CommonRoot; // 0x638(0x08)
	struct UCanvasPanel* ExternalToolsRoot; // 0x640(0x08)
	struct UCanvasPanel* Guide; // 0x648(0x08)
	struct UCanvasPanel* Loading; // 0x650(0x08)
	struct UCanvasPanel* Map; // 0x658(0x08)
	struct UCanvasPanel* MiddleNoticeRoot; // 0x660(0x08)
	struct UCanvasPanel* MiddleRoot; // 0x668(0x08)
	struct UCanvasPanel* NoticeRoot; // 0x670(0x08)
	struct UCanvasPanel* PopRoot; // 0x678(0x08)
	struct UCanvasPanel* Reconnecting; // 0x680(0x08)
	struct UCanvasPanel* TipsRoot; // 0x688(0x08)
	struct UCanvasPanel* UnderBattleRoot; // 0x690(0x08)
	float AdapterOffsetLeft; // 0x698(0x04)
	float AdapterOffsetRight; // 0x69c(0x04)
	bool EnableAutoAdaptation; // 0x6a0(0x01)

	void OnInitialized(); // Function UI_Root.UI_Root_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_Root.UI_Root_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_Root.UI_Root_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Root.UI_Root_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void CustomEvent_1(struct UObject* Publisher, struct UObject* Payload, struct TArray<struct FString>& MetaData); // Function UI_Root.UI_Root_C.CustomEvent_1 // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Root(int32_t EntryPoint); // Function UI_Root.UI_Root_C.ExecuteUbergraph_UI_Root // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

