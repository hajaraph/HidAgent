// WidgetBlueprintGeneratedClass UI_Rank_Icon_Small.UI_Rank_Icon_Small_C
// Size: 0x674 (Inherited: 0x608)
struct UUI_Rank_Icon_Small_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_Rank; // 0x610(0x08)
	struct UImage* Img_Rank_Word; // 0x618(0x08)
	struct UOverlay* Legend; // 0x620(0x08)
	struct USizeBox* Size_Rank; // 0x628(0x08)
	struct USizeBox* Size_Txt; // 0x630(0x08)
	struct USizeBox* Size_Word; // 0x638(0x08)
	struct USolarTextBlock* TextBlock_StarNum; // 0x640(0x08)
	struct UUI_Rank_ImageNum_C* UI_Rank_ImageNum; // 0x648(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Detail; // 0x650(0x08)
	int32_t LevelID; // 0x658(0x04)
	bool Star; // 0x65c(0x01)
	char pad_65D[0x3]; // 0x65d(0x03)
	int32_t IconSize; // 0x660(0x04)
	struct FVector2D TxtSize; // 0x664(0x08)
	struct FVector2D WordSize; // 0x66c(0x08)

	void FormatViewCopy(int32_t RankLevelID, int32_t RankScore, int32_t LegendRank); // Function UI_Rank_Icon_Small.UI_Rank_Icon_Small_C.FormatViewCopy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnSolarUIOpened(); // Function UI_Rank_Icon_Small.UI_Rank_Icon_Small_C.OnSolarUIOpened // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void FormatViewJustIconCopy(int32_t LevelID); // Function UI_Rank_Icon_Small.UI_Rank_Icon_Small_C.FormatViewJustIconCopy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnSolarUIClosed(); // Function UI_Rank_Icon_Small.UI_Rank_Icon_Small_C.OnSolarUIClosed // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function UI_Rank_Icon_Small.UI_Rank_Icon_Small_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_Rank_Icon_Small.UI_Rank_Icon_Small_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void FormatViewJustIcon(int32_t LevelID); // Function UI_Rank_Icon_Small.UI_Rank_Icon_Small_C.FormatViewJustIcon // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void SetStar(bool Star); // Function UI_Rank_Icon_Small.UI_Rank_Icon_Small_C.SetStar // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FormatView(int32_t RankLevelID, int32_t RankScore, int32_t LegendRank); // Function UI_Rank_Icon_Small.UI_Rank_Icon_Small_C.FormatView // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void PreConstruct(bool IsDesignTime); // Function UI_Rank_Icon_Small.UI_Rank_Icon_Small_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetRankIconView(int32_t Param); // Function UI_Rank_Icon_Small.UI_Rank_Icon_Small_C.SetRankIconView // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Rank_Icon_Small(int32_t EntryPoint); // Function UI_Rank_Icon_Small.UI_Rank_Icon_Small_C.ExecuteUbergraph_UI_Rank_Icon_Small // (Final|UbergraphFunction) // @ game+0x5764a50
};

