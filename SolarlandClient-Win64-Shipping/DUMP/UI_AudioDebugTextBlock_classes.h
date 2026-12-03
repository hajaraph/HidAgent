// WidgetBlueprintGeneratedClass UI_AudioDebugTextBlock.UI_AudioDebugTextBlock_C
// Size: 0x640 (Inherited: 0x608)
struct UUI_AudioDebugTextBlock_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USizeBox* SizeBox_26; // 0x610(0x08)
	struct UEditableTextBox* TextBox; // 0x618(0x08)
	struct FText Text; // 0x620(0x18)
	struct FVector2D BoxSize; // 0x638(0x08)

	void SetupBox(); // Function UI_AudioDebugTextBlock.UI_AudioDebugTextBlock_C.SetupBox // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_AudioDebugTextBlock.UI_AudioDebugTextBlock_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_AudioDebugTextBlock(int32_t EntryPoint); // Function UI_AudioDebugTextBlock.UI_AudioDebugTextBlock_C.ExecuteUbergraph_UI_AudioDebugTextBlock // (Final|UbergraphFunction) // @ game+0x5764a50
};

