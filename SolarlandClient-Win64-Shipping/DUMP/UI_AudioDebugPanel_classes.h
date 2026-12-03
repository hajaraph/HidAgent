// WidgetBlueprintGeneratedClass UI_AudioDebugPanel.UI_AudioDebugPanel_C
// Size: 0x6d8 (Inherited: 0x608)
struct UUI_AudioDebugPanel_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UButton* Button_Close; // 0x610(0x08)
	struct UUI_AudioDebugButton_C* Button_Delete; // 0x618(0x08)
	struct UUI_AudioDebugButton_C* Button_Disable; // 0x620(0x08)
	struct UUI_AudioDebugButton_C* Button_Enable; // 0x628(0x08)
	struct UUI_AudioDebugButton_C* Button_NotUseSubShootPattern; // 0x630(0x08)
	struct UUI_AudioDebugButton_C* Button_Spawn; // 0x638(0x08)
	struct UUI_AudioDebugButton_C* Button_UseEmitterData; // 0x640(0x08)
	struct UUI_AudioDebugButton_C* Button_UseLocalWeaponData; // 0x648(0x08)
	struct UUI_AudioDebugButton_C* Button_UseSubShootPattern; // 0x650(0x08)
	struct UComboBoxString* ComboBox_Select; // 0x658(0x08)
	struct UUI_AudioDebugEditableText_C* EditableText_CircularRadius; // 0x660(0x08)
	struct UUI_AudioDebugEditableText_C* EditableText_CircularSpeed; // 0x668(0x08)
	struct UUI_AudioDebugEditableText_C* EditableText_LoopDuration; // 0x670(0x08)
	struct UEditableText* EditableText_Name; // 0x678(0x08)
	struct UUI_AudioDebugEditableText_C* EditableText_PatrolDistance; // 0x680(0x08)
	struct UUI_AudioDebugEditableText_C* EditableText_PatrolSpeed; // 0x688(0x08)
	struct UUI_AudioDebugEditableText_C* EditableText_PlayInterval; // 0x690(0x08)
	struct UUI_AudioDebugTextBlock_C* UI_AudioDebugTextBlock; // 0x698(0x08)
	struct UUI_AudioDebugTextBlock_C* UI_AudioDebugTextBlock_2; // 0x6a0(0x08)
	struct UUI_AudioDebugTextBlock_C* UI_AudioDebugTextBlock_3; // 0x6a8(0x08)
	struct UUI_AudioDebugTextBlock_C* UI_AudioDebugTextBlock_4; // 0x6b0(0x08)
	struct UUI_AudioDebugTextBlock_C* UI_AudioDebugTextBlock_5; // 0x6b8(0x08)
	struct UUI_AudioDebugTextBlock_C* UI_AudioDebugTextBlock_6; // 0x6c0(0x08)
	struct UUI_AudioDebugTextBlock_C* UI_AudioDebugTextBlock_7; // 0x6c8(0x08)
	struct UUI_AudioDebugTextBlock_C* UI_AudioDebugTextBlock_41; // 0x6d0(0x08)

	void OnNameChanged(struct FString NewName); // Function UI_AudioDebugPanel.UI_AudioDebugPanel_C.OnNameChanged // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__EditableText_Name_K2Node_ComponentBoundEvent_1_OnEditableTextCommittedEvent__DelegateSignature(struct FText& Text, enum class ETextCommit CommitMethod); // Function UI_AudioDebugPanel.UI_AudioDebugPanel_C.BndEvt__EditableText_Name_K2Node_ComponentBoundEvent_1_OnEditableTextCommittedEvent__DelegateSignature // (HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Button_Close_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // Function UI_AudioDebugPanel.UI_AudioDebugPanel_C.BndEvt__Button_Close_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__ComboBox_Select_K2Node_ComponentBoundEvent_2_OnOpeningEvent__DelegateSignature(); // Function UI_AudioDebugPanel.UI_AudioDebugPanel_C.BndEvt__ComboBox_Select_K2Node_ComponentBoundEvent_2_OnOpeningEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__ComboBox_Select_K2Node_ComponentBoundEvent_3_OnSelectionChangedEvent__DelegateSignature(struct FString SelectedItem, enum class ESelectInfo SelectionType); // Function UI_AudioDebugPanel.UI_AudioDebugPanel_C.BndEvt__ComboBox_Select_K2Node_ComponentBoundEvent_3_OnSelectionChangedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_AudioDebugPanel(int32_t EntryPoint); // Function UI_AudioDebugPanel.UI_AudioDebugPanel_C.ExecuteUbergraph_UI_AudioDebugPanel // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

