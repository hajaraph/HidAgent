// WidgetBlueprintGeneratedClass UI_Component_Tips.UI_Component_Tips_C
// Size: 0x750 (Inherited: 0x620)
struct UUI_Component_Tips_C : USolarFollowCursorTips {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x620(0x08)
	struct USizeBox* Box_Reward; // 0x628(0x08)
	struct UImage* Img_ItemQualityBg; // 0x630(0x08)
	struct UImage* Img_ItemQualityBg_Decorate; // 0x638(0x08)
	struct UImage* Img_Mininum; // 0x640(0x08)
	struct UImage* Img_SubTitleBg; // 0x648(0x08)
	struct UCommonTileView* List_Reward; // 0x650(0x08)
	struct UOverlay* Overlay_Detail; // 0x658(0x08)
	struct UOverlay* Overlay_Key; // 0x660(0x08)
	struct UOverlay* Overlay_SubTitle; // 0x668(0x08)
	struct UOverlay* Overlay_Tab; // 0x670(0x08)
	struct UCanvasPanel* Panel_ItemDecorate; // 0x678(0x08)
	struct USizeBox* Size_ExclusiveHero; // 0x680(0x08)
	struct USizeBox* SizeBox_Content; // 0x688(0x08)
	struct USizeBox* SizeBox_Item; // 0x690(0x08)
	struct USizeBox* SizeBox_ItemName; // 0x698(0x08)
	struct USizeBox* SizeBox_Txt; // 0x6a0(0x08)
	struct USpacer* Spacer_SubTitle; // 0x6a8(0x08)
	struct UUI_Component_HyperLink_C* Txt_Details; // 0x6b0(0x08)
	struct USolarTextBlock* Txt_ExclusiveHero; // 0x6b8(0x08)
	struct USolarRichTextBlock* Txt_ExclusivInfo; // 0x6c0(0x08)
	struct USolarTextBlock* Txt_Num; // 0x6c8(0x08)
	struct USolarTextBlock* Txt_Title; // 0x6d0(0x08)
	struct USolarTextBlock* Txt_Type; // 0x6d8(0x08)
	struct UUI_Component_Btn_C* UI_Component_Btn; // 0x6e0(0x08)
	struct UUI_Component_Item_C* UI_Component_Item; // 0x6e8(0x08)
	struct UUI_Component_LabelDetail_Tips_Slot_C* UI_Component_LabelDetail_Tips_Slot; // 0x6f0(0x08)
	struct UUI_Component_QualityTag_C* UI_Component_QualityTag; // 0x6f8(0x08)
	struct UUI_Component_Tips_Bg_C* UI_Component_Tips_Bg_C_1; // 0x700(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt; // 0x708(0x08)
	struct UUI_Component_Shop_Tips_Video_C* UI_Shop_Tips_Video; // 0x710(0x08)
	struct UVerticalBox* VerticalBox_41; // 0x718(0x08)
	struct UWrapBox* WrapBox_Tab; // 0x720(0x08)
	bool Left; // 0x728(0x01)
	bool Right; // 0x729(0x01)
	bool Btn; // 0x72a(0x01)
	bool Num; // 0x72b(0x01)
	bool Item; // 0x72c(0x01)
	char pad_72D[0x3]; // 0x72d(0x03)
	float Location; // 0x730(0x04)
	bool Title; // 0x734(0x01)
	bool Medal; // 0x735(0x01)
	bool Task; // 0x736(0x01)
	bool Detail; // 0x737(0x01)
	bool Bottom; // 0x738(0x01)
	bool IsHaveVideo; // 0x739(0x01)
	bool IsReward; // 0x73a(0x01)
	bool bShowItemTypeTxt; // 0x73b(0x01)
	float minOffsetY; // 0x73c(0x04)
	bool ShowKey; // 0x740(0x01)
	enum class E_Item_Quality Quality; // 0x741(0x01)
	bool ShowItemIcon; // 0x742(0x01)
	char pad_743[0x5]; // 0x743(0x05)
	struct UUI_Component_LabelDetail_Tips_Slot_C* LabelClass; // 0x748(0x08)

	void OnClicked_C0DC5FD64456C133A4B6CAA20FC014CB(); // Function UI_Component_Tips.UI_Component_Tips_C.OnClicked_C0DC5FD64456C133A4B6CAA20FC014CB // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0xe00ac0
	void OnInitialized(); // Function UI_Component_Tips.UI_Component_Tips_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ConstructCopy(); // Function UI_Component_Tips.UI_Component_Tips_C.ConstructCopy // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	bool BP_IsNotSelectableOrNavigable(); // Function UI_Component_Tips.UI_Component_Tips_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function UI_Component_Tips.UI_Component_Tips_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetItemIcon(bool ShowItemIcon); // Function UI_Component_Tips.UI_Component_Tips_C.SetItemIcon // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetDetail(bool Detail, bool Item, bool Title); // Function UI_Component_Tips.UI_Component_Tips_C.SetDetail // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetKey(bool ShowKey); // Function UI_Component_Tips.UI_Component_Tips_C.SetKey // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBtnVideo(bool NewParam); // Function UI_Component_Tips.UI_Component_Tips_C.SetBtnVideo // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ChangeTipStatus(); // Function UI_Component_Tips.UI_Component_Tips_C.ChangeTipStatus // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_Component_Tips.UI_Component_Tips_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void CustomEvent(enum class USolarWidgetLayoutType InLayoutType); // Function UI_Component_Tips.UI_Component_Tips_C.CustomEvent // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Tips.UI_Component_Tips_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_Component_Tips.UI_Component_Tips_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_Component_Tips.UI_Component_Tips_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_Component_Tips.UI_Component_Tips_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_Component_Tips.UI_Component_Tips_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ExecuteUbergraph_UI_Component_Tips(int32_t EntryPoint); // Function UI_Component_Tips.UI_Component_Tips_C.ExecuteUbergraph_UI_Component_Tips // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

