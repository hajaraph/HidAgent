// WidgetBlueprintGeneratedClass WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C
// Size: 0x708 (Inherited: 0x618)
struct UWBP_HeroPick_HeroCard_Slot_Desktop_C : UUI_HeroPick_HeroCardItem {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x618(0x08)
	struct UWidgetAnimation* Anim_Selected; // 0x620(0x08)
	struct UWidgetAnimation* Anim_Hover; // 0x628(0x08)
	struct USolarButton* Btn_HeroCard; // 0x630(0x08)
	struct UImage* Img_Bg; // 0x638(0x08)
	struct UImage* img_Hero; // 0x640(0x08)
	struct UImage* Img_HoverBg; // 0x648(0x08)
	struct UImage* Img_Line; // 0x650(0x08)
	struct UImage* Img_Lock; // 0x658(0x08)
	struct UImage* Img_Lock_Bg; // 0x660(0x08)
	struct UImage* Img_Select; // 0x668(0x08)
	struct UImage* Img_SelectBg; // 0x670(0x08)
	struct UImage* Img_SelectedMask; // 0x678(0x08)
	struct UOverlay* Overlay_Free; // 0x680(0x08)
	struct UOverlay* Overlay_Hover; // 0x688(0x08)
	struct UOverlay* Overlay_Perspective; // 0x690(0x08)
	struct UCanvasPanel* Panel_Construction; // 0x698(0x08)
	struct UCanvasPanel* Panel_Hero; // 0x6a0(0x08)
	struct UCanvasPanel* Panel_HeroCard_Mask; // 0x6a8(0x08)
	struct UCanvasPanel* Panel_Null; // 0x6b0(0x08)
	struct UCanvasPanel* Panel_Perspective; // 0x6b8(0x08)
	struct UCanvasPanel* Panel_Selected; // 0x6c0(0x08)
	struct USizeBox* Size_Card; // 0x6c8(0x08)
	struct UWidgetSwitcher* Switcher_OwnerType; // 0x6d0(0x08)
	struct USolarTextBlock* Txt_Construction; // 0x6d8(0x08)
	enum class ECharacterOwnerType OwnerType; // 0x6e0(0x01)
	enum class EHeroCellSelectedType UISelectedType; // 0x6e1(0x01)
	bool IsConstruction; // 0x6e2(0x01)
	bool IsSelect; // 0x6e3(0x01)
	char pad_6E4[0x4]; // 0x6e4(0x04)
	struct FString HeroName; // 0x6e8(0x10)
	struct UMaterialInstanceDynamic* HeroDyncMatIns; // 0x6f8(0x08)
	struct UTexture2D* HeroTexture2D; // 0x700(0x08)

	bool BP_IsNotSelectableOrNavigable(); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSelectedType(enum class EHeroCellSelectedType UISelectedType); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.SetSelectedType // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetConstruction(bool IsConstruction); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.SetConstruction // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSelect(bool IsSelect); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.SetSelect // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateUI(enum class ECharacterOwnerType OwnerType); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.UpdateUI // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSect(enum class E_HeroPick_Sect Sect); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.SetSect // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLoaded_85283F704A0D0A2C059277BC74BF306A(struct UObject* Loaded); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.OnLoaded_85283F704A0D0A2C059277BC74BF306A // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLoaded_E240136F49E9229680A4ABB8C6522104(struct UObject* Loaded); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.OnLoaded_E240136F49E9229680A4ABB8C6522104 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLoaded_691B5F62411E679446CD70AC6D2E6456(struct UObject* Loaded); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.OnLoaded_691B5F62411E679446CD70AC6D2E6456 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLoaded_5D08ED3E498BF124566DAF85BEEFCC7D(struct UObject* Loaded); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.OnLoaded_5D08ED3E498BF124566DAF85BEEFCC7D // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_HeroCard_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature(); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.BndEvt__Btn_HeroCard_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_HeroCard_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature(); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.BndEvt__Btn_HeroCard_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void UpdateHeroIconAndName(struct FString Name, enum class ESolarTablesEnum_CharacterType HeroType, struct FSoftObjectPath& IconPath); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.UpdateHeroIconAndName // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetIsDeveloping(bool InIsDeveloping); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.SetIsDeveloping // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateSelectState(enum class EHeroCellSelectedType SelectedType); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.UpdateSelectState // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetCharacterOwnerType(enum class ECharacterOwnerType CharacterOwnerType); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.SetCharacterOwnerType // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CloseHover(); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.CloseHover // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_HeroCard_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature(); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.BndEvt__Btn_HeroCard_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void SetIsSupportFPP(bool Support); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.SetIsSupportFPP // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_WBP_HeroPick_HeroCard_Slot_Desktop(int32_t EntryPoint); // Function WBP_HeroPick_HeroCard_Slot_Desktop.WBP_HeroPick_HeroCard_Slot_Desktop_C.ExecuteUbergraph_WBP_HeroPick_HeroCard_Slot_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

