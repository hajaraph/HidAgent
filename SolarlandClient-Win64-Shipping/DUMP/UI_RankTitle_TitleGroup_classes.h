// WidgetBlueprintGeneratedClass UI_RankTitle_TitleGroup.UI_RankTitle_TitleGroup_C
// Size: 0x629 (Inherited: 0x608)
struct UUI_RankTitle_TitleGroup_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetSwitcher* Switcher_RankTitle; // 0x610(0x08)
	struct USolarAdapterWidget* UI_RankTitle_L_Adapter; // 0x618(0x08)
	struct USolarAdapterWidget* UI_RankTitle_S_Adapter; // 0x620(0x08)
	bool bSmallTitle; // 0x628(0x01)

	struct FString GetModuleName(); // Function UI_RankTitle_TitleGroup.UI_RankTitle_TitleGroup_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetSmallTitle(bool bSmallTitle); // Function UI_RankTitle_TitleGroup.UI_RankTitle_TitleGroup_C.SetSmallTitle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_RankTitle_TitleGroup.UI_RankTitle_TitleGroup_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_RankTitle_TitleGroup(int32_t EntryPoint); // Function UI_RankTitle_TitleGroup.UI_RankTitle_TitleGroup_C.ExecuteUbergraph_UI_RankTitle_TitleGroup // (Final|UbergraphFunction) // @ game+0x5764a50
};

