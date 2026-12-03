// WidgetBlueprintGeneratedClass UI_MapMarkFeature_Slot.UI_MapMarkFeature_Slot_C
// Size: 0x6e9 (Inherited: 0x680)
struct UUI_MapMarkFeature_Slot_C : UMapMarkFeatureSlotWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x680(0x08)
	struct USizeBox* SizeBox_Icon; // 0x688(0x08)
	struct USizeBox* Sizebox_Thumbnail; // 0x690(0x08)
	struct USolarRichTextBlock* Txt_Second; // 0x698(0x08)
	struct UVerticalBox* VerticalBox_85; // 0x6a0(0x08)
	struct FText TitleText; // 0x6a8(0x18)
	bool IsTitleLoc; // 0x6c0(0x01)
	char pad_6C1[0x3]; // 0x6c1(0x03)
	int32_t TitleLocID; // 0x6c4(0x04)
	struct FText DescribeText; // 0x6c8(0x18)
	bool IsDescribeLoc; // 0x6e0(0x01)
	char pad_6E1[0x3]; // 0x6e1(0x03)
	int32_t DescribeLocID; // 0x6e4(0x04)
	bool IsLine; // 0x6e8(0x01)

	bool BP_IsNotSelectableOrNavigable(); // Function UI_MapMarkFeature_Slot.UI_MapMarkFeature_Slot_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_MapMarkFeature_Slot.UI_MapMarkFeature_Slot_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_MapMarkFeature_Slot.UI_MapMarkFeature_Slot_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_MapMarkFeature_Slot.UI_MapMarkFeature_Slot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_MapMarkFeature_Slot.UI_MapMarkFeature_Slot_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_MapMarkFeature_Slot.UI_MapMarkFeature_Slot_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_MapMarkFeature_Slot(int32_t EntryPoint); // Function UI_MapMarkFeature_Slot.UI_MapMarkFeature_Slot_C.ExecuteUbergraph_UI_MapMarkFeature_Slot // (Final|UbergraphFunction) // @ game+0x5764a50
};

