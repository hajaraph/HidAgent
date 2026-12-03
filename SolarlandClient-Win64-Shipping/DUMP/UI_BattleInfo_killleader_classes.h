// WidgetBlueprintGeneratedClass UI_BattleInfo_killleader.UI_BattleInfo_killleader_C
// Size: 0x6d4 (Inherited: 0x6a0)
struct UUI_BattleInfo_killleader_C : UUINoticeKillLeaderInfo {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6a0(0x08)
	struct UWidgetAnimation* Common_Anim; // 0x6a8(0x08)
	struct UWidgetAnimation* Special_Anim; // 0x6b0(0x08)
	struct UUI_Component_HUDBlur_C* Blur_BattleInfo; // 0x6b8(0x08)
	struct UImage* Img_KillBar_Common; // 0x6c0(0x08)
	struct USolarRichTextBlock* text_killleader; // 0x6c8(0x08)
	int32_t swticher_num; // 0x6d0(0x04)

	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_BattleInfo_killleader.UI_BattleInfo_killleader_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	int32_t RefreshSwticher(); // Function UI_BattleInfo_killleader.UI_BattleInfo_killleader_C.RefreshSwticher // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_BattleInfo_killleader.UI_BattleInfo_killleader_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BattleInfo_killleader(int32_t EntryPoint); // Function UI_BattleInfo_killleader.UI_BattleInfo_killleader_C.ExecuteUbergraph_UI_BattleInfo_killleader // (Final|UbergraphFunction) // @ game+0x5764a50
};

