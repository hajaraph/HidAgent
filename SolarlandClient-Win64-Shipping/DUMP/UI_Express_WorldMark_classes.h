// WidgetBlueprintGeneratedClass UI_Express_WorldMark.UI_Express_WorldMark_C
// Size: 0x62a (Inherited: 0x608)
struct UUI_Express_WorldMark_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USizeBox* Size_Express; // 0x610(0x08)
	struct USolarTextBlock* Txt_Express; // 0x618(0x08)
	struct UUI_Express_State_C* UI_Express_State; // 0x620(0x08)
	enum class EExpressMarkState Express; // 0x628(0x01)
	bool bGolden; // 0x629(0x01)

	void SetExpressState(enum class EExpressMarkState Express, bool bGolden); // Function UI_Express_WorldMark.UI_Express_WorldMark_C.SetExpressState // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnInitialized(); // Function UI_Express_WorldMark.UI_Express_WorldMark_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Express_WorldMark(int32_t EntryPoint); // Function UI_Express_WorldMark.UI_Express_WorldMark_C.ExecuteUbergraph_UI_Express_WorldMark // (Final|UbergraphFunction) // @ game+0x5764a50
};

