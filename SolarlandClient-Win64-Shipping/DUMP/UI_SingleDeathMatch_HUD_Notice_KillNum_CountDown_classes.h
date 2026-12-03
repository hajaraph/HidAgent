// WidgetBlueprintGeneratedClass UI_SingleDeathMatch_HUD_Notice_KillNum_CountDown.UI_SingleDeathMatch_HUD_Notice_KillNum_CountDown_C
// Size: 0x6f8 (Inherited: 0x6b8)
struct UUI_SingleDeathMatch_HUD_Notice_KillNum_CountDown_C : UUINotice_KillNumCountdown {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6b8(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6c0(0x08)
	struct UImage* Img_KillKing; // 0x6c8(0x08)
	struct UImage* Img_RoleHead; // 0x6d0(0x08)
	struct USolarTextBlock* Txt_KillNum; // 0x6d8(0x08)
	struct USolarTextBlock* Txt_PlayerName; // 0x6e0(0x08)
	struct FString String; // 0x6e8(0x10)

	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_SingleDeathMatch_HUD_Notice_KillNum_CountDown.UI_SingleDeathMatch_HUD_Notice_KillNum_CountDown_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnWidgetRefreshNotice(); // Function UI_SingleDeathMatch_HUD_Notice_KillNum_CountDown.UI_SingleDeathMatch_HUD_Notice_KillNum_CountDown_C.OnWidgetRefreshNotice // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_SingleDeathMatch_HUD_Notice_KillNum_CountDown(int32_t EntryPoint); // Function UI_SingleDeathMatch_HUD_Notice_KillNum_CountDown.UI_SingleDeathMatch_HUD_Notice_KillNum_CountDown_C.ExecuteUbergraph_UI_SingleDeathMatch_HUD_Notice_KillNum_CountDown // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

