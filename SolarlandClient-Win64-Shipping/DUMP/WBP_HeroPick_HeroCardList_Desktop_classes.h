// WidgetBlueprintGeneratedClass WBP_HeroPick_HeroCardList_Desktop.WBP_HeroPick_HeroCardList_Desktop_C
// Size: 0x771 (Inherited: 0x738)
struct UWBP_HeroPick_HeroCardList_Desktop_C : UUI_HeroPick_HeroCardList_PC {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x738(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x740(0x08)
	struct UUI_Component_LabelGroup_C* LabelGroup; // 0x748(0x08)
	struct UCanvasPanel* Panel_HeroCard; // 0x750(0x08)
	struct UUI_PlayerInfo_Herofighting_TitleSlotGroup_C* RankingInfo; // 0x758(0x08)
	struct USizeBox* Size_Coutdown; // 0x760(0x08)
	struct USolarTextBlock* Txt_Choose; // 0x768(0x08)
	bool IsTraningMode; // 0x770(0x01)

	struct FString GetModuleName(); // Function WBP_HeroPick_HeroCardList_Desktop.WBP_HeroPick_HeroCardList_Desktop_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SequenceEvent__ENTRYPOINTWBP_HeroPick_HeroCardList_Desktop_1(); // Function WBP_HeroPick_HeroCardList_Desktop.WBP_HeroPick_HeroCardList_Desktop_C.SequenceEvent__ENTRYPOINTWBP_HeroPick_HeroCardList_Desktop_1 // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetTraningMode(bool IsTraningMode); // Function WBP_HeroPick_HeroCardList_Desktop.WBP_HeroPick_HeroCardList_Desktop_C.SetTraningMode // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function WBP_HeroPick_HeroCardList_Desktop.WBP_HeroPick_HeroCardList_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function WBP_HeroPick_HeroCardList_Desktop.WBP_HeroPick_HeroCardList_Desktop_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PlayTimeSound(); // Function WBP_HeroPick_HeroCardList_Desktop.WBP_HeroPick_HeroCardList_Desktop_C.PlayTimeSound // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_WBP_HeroPick_HeroCardList_Desktop(int32_t EntryPoint); // Function WBP_HeroPick_HeroCardList_Desktop.WBP_HeroPick_HeroCardList_Desktop_C.ExecuteUbergraph_WBP_HeroPick_HeroCardList_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

