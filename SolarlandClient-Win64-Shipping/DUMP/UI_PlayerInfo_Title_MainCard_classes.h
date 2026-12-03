// WidgetBlueprintGeneratedClass UI_PlayerInfo_Title_MainCard.UI_PlayerInfo_Title_MainCard_C
// Size: 0x631 (Inherited: 0x608)
struct UUI_PlayerInfo_Title_MainCard_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UUI_ActivityTitle_Common_C* UI_ActivityTitle_Common; // 0x610(0x08)
	struct UUI_PlayerInfo_Herofighting_TitleSlotGroup_C* UI_HeroFighting_Title; // 0x618(0x08)
	struct UUI_RankTitle_TitleGroup_C* UI_RankTitle; // 0x620(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Card; // 0x628(0x08)
	bool bSmallTitle; // 0x630(0x01)

	void OnListItemObjectSetCopy(struct UObject* ListItemObject); // Function UI_PlayerInfo_Title_MainCard.UI_PlayerInfo_Title_MainCard_C.OnListItemObjectSetCopy // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_SetTitleCopy(struct FHeroRankInfoForLua Title); // Function UI_PlayerInfo_Title_MainCard.UI_PlayerInfo_Title_MainCard_C.BP_SetTitleCopy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnInitialized(); // Function UI_PlayerInfo_Title_MainCard.UI_PlayerInfo_Title_MainCard_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	bool BP_IsNotSelectableOrNavigable(); // Function UI_PlayerInfo_Title_MainCard.UI_PlayerInfo_Title_MainCard_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function UI_PlayerInfo_Title_MainCard.UI_PlayerInfo_Title_MainCard_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void BP_SetTitle(struct FHeroRankInfoForLua Title); // Function UI_PlayerInfo_Title_MainCard.UI_PlayerInfo_Title_MainCard_C.BP_SetTitle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void SetSmallTitle(bool bSmallTitle); // Function UI_PlayerInfo_Title_MainCard.UI_PlayerInfo_Title_MainCard_C.SetSmallTitle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_PlayerInfo_Title_MainCard.UI_PlayerInfo_Title_MainCard_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_PlayerInfo_Title_MainCard.UI_PlayerInfo_Title_MainCard_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_PlayerInfo_Title_MainCard.UI_PlayerInfo_Title_MainCard_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_PlayerInfo_Title_MainCard.UI_PlayerInfo_Title_MainCard_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void PreConstruct(bool IsDesignTime); // Function UI_PlayerInfo_Title_MainCard.UI_PlayerInfo_Title_MainCard_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_PlayerInfo_Title_MainCard(int32_t EntryPoint); // Function UI_PlayerInfo_Title_MainCard.UI_PlayerInfo_Title_MainCard_C.ExecuteUbergraph_UI_PlayerInfo_Title_MainCard // (Final|UbergraphFunction) // @ game+0x5764a50
};

