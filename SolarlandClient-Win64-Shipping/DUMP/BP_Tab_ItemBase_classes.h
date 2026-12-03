// WidgetBlueprintGeneratedClass BP_Tab_ItemBase.BP_Tab_ItemBase_C
// Size: 0x681 (Inherited: 0x608)
struct UBP_Tab_ItemBase_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct FString Text; // 0x610(0x10)
	struct FVector2D Size; // 0x620(0x08)
	struct FS_HintData HintData; // 0x628(0x10)
	enum class E_TabStyle Style; // 0x638(0x01)
	char pad_639[0x7]; // 0x639(0x07)
	struct USolarRedHint_General_C* HintWidget; // 0x640(0x08)
	bool bSelected; // 0x648(0x01)
	char pad_649[0x7]; // 0x649(0x07)
	struct FMulticastInlineDelegate ItemSelected; // 0x650(0x10)
	struct USolarTextBlock* wText; // 0x660(0x08)
	struct UBP_TabItemObj_C* Obj; // 0x668(0x08)
	struct UImage* Icon; // 0x670(0x08)
	struct UObject* IconImage; // 0x678(0x08)
	bool Hovered; // 0x680(0x01)

	bool BP_IsNotSelectableOrNavigable(); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ShowBubbleBox(bool bIsShow); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.ShowBubbleBox // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnHovered(bool IsHovered); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.OnHovered // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReviseWidget(); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.ReviseWidget // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetProperties(struct UBP_TabItemObj_C* Obj); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.SetProperties // (Private|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateWidget(); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.UpdateWidget // (Private|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InitWidget(struct USolarRedHint_General_C*& HintWidget, struct USolarTextBlock*& Text, struct UImage*& Icon); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.InitWidget // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSelected(bool IsSelected); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.SetSelected // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetStyle(enum class E_TabStyle Style); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.SetStyle // (Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetHintData(struct FS_HintData& S_HintData); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.SetHintData // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetItemSize(struct FVector2D Size); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.SetItemSize // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnRevised(); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.OnRevised // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLocalLangChangedEx(struct FString InLang); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.OnLocalLangChangedEx // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_Tab_ItemBase(int32_t EntryPoint); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.ExecuteUbergraph_BP_Tab_ItemBase // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
	void ItemSelected__DelegateSignature(struct FString Key); // Function BP_Tab_ItemBase.BP_Tab_ItemBase_C.ItemSelected__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

