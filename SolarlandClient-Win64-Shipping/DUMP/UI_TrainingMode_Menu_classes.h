// WidgetBlueprintGeneratedClass UI_TrainingMode_Menu.UI_TrainingMode_Menu_C
// Size: 0x689 (Inherited: 0x650)
struct UUI_TrainingMode_Menu_C : UTrainingModeMenuWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x650(0x08)
	struct UUI_Component_Btn_S_C* Btn_ResetLevel; // 0x658(0x08)
	struct UImage* Img_Line_2; // 0x660(0x08)
	struct UImage* Img_MenuBg; // 0x668(0x08)
	struct UWidgetSwitcher* Switcher_Menu; // 0x670(0x08)
	struct USolarTextBlock* Txt_Close; // 0x678(0x08)
	struct USolarTextBlock* Txt_Menu; // 0x680(0x08)
	bool IsNumOpen; // 0x688(0x01)

	void SetNumOpen(bool IsNumOpen); // Function UI_TrainingMode_Menu.UI_TrainingMode_Menu_C.SetNumOpen // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_TrainingMode_Menu.UI_TrainingMode_Menu_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnMainMenuSwitchChanged(bool InShowDropDown); // Function UI_TrainingMode_Menu.UI_TrainingMode_Menu_C.OnMainMenuSwitchChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TrainingMode_Menu(int32_t EntryPoint); // Function UI_TrainingMode_Menu.UI_TrainingMode_Menu_C.ExecuteUbergraph_UI_TrainingMode_Menu // (Final|UbergraphFunction) // @ game+0x5764a50
};

