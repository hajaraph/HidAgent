// WidgetBlueprintGeneratedClass BattleUI_Score.BattleUI_Score_C
// Size: 0x6b8 (Inherited: 0x650)
struct UBattleUI_Score_C : UHUDBattleUIScore {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x650(0x08)
	struct UUI_Component_HUDBlur_C* Blur_Bg; // 0x658(0x08)
	struct UHorizontalBox* HorizontalBox_Assist; // 0x660(0x08)
	struct UHorizontalBox* HorizontalBox_CauseDamage; // 0x668(0x08)
	struct UHorizontalBox* HorizontalBox_TextKillNum; // 0x670(0x08)
	struct UImage* Image_Bg; // 0x678(0x08)
	struct UImage* Image_Bg_2; // 0x680(0x08)
	struct UImage* Image_BG_Grid01; // 0x688(0x08)
	struct UImage* Image_BG_Grid03; // 0x690(0x08)
	struct UImage* Image_BG_Grid04; // 0x698(0x08)
	struct UImage* Image_BG_KillLeader; // 0x6a0(0x08)
	struct UInvalidationBox* InvalidationBox_1; // 0x6a8(0x08)
	struct USolarTextBlock* Txt_Team; // 0x6b0(0x08)

	struct FString GetModuleName(); // Function BattleUI_Score.BattleUI_Score_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void Construct(); // Function BattleUI_Score.BattleUI_Score_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetHasViewTarget(bool bHasViewTarget); // Function BattleUI_Score.BattleUI_Score_C.SetHasViewTarget // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BattleUI_Score(int32_t EntryPoint); // Function BattleUI_Score.BattleUI_Score_C.ExecuteUbergraph_BattleUI_Score // (Final|UbergraphFunction) // @ game+0x5764a50
};

