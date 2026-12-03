// WidgetBlueprintGeneratedClass UI_Component_FppEmoji.UI_Component_FppEmoji_C
// Size: 0x6e8 (Inherited: 0x6d0)
struct UUI_Component_FppEmoji_C : UFPPEmojiContainer {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6d0(0x08)
	struct USizeBox* SizeBox_42; // 0x6d8(0x08)
	struct USizeBox* SizeBox_Bg; // 0x6e0(0x08)

	bool BP_IsNotSelectableOrNavigable(); // Function UI_Component_FppEmoji.UI_Component_FppEmoji_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_Component_FppEmoji.UI_Component_FppEmoji_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_Component_FppEmoji.UI_Component_FppEmoji_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_Component_FppEmoji.UI_Component_FppEmoji_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_Component_FppEmoji.UI_Component_FppEmoji_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_FppEmoji.UI_Component_FppEmoji_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_Component_FppEmoji.UI_Component_FppEmoji_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnSetEmojiType(enum class EFPPEmojiHUDType InType); // Function UI_Component_FppEmoji.UI_Component_FppEmoji_C.OnSetEmojiType // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_FppEmoji(int32_t EntryPoint); // Function UI_Component_FppEmoji.UI_Component_FppEmoji_C.ExecuteUbergraph_UI_Component_FppEmoji // (Final|UbergraphFunction) // @ game+0x5764a50
};

