// WidgetBlueprintGeneratedClass UI_HUD_Mission_Slot.UI_HUD_Mission_Slot_C
// Size: 0x67c (Inherited: 0x608)
struct UUI_HUD_Mission_Slot_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x610(0x08)
	struct USolarTextBlock* CircleTaskTimeTIp; // 0x618(0x08)
	struct UImage* Img_Bg; // 0x620(0x08)
	struct UImage* Img_Finish; // 0x628(0x08)
	struct UImage* Img_Icon; // 0x630(0x08)
	struct UImage* Img_Mask; // 0x638(0x08)
	struct USolarListView* ListView_Mission; // 0x640(0x08)
	struct UVerticalBox* Panel_Items; // 0x648(0x08)
	struct USizeBox* Parent_SizeBox; // 0x650(0x08)
	struct UUI_Component_Item_C* RewardItem; // 0x658(0x08)
	struct UOverlay* TaskShow_Panel; // 0x660(0x08)
	struct USolarTextBlock* Txt_BuffExp; // 0x668(0x08)
	struct USolarTextBlock* Txt_SingleTask_Exp; // 0x670(0x08)
	enum class E_NomalTaskState State; // 0x678(0x01)
	bool Hover; // 0x679(0x01)
	bool IsActivity Task; // 0x67a(0x01)
	enum class E_CircleTaskState TaskState; // 0x67b(0x01)

	struct FString GetModuleName(); // Function UI_HUD_Mission_Slot.UI_HUD_Mission_Slot_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	bool BP_IsNotSelectableOrNavigable(); // Function UI_HUD_Mission_Slot.UI_HUD_Mission_Slot_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BpSetUpdateCircleTaskState(enum class E_CircleTaskState TaskState); // Function UI_HUD_Mission_Slot.UI_HUD_Mission_Slot_C.BpSetUpdateCircleTaskState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BpSetTaskIsComplete(bool IsCompelte); // Function UI_HUD_Mission_Slot.UI_HUD_Mission_Slot_C.BpSetTaskIsComplete // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BpSetTaskSlotHovered(bool Hover); // Function UI_HUD_Mission_Slot.UI_HUD_Mission_Slot_C.BpSetTaskSlotHovered // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_HUD_Mission_Slot.UI_HUD_Mission_Slot_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_HUD_Mission_Slot.UI_HUD_Mission_Slot_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_HUD_Mission_Slot.UI_HUD_Mission_Slot_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_HUD_Mission_Slot.UI_HUD_Mission_Slot_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Mission_Slot.UI_HUD_Mission_Slot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Mission_Slot(int32_t EntryPoint); // Function UI_HUD_Mission_Slot.UI_HUD_Mission_Slot_C.ExecuteUbergraph_UI_HUD_Mission_Slot // (Final|UbergraphFunction) // @ game+0x5764a50
};

