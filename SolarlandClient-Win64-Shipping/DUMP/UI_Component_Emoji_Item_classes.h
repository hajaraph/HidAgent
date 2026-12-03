// WidgetBlueprintGeneratedClass UI_Component_Emoji_Item.UI_Component_Emoji_Item_C
// Size: 0x64c (Inherited: 0x608)
struct UUI_Component_Emoji_Item_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UButton* Btn_Use; // 0x610(0x08)
	struct UImage* Img_Quality_BottomBar; // 0x618(0x08)
	struct UImage* Item_BG; // 0x620(0x08)
	struct UImage* Item_BG_Empty; // 0x628(0x08)
	struct UImage* Item_icon; // 0x630(0x08)
	struct UWidgetSwitcher* Switcher; // 0x638(0x08)
	enum class E_Item_Quality Quality; // 0x640(0x01)
	char pad_641[0x3]; // 0x641(0x03)
	float EmojiUseCD; // 0x644(0x04)
	float ValidEmojiUseDistance; // 0x648(0x04)

	bool BP_IsNotSelectableOrNavigable(); // Function UI_Component_Emoji_Item.UI_Component_Emoji_Item_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function UI_Component_Emoji_Item.UI_Component_Emoji_Item_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetQuality(enum class E_Item_Quality Quality); // Function UI_Component_Emoji_Item.UI_Component_Emoji_Item_C.SetQuality // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_Component_Emoji_Item.UI_Component_Emoji_Item_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_Component_Emoji_Item.UI_Component_Emoji_Item_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_Component_Emoji_Item.UI_Component_Emoji_Item_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_Component_Emoji_Item.UI_Component_Emoji_Item_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Emoji_Item.UI_Component_Emoji_Item_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Emoji_Item(int32_t EntryPoint); // Function UI_Component_Emoji_Item.UI_Component_Emoji_Item_C.ExecuteUbergraph_UI_Component_Emoji_Item // (Final|UbergraphFunction) // @ game+0x5764a50
};

