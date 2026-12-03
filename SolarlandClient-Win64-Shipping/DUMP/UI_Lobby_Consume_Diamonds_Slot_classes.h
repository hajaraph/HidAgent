// WidgetBlueprintGeneratedClass UI_Lobby_Consume_Diamonds_Slot.UI_Lobby_Consume_Diamonds_Slot_C
// Size: 0x659 (Inherited: 0x608)
struct UUI_Lobby_Consume_Diamonds_Slot_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_Diamond; // 0x610(0x08)
	struct USolarTextBlock* Txt_Diamond; // 0x618(0x08)
	struct USolarTextBlock* Txt_Num; // 0x620(0x08)
	struct UTickerWidget_C* Txt_Unavailable; // 0x628(0x08)
	enum class E_Diamonds_Type Diamond Type; // 0x630(0x01)
	char pad_631[0x7]; // 0x631(0x07)
	struct FText Text; // 0x638(0x18)
	bool In Loc; // 0x650(0x01)
	char pad_651[0x3]; // 0x651(0x03)
	int32_t Loc ID; // 0x654(0x04)
	enum class ESolarSupportLanguages Loc Type; // 0x658(0x01)

	void OnInitialized(); // Function UI_Lobby_Consume_Diamonds_Slot.UI_Lobby_Consume_Diamonds_Slot_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnListItemObjectSetCopy(struct UObject* ListItemObject); // Function UI_Lobby_Consume_Diamonds_Slot.UI_Lobby_Consume_Diamonds_Slot_C.OnListItemObjectSetCopy // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function UI_Lobby_Consume_Diamonds_Slot.UI_Lobby_Consume_Diamonds_Slot_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	bool BP_IsNotSelectableOrNavigable(); // Function UI_Lobby_Consume_Diamonds_Slot.UI_Lobby_Consume_Diamonds_Slot_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetDiamondType(enum class E_Diamonds_Type diamondType); // Function UI_Lobby_Consume_Diamonds_Slot.UI_Lobby_Consume_Diamonds_Slot_C.SetDiamondType // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Set Txt(struct FText InText, bool InEnableLocText, int32_t InLocTextID, enum class ESolarSupportLanguages InPreviewLang); // Function UI_Lobby_Consume_Diamonds_Slot.UI_Lobby_Consume_Diamonds_Slot_C.Set Txt // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Lobby_Consume_Diamonds_Slot.UI_Lobby_Consume_Diamonds_Slot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_Lobby_Consume_Diamonds_Slot.UI_Lobby_Consume_Diamonds_Slot_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_Lobby_Consume_Diamonds_Slot.UI_Lobby_Consume_Diamonds_Slot_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_Lobby_Consume_Diamonds_Slot.UI_Lobby_Consume_Diamonds_Slot_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_Lobby_Consume_Diamonds_Slot.UI_Lobby_Consume_Diamonds_Slot_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_Lobby_Consume_Diamonds_Slot.UI_Lobby_Consume_Diamonds_Slot_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Lobby_Consume_Diamonds_Slot(int32_t EntryPoint); // Function UI_Lobby_Consume_Diamonds_Slot.UI_Lobby_Consume_Diamonds_Slot_C.ExecuteUbergraph_UI_Lobby_Consume_Diamonds_Slot // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

