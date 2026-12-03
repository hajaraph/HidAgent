// WidgetBlueprintGeneratedClass BigMapUMG.BigMapUMG_C
// Size: 0x7c9 (Inherited: 0x6d8)
struct UBigMapUMG_C : UBigMapWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6d8(0x08)
	struct UButton* Btn_Indentation; // 0x6e0(0x08)
	struct UButton* Btn_ZoomIn; // 0x6e8(0x08)
	struct UButton* Btn_ZoomOut; // 0x6f0(0x08)
	struct USolarCheckButtonGroup* CheckButtonGroupTabFirst; // 0x6f8(0x08)
	struct UButton* CloseBtn; // 0x700(0x08)
	struct USlider* FOVSlider; // 0x708(0x08)
	struct UImage* Image_59; // 0x710(0x08)
	struct UImage* Image_Bg_3; // 0x718(0x08)
	struct UImage* Img_Icon; // 0x720(0x08)
	struct UImage* Img_icon02; // 0x728(0x08)
	struct UImage* Img_icon03; // 0x730(0x08)
	struct UImage* Img_ZoominBg; // 0x738(0x08)
	struct UImage* Img_zoominIcon; // 0x740(0x08)
	struct UImage* Img_ZoomoutBg; // 0x748(0x08)
	struct UImage* Img_zoomoutIcon; // 0x750(0x08)
	struct UCanvasPanel* Panel_Indentation; // 0x758(0x08)
	struct UCanvasPanel* Panel_Opera; // 0x760(0x08)
	struct USafeZone* SafeZone_1; // 0x768(0x08)
	struct UButton* SelfMarkBtn; // 0x770(0x08)
	struct UButton* SetPOV; // 0x778(0x08)
	struct USizeBox* Size_Feature; // 0x780(0x08)
	struct UWidgetSwitcher* Switcher_Map; // 0x788(0x08)
	struct UWidgetSwitcher* Switcher_TabState; // 0x790(0x08)
	struct UUI_Map_Vertical_Slot_C* Tab_Details; // 0x798(0x08)
	struct UUI_Map_Vertical_Slot_C* Tab_Make; // 0x7a0(0x08)
	struct UUI_Map_MakeList_C* UI_Map_MakeList; // 0x7a8(0x08)
	struct UUI_Map_Vertical_Slot_C* UI_Map_Vertical_Slot; // 0x7b0(0x08)
	struct UUI_Map_CheckBotton_C* UI_MapCheckBtn; // 0x7b8(0x08)
	struct UButton* UnMarkBtn; // 0x7c0(0x08)
	bool IsMakeShow; // 0x7c8(0x01)

	void Set MakeShow(bool IsMakeShow); // Function BigMapUMG.BigMapUMG_C.Set MakeShow // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnWidgetVisibilitySet(struct UObject* Publisher, struct UObject* Payload, struct TArray<struct FString>& MetaData); // Function BigMapUMG.BigMapUMG_C.OnWidgetVisibilitySet // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BindEventToSetWidgetVisibility(); // Function BigMapUMG.BigMapUMG_C.BindEventToSetWidgetVisibility // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Indentation_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature(); // Function BigMapUMG.BigMapUMG_C.BndEvt__Btn_Indentation_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Tab_Details_K2Node_ComponentBoundEvent_2_OnClickedDelegate__DelegateSignature(int32_t ButtonIndex); // Function BigMapUMG.BigMapUMG_C.BndEvt__Tab_Details_K2Node_ComponentBoundEvent_2_OnClickedDelegate__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Tab_Make_K2Node_ComponentBoundEvent_3_OnClickedDelegate__DelegateSignature(int32_t ButtonIndex); // Function BigMapUMG.BigMapUMG_C.BndEvt__Tab_Make_K2Node_ComponentBoundEvent_3_OnClickedDelegate__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void SetMarkFeatureWidgetVisible(bool bVisible); // Function BigMapUMG.BigMapUMG_C.SetMarkFeatureWidgetVisible // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveShow(); // Function BigMapUMG.BigMapUMG_C.ReceiveShow // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveHide(); // Function BigMapUMG.BigMapUMG_C.ReceiveHide // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function BigMapUMG.BigMapUMG_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__CloseBtn_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature(); // Function BigMapUMG.BigMapUMG_C.BndEvt__CloseBtn_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function BigMapUMG.BigMapUMG_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BigMapUMG(int32_t EntryPoint); // Function BigMapUMG.BigMapUMG_C.ExecuteUbergraph_BigMapUMG // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

