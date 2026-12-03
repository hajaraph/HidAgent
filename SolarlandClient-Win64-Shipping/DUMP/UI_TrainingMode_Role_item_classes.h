// WidgetBlueprintGeneratedClass UI_TrainingMode_Role_item.UI_TrainingMode_Role_item_C
// Size: 0x630 (Inherited: 0x608)
struct UUI_TrainingMode_Role_item_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_Head; // 0x610(0x08)
	struct UImage* Img_Select; // 0x618(0x08)
	struct UImage* img_Select_Light; // 0x620(0x08)
	struct UBP_ChangeRoleListItem_C* Item; // 0x628(0x08)

	bool BP_IsNotSelectableOrNavigable(); // Function UI_TrainingMode_Role_item.UI_TrainingMode_Role_item_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Render(); // Function UI_TrainingMode_Role_item.UI_TrainingMode_Role_item_C.Render // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSelect(bool Select); // Function UI_TrainingMode_Role_item.UI_TrainingMode_Role_item_C.SetSelect // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_TrainingMode_Role_item.UI_TrainingMode_Role_item_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_TrainingMode_Role_item.UI_TrainingMode_Role_item_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_TrainingMode_Role_item.UI_TrainingMode_Role_item_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_TrainingMode_Role_item.UI_TrainingMode_Role_item_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_TrainingMode_Role_item.UI_TrainingMode_Role_item_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TrainingMode_Role_item(int32_t EntryPoint); // Function UI_TrainingMode_Role_item.UI_TrainingMode_Role_item_C.ExecuteUbergraph_UI_TrainingMode_Role_item // (Final|UbergraphFunction) // @ game+0x5764a50
};

