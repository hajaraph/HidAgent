// WidgetBlueprintGeneratedClass UI_TrainingMode_ChangeRole_Popup.UI_TrainingMode_ChangeRole_Popup_C
// Size: 0x630 (Inherited: 0x608)
struct UUI_TrainingMode_ChangeRole_Popup_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UUI_Component_Btn_C* Btn_Main; // 0x610(0x08)
	struct UTileView* RoleList; // 0x618(0x08)
	struct UUI_Component_Popup_C* UI_Component_Popup; // 0x620(0x08)
	struct UBP_ChangeRoleListItem_C* Selected; // 0x628(0x08)

	void LoadData(); // Function UI_TrainingMode_ChangeRole_Popup.UI_TrainingMode_ChangeRole_Popup_C.LoadData // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_TrainingMode_ChangeRole_Popup.UI_TrainingMode_ChangeRole_Popup_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Main_K2Node_ComponentBoundEvent_2_OnClicked__DelegateSignature(); // Function UI_TrainingMode_ChangeRole_Popup.UI_TrainingMode_ChangeRole_Popup_C.BndEvt__Btn_Main_K2Node_ComponentBoundEvent_2_OnClicked__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__RoleList_K2Node_ComponentBoundEvent_1_OnListItemSelectionChangedDynamic__DelegateSignature(struct UObject* Item, bool bIsSelected); // Function UI_TrainingMode_ChangeRole_Popup.UI_TrainingMode_ChangeRole_Popup_C.BndEvt__RoleList_K2Node_ComponentBoundEvent_1_OnListItemSelectionChangedDynamic__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void OnShow(); // Function UI_TrainingMode_ChangeRole_Popup.UI_TrainingMode_ChangeRole_Popup_C.OnShow // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnHide(); // Function UI_TrainingMode_ChangeRole_Popup.UI_TrainingMode_ChangeRole_Popup_C.OnHide // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__UI_Component_Popup_K2Node_ComponentBoundEvent_5_OnClickedBtnClose__DelegateSignature(); // Function UI_TrainingMode_ChangeRole_Popup.UI_TrainingMode_ChangeRole_Popup_C.BndEvt__UI_Component_Popup_K2Node_ComponentBoundEvent_5_OnClickedBtnClose__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void OnBackKey(enum class EWidgetBackKeyType BackKeyType); // Function UI_TrainingMode_ChangeRole_Popup.UI_TrainingMode_ChangeRole_Popup_C.OnBackKey // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TrainingMode_ChangeRole_Popup(int32_t EntryPoint); // Function UI_TrainingMode_ChangeRole_Popup.UI_TrainingMode_ChangeRole_Popup_C.ExecuteUbergraph_UI_TrainingMode_ChangeRole_Popup // (Final|UbergraphFunction) // @ game+0x5764a50
};

