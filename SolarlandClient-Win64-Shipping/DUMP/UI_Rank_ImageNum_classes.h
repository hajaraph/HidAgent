// WidgetBlueprintGeneratedClass UI_Rank_ImageNum.UI_Rank_ImageNum_C
// Size: 0x62c (Inherited: 0x608)
struct UUI_Rank_ImageNum_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_LegendRank1; // 0x610(0x08)
	struct UImage* Img_LegendRank2; // 0x618(0x08)
	struct UImage* Img_LegendRank3; // 0x620(0x08)
	int32_t Number; // 0x628(0x04)

	void SetWidgetNumer(struct UImage* Widget, int32_t Number); // Function UI_Rank_ImageNum.UI_Rank_ImageNum_C.SetWidgetNumer // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetNumber(int32_t Number); // Function UI_Rank_ImageNum.UI_Rank_ImageNum_C.SetNumber // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Rank_ImageNum.UI_Rank_ImageNum_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Rank_ImageNum(int32_t EntryPoint); // Function UI_Rank_ImageNum.UI_Rank_ImageNum_C.ExecuteUbergraph_UI_Rank_ImageNum // (Final|UbergraphFunction) // @ game+0x5764a50
};

