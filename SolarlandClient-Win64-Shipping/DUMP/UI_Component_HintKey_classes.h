// WidgetBlueprintGeneratedClass UI_Component_HintKey.UI_Component_HintKey_C
// Size: 0x680 (Inherited: 0x668)
struct UUI_Component_HintKey_C : USolarHintKeyComponent {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x668(0x08)
	struct USolarAdapterWidget* Adapter_Countdown; // 0x670(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt; // 0x678(0x08)

	void UpdateHintKey(int32_t LocID, struct FString ActionName); // Function UI_Component_HintKey.UI_Component_HintKey_C.UpdateHintKey // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_HintKey(int32_t EntryPoint); // Function UI_Component_HintKey.UI_Component_HintKey_C.ExecuteUbergraph_UI_Component_HintKey // (Final|UbergraphFunction) // @ game+0x5764a50
};

