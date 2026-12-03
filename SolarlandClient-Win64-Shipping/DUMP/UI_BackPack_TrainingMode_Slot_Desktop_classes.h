// WidgetBlueprintGeneratedClass UI_BackPack_TrainingMode_Slot_Desktop.UI_BackPack_TrainingMode_Slot_Desktop_C
// Size: 0x6d9 (Inherited: 0x668)
struct UUI_BackPack_TrainingMode_Slot_Desktop_C : UTMMenuSwitchSlotDesktop {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x668(0x08)
	struct UUI_BackPack_ChoiceSlot_Desktop_C* Choice_Close; // 0x670(0x08)
	struct UUI_BackPack_ChoiceSlot_Desktop_C* Choice_Open; // 0x678(0x08)
	struct UHorizontalBox* HBox_Choice; // 0x680(0x08)
	struct UImage* Img_ArrowLeft_Bg; // 0x688(0x08)
	struct UImage* Img_ArrowRIght_Bg; // 0x690(0x08)
	struct UImage* Img_Bg; // 0x698(0x08)
	struct UImage* Img_Select; // 0x6a0(0x08)
	struct UCanvasPanel* Panel_Enumerate; // 0x6a8(0x08)
	struct UCanvasPanel* Panel_NotDefault; // 0x6b0(0x08)
	struct UUI_Component_Hover_Square_0px_C* UI_Component_Hover_Square_4px; // 0x6b8(0x08)
	struct UUI_Component_Hover_Square_0px_C* UI_Component_Hover_Square_4px_91; // 0x6c0(0x08)
	struct UUI_Setting_Hint_Desktop_C* UI_Setting_Hint; // 0x6c8(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Bg; // 0x6d0(0x08)
	bool IsSelect; // 0x6d8(0x01)

	void SetSelect(bool Select); // Function UI_BackPack_TrainingMode_Slot_Desktop.UI_BackPack_TrainingMode_Slot_Desktop_C.SetSelect // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BackPack_TrainingMode_Slot_Desktop.UI_BackPack_TrainingMode_Slot_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_BackPack_TrainingMode_Slot_Desktop.UI_BackPack_TrainingMode_Slot_Desktop_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnSelectChanged(bool bSelected); // Function UI_BackPack_TrainingMode_Slot_Desktop.UI_BackPack_TrainingMode_Slot_Desktop_C.OnSelectChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnChoiceOpenClick(); // Function UI_BackPack_TrainingMode_Slot_Desktop.UI_BackPack_TrainingMode_Slot_Desktop_C.OnChoiceOpenClick // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnChoiceCloseClick(); // Function UI_BackPack_TrainingMode_Slot_Desktop.UI_BackPack_TrainingMode_Slot_Desktop_C.OnChoiceCloseClick // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnSwitchChanged(bool bSwitchOpen, bool bShowNotice); // Function UI_BackPack_TrainingMode_Slot_Desktop.UI_BackPack_TrainingMode_Slot_Desktop_C.OnSwitchChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnMouseEnter(struct FGeometry MyGeometry, struct FPointerEvent& MouseEvent); // Function UI_BackPack_TrainingMode_Slot_Desktop.UI_BackPack_TrainingMode_Slot_Desktop_C.OnMouseEnter // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void OnMouseLeave(struct FPointerEvent& MouseEvent); // Function UI_BackPack_TrainingMode_Slot_Desktop.UI_BackPack_TrainingMode_Slot_Desktop_C.OnMouseLeave // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BackPack_TrainingMode_Slot_Desktop(int32_t EntryPoint); // Function UI_BackPack_TrainingMode_Slot_Desktop.UI_BackPack_TrainingMode_Slot_Desktop_C.ExecuteUbergraph_UI_BackPack_TrainingMode_Slot_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

