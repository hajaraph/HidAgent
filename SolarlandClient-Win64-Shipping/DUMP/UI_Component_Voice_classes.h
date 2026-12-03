// WidgetBlueprintGeneratedClass UI_Component_Voice.UI_Component_Voice_C
// Size: 0x634 (Inherited: 0x608)
struct UUI_Component_Voice_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UButton* Btn_Sel; // 0x610(0x08)
	struct UImage* Img_Voice; // 0x618(0x08)
	struct USolarTextBlock* Txt_Point; // 0x620(0x08)
	struct USolarTextBlock* Txt_Voice; // 0x628(0x08)
	float UseCD; // 0x630(0x04)

	struct FString GetModuleName(); // Function UI_Component_Voice.UI_Component_Voice_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	bool BP_IsNotSelectableOrNavigable(); // Function UI_Component_Voice.UI_Component_Voice_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_Component_Voice.UI_Component_Voice_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_Component_Voice.UI_Component_Voice_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_Component_Voice.UI_Component_Voice_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_Component_Voice.UI_Component_Voice_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnQualityChanged(enum class E_Item_Quality Quality); // Function UI_Component_Voice.UI_Component_Voice_C.OnQualityChanged // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Voice(int32_t EntryPoint); // Function UI_Component_Voice.UI_Component_Voice_C.ExecuteUbergraph_UI_Component_Voice // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

