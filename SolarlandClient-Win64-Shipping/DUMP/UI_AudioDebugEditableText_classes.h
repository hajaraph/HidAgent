// WidgetBlueprintGeneratedClass UI_AudioDebugEditableText.UI_AudioDebugEditableText_C
// Size: 0x638 (Inherited: 0x608)
struct UUI_AudioDebugEditableText_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UEditableText* EditableText_29; // 0x610(0x08)
	struct FString ConsoleCommand; // 0x618(0x10)
	struct FString EmitterName; // 0x628(0x10)

	void OnNameChanged(struct FString Name); // Function UI_AudioDebugEditableText.UI_AudioDebugEditableText_C.OnNameChanged // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__EditableText_28_K2Node_ComponentBoundEvent_0_OnEditableTextCommittedEvent__DelegateSignature(struct FText& Text, enum class ETextCommit CommitMethod); // Function UI_AudioDebugEditableText.UI_AudioDebugEditableText_C.BndEvt__EditableText_28_K2Node_ComponentBoundEvent_0_OnEditableTextCommittedEvent__DelegateSignature // (HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_AudioDebugEditableText(int32_t EntryPoint); // Function UI_AudioDebugEditableText.UI_AudioDebugEditableText_C.ExecuteUbergraph_UI_AudioDebugEditableText // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

