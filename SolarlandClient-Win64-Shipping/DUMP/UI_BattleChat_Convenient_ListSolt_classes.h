// WidgetBlueprintGeneratedClass UI_BattleChat_Convenient_ListSolt.UI_BattleChat_Convenient_ListSolt_C
// Size: 0x638 (Inherited: 0x608)
struct UUI_BattleChat_Convenient_ListSolt_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_Bg; // 0x610(0x08)
	struct UImage* Img_Btn_Slc; // 0x618(0x08)
	struct UImage* Img_Icon; // 0x620(0x08)
	struct USolarTextBlock* Txt_Convenient; // 0x628(0x08)
	bool IsSelect; // 0x630(0x01)
	char pad_631[0x3]; // 0x631(0x03)
	int32_t VoiceID; // 0x634(0x04)

	struct FString GetModuleName(); // Function UI_BattleChat_Convenient_ListSolt.UI_BattleChat_Convenient_ListSolt_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	bool BP_IsNotSelectableOrNavigable(); // Function UI_BattleChat_Convenient_ListSolt.UI_BattleChat_Convenient_ListSolt_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSelect(bool IsSelect); // Function UI_BattleChat_Convenient_ListSolt.UI_BattleChat_Convenient_ListSolt_C.SetSelect // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_BattleChat_Convenient_ListSolt.UI_BattleChat_Convenient_ListSolt_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_BattleChat_Convenient_ListSolt.UI_BattleChat_Convenient_ListSolt_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_BattleChat_Convenient_ListSolt.UI_BattleChat_Convenient_ListSolt_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_BattleChat_Convenient_ListSolt.UI_BattleChat_Convenient_ListSolt_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BattleChat_Convenient_ListSolt.UI_BattleChat_Convenient_ListSolt_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_BattleChat_Convenient_ListSolt.UI_BattleChat_Convenient_ListSolt_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BattleChat_Convenient_ListSolt(int32_t EntryPoint); // Function UI_BattleChat_Convenient_ListSolt.UI_BattleChat_Convenient_ListSolt_C.ExecuteUbergraph_UI_BattleChat_Convenient_ListSolt // (Final|UbergraphFunction) // @ game+0x5764a50
};

