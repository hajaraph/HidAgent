// WidgetBlueprintGeneratedClass UI_Component_HorizontalTab_First_Slot_Desktop.UI_Component_HorizontalTab_First_Slot_Desktop_C
// Size: 0x69a (Inherited: 0x628)
struct UUI_Component_HorizontalTab_First_Slot_Desktop_C : USolarCheckButtonWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x628(0x08)
	struct UWidgetAnimation* Anim_Hover; // 0x630(0x08)
	struct UWidgetAnimation* Anim_Sel; // 0x638(0x08)
	struct UImage* Img_Bg; // 0x640(0x08)
	struct UImage* Img_Line; // 0x648(0x08)
	struct USizeBox* Sbox_Bg_Hover; // 0x650(0x08)
	struct UScaleBox* ScaleBox_SelectAnim; // 0x658(0x08)
	struct USolarRedHint_General_C* Solar_RedHintPoint; // 0x660(0x08)
	struct USolarCheckButton* SolarCheckButton; // 0x668(0x08)
	struct USolarTextBlock* Txt_Tab; // 0x670(0x08)
	struct USolarTextBlock* Txt_Tab_2; // 0x678(0x08)
	enum class E_Type_State_Button StateDesktop; // 0x680(0x01)
	char pad_681[0x3]; // 0x681(0x03)
	int32_t LocTextID; // 0x684(0x04)
	struct FS_HintData HintPointData; // 0x688(0x10)
	bool bpIsSelected; // 0x698(0x01)
	enum class ESolarSupportLanguages Language; // 0x699(0x01)

	bool BP_IsNotSelectableOrNavigable(); // Function UI_Component_HorizontalTab_First_Slot_Desktop.UI_Component_HorizontalTab_First_Slot_Desktop_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayTabSelectedAnim(); // Function UI_Component_HorizontalTab_First_Slot_Desktop.UI_Component_HorizontalTab_First_Slot_Desktop_C.PlayTabSelectedAnim // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetStateDesktop(enum class E_Type_State_Button StateDesktop); // Function UI_Component_HorizontalTab_First_Slot_Desktop.UI_Component_HorizontalTab_First_Slot_Desktop_C.SetStateDesktop // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_Component_HorizontalTab_First_Slot_Desktop.UI_Component_HorizontalTab_First_Slot_Desktop_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SolarCheckButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // Function UI_Component_HorizontalTab_First_Slot_Desktop.UI_Component_HorizontalTab_First_Slot_Desktop_C.BndEvt__SolarCheckButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void OnSelected(bool bSelected); // Function UI_Component_HorizontalTab_First_Slot_Desktop.UI_Component_HorizontalTab_First_Slot_Desktop_C.OnSelected // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SolarCheckButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature(); // Function UI_Component_HorizontalTab_First_Slot_Desktop.UI_Component_HorizontalTab_First_Slot_Desktop_C.BndEvt__SolarCheckButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SolarCheckButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature(); // Function UI_Component_HorizontalTab_First_Slot_Desktop.UI_Component_HorizontalTab_First_Slot_Desktop_C.BndEvt__SolarCheckButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_HorizontalTab_First_Slot_Desktop.UI_Component_HorizontalTab_First_Slot_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_Component_HorizontalTab_First_Slot_Desktop.UI_Component_HorizontalTab_First_Slot_Desktop_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_Component_HorizontalTab_First_Slot_Desktop.UI_Component_HorizontalTab_First_Slot_Desktop_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_Component_HorizontalTab_First_Slot_Desktop.UI_Component_HorizontalTab_First_Slot_Desktop_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_HorizontalTab_First_Slot_Desktop(int32_t EntryPoint); // Function UI_Component_HorizontalTab_First_Slot_Desktop.UI_Component_HorizontalTab_First_Slot_Desktop_C.ExecuteUbergraph_UI_Component_HorizontalTab_First_Slot_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

