// WidgetBlueprintGeneratedClass UI_BackPack_TrainingMode_Fully_Desktop.UI_BackPack_TrainingMode_Fully_Desktop_C
// Size: 0x678 (Inherited: 0x648)
struct UUI_BackPack_TrainingMode_Fully_Desktop_C : UTrainingModeMenuBtnSlotDesktop {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x648(0x08)
	struct USolarButton* Btn; // 0x650(0x08)
	struct UImage* Img_Bg; // 0x658(0x08)
	struct UImage* Img_Select; // 0x660(0x08)
	struct USizeBox* SizeBox; // 0x668(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Bg; // 0x670(0x08)

	void SetSelect(bool bSelect); // Function UI_BackPack_TrainingMode_Fully_Desktop.UI_BackPack_TrainingMode_Fully_Desktop_C.SetSelect // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BackPack_TrainingMode_Fully_Desktop.UI_BackPack_TrainingMode_Fully_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnSelectChanged(bool bSelected); // Function UI_BackPack_TrainingMode_Fully_Desktop.UI_BackPack_TrainingMode_Fully_Desktop_C.OnSelectChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnMouseEnter(struct FGeometry MyGeometry, struct FPointerEvent& MouseEvent); // Function UI_BackPack_TrainingMode_Fully_Desktop.UI_BackPack_TrainingMode_Fully_Desktop_C.OnMouseEnter // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BackPack_TrainingMode_Fully_Desktop(int32_t EntryPoint); // Function UI_BackPack_TrainingMode_Fully_Desktop.UI_BackPack_TrainingMode_Fully_Desktop_C.ExecuteUbergraph_UI_BackPack_TrainingMode_Fully_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

