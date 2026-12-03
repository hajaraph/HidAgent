// WidgetBlueprintGeneratedClass UI_Component_Ranking.UI_Component_Ranking_C
// Size: 0x675 (Inherited: 0x608)
struct UUI_Component_Ranking_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Loop; // 0x610(0x08)
	struct UImage* Img_Glow; // 0x618(0x08)
	struct UImage* Img_Glow_2; // 0x620(0x08)
	struct UImage* Img_Logo; // 0x628(0x08)
	struct UImage* Img_RankingBg; // 0x630(0x08)
	struct UImage* Img_Star; // 0x638(0x08)
	struct UImage* img_Top3; // 0x640(0x08)
	struct UImage* Img_Wipes_2; // 0x648(0x08)
	struct UImage* Img_Wipes_3; // 0x650(0x08)
	struct USizeBox* SizeBox_69; // 0x658(0x08)
	struct USolarTextBlock* Txt_Ranking; // 0x660(0x08)
	enum class E_RankingType RankingType; // 0x668(0x01)
	char pad_669[0x3]; // 0x669(0x03)
	struct FVector2D Size; // 0x66c(0x08)
	bool IshaveLogo; // 0x674(0x01)

	struct FString GetModuleName(); // Function UI_Component_Ranking.UI_Component_Ranking_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetHaveLogo(bool IshaveLogo); // Function UI_Component_Ranking.UI_Component_Ranking_C.SetHaveLogo // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Set Size(struct FVector2D Size); // Function UI_Component_Ranking.UI_Component_Ranking_C.Set Size // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetRankingState(enum class E_RankingType RankingType); // Function UI_Component_Ranking.UI_Component_Ranking_C.SetRankingState // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Ranking.UI_Component_Ranking_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Ranking(int32_t EntryPoint); // Function UI_Component_Ranking.UI_Component_Ranking_C.ExecuteUbergraph_UI_Component_Ranking // (Final|UbergraphFunction) // @ game+0x5764a50
};

