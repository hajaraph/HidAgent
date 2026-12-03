// WidgetBlueprintGeneratedClass UI_BattleChat_Appointment_ListSlot.UI_BattleChat_Appointment_ListSlot_C
// Size: 0x669 (Inherited: 0x608)
struct UUI_BattleChat_Appointment_ListSlot_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USolarInputButton* Btn_Cancel; // 0x610(0x08)
	struct USolarInputButton* Btn_OK; // 0x618(0x08)
	struct UImage* Img_Mask; // 0x620(0x08)
	struct UCanvasPanel* Panel_Fail; // 0x628(0x08)
	struct UCanvasPanel* Panel_Sucess; // 0x630(0x08)
	struct USizeBox* SizeBox_Btn; // 0x638(0x08)
	struct USolarTextBlock* Txt_Info; // 0x640(0x08)
	struct USolarTextBlock* Txt_Name; // 0x648(0x08)
	struct UUI_Component_NationalFlag_C* UI_Component_NationalFlag; // 0x650(0x08)
	struct UUI_Component_PlayerHead_C* UI_Component_PlayerHead; // 0x658(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_State; // 0x660(0x08)
	enum class E_Appointment_State AppointmentState; // 0x668(0x01)

	struct FString GetModuleName(); // Function UI_BattleChat_Appointment_ListSlot.UI_BattleChat_Appointment_ListSlot_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	bool BP_IsNotSelectableOrNavigable(); // Function UI_BattleChat_Appointment_ListSlot.UI_BattleChat_Appointment_ListSlot_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetAppointmentState(enum class E_Appointment_State AppointmentState); // Function UI_BattleChat_Appointment_ListSlot.UI_BattleChat_Appointment_ListSlot_C.SetAppointmentState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_BattleChat_Appointment_ListSlot.UI_BattleChat_Appointment_ListSlot_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_BattleChat_Appointment_ListSlot.UI_BattleChat_Appointment_ListSlot_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_BattleChat_Appointment_ListSlot.UI_BattleChat_Appointment_ListSlot_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_BattleChat_Appointment_ListSlot.UI_BattleChat_Appointment_ListSlot_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BattleChat_Appointment_ListSlot.UI_BattleChat_Appointment_ListSlot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BattleChat_Appointment_ListSlot(int32_t EntryPoint); // Function UI_BattleChat_Appointment_ListSlot.UI_BattleChat_Appointment_ListSlot_C.ExecuteUbergraph_UI_BattleChat_Appointment_ListSlot // (Final|UbergraphFunction) // @ game+0x5764a50
};

