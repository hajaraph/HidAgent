// WidgetBlueprintGeneratedClass UI_PlayerInfo_Herofighting_TitleSlotGroup.UI_PlayerInfo_Herofighting_TitleSlotGroup_C
// Size: 0x629 (Inherited: 0x608)
struct UUI_PlayerInfo_Herofighting_TitleSlotGroup_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetSwitcher* Switcher_HeroFighting_Title; // 0x610(0x08)
	struct USolarAdapterWidget* UI_Herofighting_L_Adapter; // 0x618(0x08)
	struct USolarAdapterWidget* UI_Herofighting_S_Adapter; // 0x620(0x08)
	bool bSmallTitle; // 0x628(0x01)

	void BP_SetTitleCopy(struct FHeroRankInfoForLua TitleData); // Function UI_PlayerInfo_Herofighting_TitleSlotGroup.UI_PlayerInfo_Herofighting_TitleSlotGroup_C.BP_SetTitleCopy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function UI_PlayerInfo_Herofighting_TitleSlotGroup.UI_PlayerInfo_Herofighting_TitleSlotGroup_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void BP_SetTitle(struct FHeroRankInfoForLua TitleData); // Function UI_PlayerInfo_Herofighting_TitleSlotGroup.UI_PlayerInfo_Herofighting_TitleSlotGroup_C.BP_SetTitle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void SetSmallTitle(bool bSmallTitle); // Function UI_PlayerInfo_Herofighting_TitleSlotGroup.UI_PlayerInfo_Herofighting_TitleSlotGroup_C.SetSmallTitle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_PlayerInfo_Herofighting_TitleSlotGroup.UI_PlayerInfo_Herofighting_TitleSlotGroup_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_PlayerInfo_Herofighting_TitleSlotGroup(int32_t EntryPoint); // Function UI_PlayerInfo_Herofighting_TitleSlotGroup.UI_PlayerInfo_Herofighting_TitleSlotGroup_C.ExecuteUbergraph_UI_PlayerInfo_Herofighting_TitleSlotGroup // (Final|UbergraphFunction) // @ game+0x5764a50
};

