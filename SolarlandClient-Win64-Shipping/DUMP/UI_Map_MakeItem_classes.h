// WidgetBlueprintGeneratedClass UI_Map_MakeItem.UI_Map_MakeItem_C
// Size: 0x630 (Inherited: 0x608)
struct UUI_Map_MakeItem_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USolarButton* Btn_Make; // 0x610(0x08)
	struct UImage* Img_Bg; // 0x618(0x08)
	struct UImage* Img_Icon; // 0x620(0x08)
	struct UImage* Img_Select; // 0x628(0x08)

	struct FString GetModuleName(); // Function UI_Map_MakeItem.UI_Map_MakeItem_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	bool BP_IsNotSelectableOrNavigable(); // Function UI_Map_MakeItem.UI_Map_MakeItem_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_Map_MakeItem.UI_Map_MakeItem_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_Map_MakeItem.UI_Map_MakeItem_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_Map_MakeItem.UI_Map_MakeItem_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_Map_MakeItem.UI_Map_MakeItem_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Map_MakeItem(int32_t EntryPoint); // Function UI_Map_MakeItem.UI_Map_MakeItem_C.ExecuteUbergraph_UI_Map_MakeItem // (Final|UbergraphFunction) // @ game+0x5764a50
};

