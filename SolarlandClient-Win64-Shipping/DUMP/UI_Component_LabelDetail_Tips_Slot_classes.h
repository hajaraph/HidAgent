// WidgetBlueprintGeneratedClass UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C
// Size: 0x6aa (Inherited: 0x608)
struct UUI_Component_LabelDetail_Tips_Slot_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UButton* Btn_More; // 0x610(0x08)
	struct UImage* Img_Circle01; // 0x618(0x08)
	struct UImage* Img_Circle02; // 0x620(0x08)
	struct UImage* Img_Circle03; // 0x628(0x08)
	struct UImage* Img_Frame_Hover; // 0x630(0x08)
	struct UImage* Img_QualityArrows; // 0x638(0x08)
	struct UImage* ImgQualityBg; // 0x640(0x08)
	struct USizeBox* SBox_Tab; // 0x648(0x08)
	struct USizeBox* SBox_TabContent; // 0x650(0x08)
	struct UScaleBox* ScaleBox_TXtTab; // 0x658(0x08)
	struct USizeBox* SizeBox_TxtTab; // 0x660(0x08)
	struct UWidgetSwitcher* Switcher_Tips; // 0x668(0x08)
	struct USolarTextBlock* Tex_TabContent; // 0x670(0x08)
	struct USolarTextBlock* Txt_Tab; // 0x678(0x08)
	enum class E_ItemLabel_Quality_Type Quality; // 0x680(0x01)
	char pad_681[0x3]; // 0x681(0x03)
	int32_t TabLocID; // 0x684(0x04)
	enum class ESolarSupportLanguages PreviewLanguage; // 0x688(0x01)
	char pad_689[0x7]; // 0x689(0x07)
	struct FText LabelTxt; // 0x690(0x18)
	bool IsTipsSizeContent; // 0x6a8(0x01)
	bool IsDescribe; // 0x6a9(0x01)

	void OnListItemObjectSetCopy(struct UObject* ListItemObject); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.OnListItemObjectSetCopy // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnInitialized(); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	bool BP_IsNotSelectableOrNavigable(); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetTipsSizeContent(bool IsTipsSizeContent); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.SetTipsSizeContent // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetDescTxt(struct FText InTxt); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.SetDescTxt // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSwitchMore(bool bShowMore); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.SetSwitchMore // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetLabelTxt(struct FText InText); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.SetLabelTxt // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetIsDescribe(bool IsDescribe); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.SetIsDescribe // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetQualityColor(enum class E_ItemLabel_Quality_Type Quality); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.SetQualityColor // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void PreConstruct(bool IsDesignTime); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnMouseEnter(struct FGeometry MyGeometry, struct FPointerEvent& MouseEvent); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.OnMouseEnter // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void OnMouseLeave(struct FPointerEvent& MouseEvent); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.OnMouseLeave // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_LabelDetail_Tips_Slot(int32_t EntryPoint); // Function UI_Component_LabelDetail_Tips_Slot.UI_Component_LabelDetail_Tips_Slot_C.ExecuteUbergraph_UI_Component_LabelDetail_Tips_Slot // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

