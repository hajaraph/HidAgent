// WidgetBlueprintGeneratedClass UI_AudioDebugButton.UI_AudioDebugButton_C
// Size: 0x67c (Inherited: 0x608)
struct UUI_AudioDebugButton_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UButton* Button_36; // 0x610(0x08)
	struct USizeBox* SizeBox_21; // 0x618(0x08)
	struct UTextBlock* TextBlock_19; // 0x620(0x08)
	struct FText Text; // 0x628(0x18)
	struct FVector2D BoxSize; // 0x640(0x08)
	struct FString ConsoleCommand; // 0x648(0x10)
	struct FString EmitterName; // 0x658(0x10)
	struct FString paramTwo; // 0x668(0x10)
	int32_t ParamNum; // 0x678(0x04)

	void OnParamTwoChanged(struct FString paramTwo); // Function UI_AudioDebugButton.UI_AudioDebugButton_C.OnParamTwoChanged // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnNameChanged(struct FString Name); // Function UI_AudioDebugButton.UI_AudioDebugButton_C.OnNameChanged // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Button_35_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature(); // Function UI_AudioDebugButton.UI_AudioDebugButton_C.BndEvt__Button_35_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_AudioDebugButton.UI_AudioDebugButton_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_AudioDebugButton(int32_t EntryPoint); // Function UI_AudioDebugButton.UI_AudioDebugButton_C.ExecuteUbergraph_UI_AudioDebugButton // (Final|UbergraphFunction) // @ game+0x5764a50
};

