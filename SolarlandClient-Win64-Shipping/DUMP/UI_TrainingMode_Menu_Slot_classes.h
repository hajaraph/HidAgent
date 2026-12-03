// WidgetBlueprintGeneratedClass UI_TrainingMode_Menu_Slot.UI_TrainingMode_Menu_Slot_C
// Size: 0x639 (Inherited: 0x620)
struct UUI_TrainingMode_Menu_Slot_C : UTrainingModeMenuSlot {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x620(0x08)
	struct UUI_Component_Switch_C* Btn_Switch; // 0x628(0x08)
	struct UImage* Img_Line; // 0x630(0x08)
	bool IsOpen; // 0x638(0x01)

	void SetOpen(bool IsOpen); // Function UI_TrainingMode_Menu_Slot.UI_TrainingMode_Menu_Slot_C.SetOpen // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_TrainingMode_Menu_Slot.UI_TrainingMode_Menu_Slot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnBtnSwitchClicked(); // Function UI_TrainingMode_Menu_Slot.UI_TrainingMode_Menu_Slot_C.OnBtnSwitchClicked // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnRefreshMenuState(bool Result); // Function UI_TrainingMode_Menu_Slot.UI_TrainingMode_Menu_Slot_C.OnRefreshMenuState // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TrainingMode_Menu_Slot(int32_t EntryPoint); // Function UI_TrainingMode_Menu_Slot.UI_TrainingMode_Menu_Slot_C.ExecuteUbergraph_UI_TrainingMode_Menu_Slot // (Final|UbergraphFunction) // @ game+0x5764a50
};

