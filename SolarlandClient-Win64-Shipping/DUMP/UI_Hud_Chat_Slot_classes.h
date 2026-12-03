// WidgetBlueprintGeneratedClass UI_Hud_Chat_Slot.UI_Hud_Chat_Slot_C
// Size: 0x641 (Inherited: 0x608)
struct UUI_Hud_Chat_Slot_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* AnimInformationDisappear; // 0x610(0x08)
	struct USolarImage* ImagePos; // 0x618(0x08)
	struct USolarRichTextBlock* RichText_ChatInfo; // 0x620(0x08)
	struct USizeBox* SBox_ChatInfo; // 0x628(0x08)
	struct UCanvasPanel* SlotCanvas; // 0x630(0x08)
	float SBoxChatInfoWidthMobile; // 0x638(0x04)
	float SBoxChatInfoWidthPC; // 0x63c(0x04)
	enum class EChatGroupType ChatType; // 0x640(0x01)

	struct FString GetModuleName(); // Function UI_Hud_Chat_Slot.UI_Hud_Chat_Slot_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	bool BP_IsNotSelectableOrNavigable(); // Function UI_Hud_Chat_Slot.UI_Hud_Chat_Slot_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BpSetChatType(enum class EChatGroupType ChatType, int32_t InPos); // Function UI_Hud_Chat_Slot.UI_Hud_Chat_Slot_C.BpSetChatType // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_Hud_Chat_Slot.UI_Hud_Chat_Slot_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_Hud_Chat_Slot.UI_Hud_Chat_Slot_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_Hud_Chat_Slot.UI_Hud_Chat_Slot_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_Hud_Chat_Slot.UI_Hud_Chat_Slot_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Hud_Chat_Slot.UI_Hud_Chat_Slot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_Hud_Chat_Slot.UI_Hud_Chat_Slot_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Hud_Chat_Slot(int32_t EntryPoint); // Function UI_Hud_Chat_Slot.UI_Hud_Chat_Slot_C.ExecuteUbergraph_UI_Hud_Chat_Slot // (Final|UbergraphFunction) // @ game+0x5764a50
};

