// WidgetBlueprintGeneratedClass UI_HUD_Mission_Child_Slot.UI_HUD_Mission_Child_Slot_C
// Size: 0x64a (Inherited: 0x608)
struct UUI_HUD_Mission_Child_Slot_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x610(0x08)
	struct UOverlay* Overlay_Infinite; // 0x618(0x08)
	struct UOverlay* Overlay_Next; // 0x620(0x08)
	struct UProgressBar* ProgressBar_SingleTask; // 0x628(0x08)
	struct USolarTextBlock* Txt_Mission; // 0x630(0x08)
	struct USolarRichTextBlock* Txt_Schedule; // 0x638(0x08)
	struct USolarTextBlock* Txt_Stage; // 0x640(0x08)
	bool IsHaveNext; // 0x648(0x01)
	bool IsActivity Task; // 0x649(0x01)

	struct FString GetModuleName(); // Function UI_HUD_Mission_Child_Slot.UI_HUD_Mission_Child_Slot_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	bool BP_IsNotSelectableOrNavigable(); // Function UI_HUD_Mission_Child_Slot.UI_HUD_Mission_Child_Slot_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Set IsActivity Task(bool IsActivity Task); // Function UI_HUD_Mission_Child_Slot.UI_HUD_Mission_Child_Slot_C.Set IsActivity Task // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetNext(bool IsHaveNext); // Function UI_HUD_Mission_Child_Slot.UI_HUD_Mission_Child_Slot_C.SetNext // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_HUD_Mission_Child_Slot.UI_HUD_Mission_Child_Slot_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_HUD_Mission_Child_Slot.UI_HUD_Mission_Child_Slot_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_HUD_Mission_Child_Slot.UI_HUD_Mission_Child_Slot_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_HUD_Mission_Child_Slot.UI_HUD_Mission_Child_Slot_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_Mission_Child_Slot.UI_HUD_Mission_Child_Slot_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Mission_Child_Slot.UI_HUD_Mission_Child_Slot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Mission_Child_Slot(int32_t EntryPoint); // Function UI_HUD_Mission_Child_Slot.UI_HUD_Mission_Child_Slot_C.ExecuteUbergraph_UI_HUD_Mission_Child_Slot // (Final|UbergraphFunction) // @ game+0x5764a50
};

