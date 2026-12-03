// WidgetBlueprintGeneratedClass UI_TeamDeathMatch_HUD_Notice_KillNum_CountDown.UI_TeamDeathMatch_HUD_Notice_KillNum_CountDown_C
// Size: 0x700 (Inherited: 0x6b8)
struct UUI_TeamDeathMatch_HUD_Notice_KillNum_CountDown_C : UUINotice_KillNumCountdown {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6b8(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6c0(0x08)
	struct UImage* Img_VX_Glow; // 0x6c8(0x08)
	struct UWidgetSwitcher* Switcher_Line; // 0x6d0(0x08)
	struct USolarTextBlock* Txt_KillNum; // 0x6d8(0x08)
	struct USolarTextBlock* Txt_PlayerName; // 0x6e0(0x08)
	struct FString String; // 0x6e8(0x10)
	int32_t BlueFactionLocID_OB; // 0x6f8(0x04)
	int32_t RedFactionLocID_OB; // 0x6fc(0x04)

	void SetUIByFactionType(bool bIsBlue); // Function UI_TeamDeathMatch_HUD_Notice_KillNum_CountDown.UI_TeamDeathMatch_HUD_Notice_KillNum_CountDown_C.SetUIByFactionType // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_TeamDeathMatch_HUD_Notice_KillNum_CountDown.UI_TeamDeathMatch_HUD_Notice_KillNum_CountDown_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnWidgetRefreshNotice(); // Function UI_TeamDeathMatch_HUD_Notice_KillNum_CountDown.UI_TeamDeathMatch_HUD_Notice_KillNum_CountDown_C.OnWidgetRefreshNotice // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TeamDeathMatch_HUD_Notice_KillNum_CountDown(int32_t EntryPoint); // Function UI_TeamDeathMatch_HUD_Notice_KillNum_CountDown.UI_TeamDeathMatch_HUD_Notice_KillNum_CountDown_C.ExecuteUbergraph_UI_TeamDeathMatch_HUD_Notice_KillNum_CountDown // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

