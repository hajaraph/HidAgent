// WidgetBlueprintGeneratedClass UI_EliminateResultBuyResurrection_Desktop.UI_EliminateResultBuyResurrection_Desktop_C
// Size: 0x639 (Inherited: 0x608)
struct UUI_EliminateResultBuyResurrection_Desktop_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x610(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x618(0x08)
	struct USolarAdapterWidget* Adapter_Banner; // 0x620(0x08)
	struct UUI_KeyPrompt_C* Button_Continue; // 0x628(0x08)
	struct UUI_KeyPrompt_C* Button_Exit; // 0x630(0x08)
	enum class EModeType NullVaule; // 0x638(0x01)

	void OnBackKey(enum class EWidgetBackKeyType BackKeyType); // Function UI_EliminateResultBuyResurrection_Desktop.UI_EliminateResultBuyResurrection_Desktop_C.OnBackKey // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnShow(); // Function UI_EliminateResultBuyResurrection_Desktop.UI_EliminateResultBuyResurrection_Desktop_C.OnShow // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnHide(); // Function UI_EliminateResultBuyResurrection_Desktop.UI_EliminateResultBuyResurrection_Desktop_C.OnHide // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void ReceiveTick(struct FGeometry& MyGeometry, float InDeltaTime); // Function UI_EliminateResultBuyResurrection_Desktop.UI_EliminateResultBuyResurrection_Desktop_C.ReceiveTick // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void ConstructCopy(); // Function UI_EliminateResultBuyResurrection_Desktop.UI_EliminateResultBuyResurrection_Desktop_C.ConstructCopy // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function UI_EliminateResultBuyResurrection_Desktop.UI_EliminateResultBuyResurrection_Desktop_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void Construct(); // Function UI_EliminateResultBuyResurrection_Desktop.UI_EliminateResultBuyResurrection_Desktop_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ExecuteUbergraph_UI_EliminateResultBuyResurrection_Desktop(int32_t EntryPoint); // Function UI_EliminateResultBuyResurrection_Desktop.UI_EliminateResultBuyResurrection_Desktop_C.ExecuteUbergraph_UI_EliminateResultBuyResurrection_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

