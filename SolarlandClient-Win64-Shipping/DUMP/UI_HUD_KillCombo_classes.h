// WidgetBlueprintGeneratedClass UI_HUD_KillCombo.UI_HUD_KillCombo_C
// Size: 0x7c0 (Inherited: 0x6f0)
struct UUI_HUD_KillCombo_C : UUINoticeKillCombo {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6f0(0x08)
	struct UWidgetAnimation* Anim_ACE_quit; // 0x6f8(0x08)
	struct UWidgetAnimation* Anim_ACE_in; // 0x700(0x08)
	struct UWidgetAnimation* Anim_knockdown_quit; // 0x708(0x08)
	struct UWidgetAnimation* Anim_knockdown_in; // 0x710(0x08)
	struct UWidgetAnimation* Anim_End_quit; // 0x718(0x08)
	struct UWidgetAnimation* Anim_End_in; // 0x720(0x08)
	struct UWidgetAnimation* Anim_kill_quit; // 0x728(0x08)
	struct UWidgetAnimation* Anim_kill_in; // 0x730(0x08)
	struct UWidgetAnimation* Anim_shutdown_quit; // 0x738(0x08)
	struct UWidgetAnimation* Anim_shutdown_loop; // 0x740(0x08)
	struct UWidgetAnimation* Anim_shutdown_in; // 0x748(0x08)
	struct UImage* bg_dec; // 0x750(0x08)
	struct UImage* Img_Combo_2; // 0x758(0x08)
	struct UImage* Img_End; // 0x760(0x08)
	struct UImage* Img_Glow; // 0x768(0x08)
	struct USolarImage* img_head_killer; // 0x770(0x08)
	struct USolarImage* img_head_victim; // 0x778(0x08)
	struct UImage* Img_Knockdown; // 0x780(0x08)
	struct UCanvasPanel* panel_revenge; // 0x788(0x08)
	struct USolarTextBlock* text_combo; // 0x790(0x08)
	struct USolarTextBlock* text_name_killer; // 0x798(0x08)
	struct USolarTextBlock* text_name_victim; // 0x7a0(0x08)
	struct USolarTextBlock* text_shutdown_info; // 0x7a8(0x08)
	struct USolarTextBlock* Txt_shutdown_killleader; // 0x7b0(0x08)
	struct USolarRichTextBlock* Txt_Terminator; // 0x7b8(0x08)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_KillCombo.UI_HUD_KillCombo_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_KillCombo.UI_HUD_KillCombo_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Set Head(); // Function UI_HUD_KillCombo.UI_HUD_KillCombo_C.Set Head // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_KillCombo.UI_HUD_KillCombo_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnSlotAnimationFinished(); // Function UI_HUD_KillCombo.UI_HUD_KillCombo_C.OnSlotAnimationFinished // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_KillCombo(int32_t EntryPoint); // Function UI_HUD_KillCombo.UI_HUD_KillCombo_C.ExecuteUbergraph_UI_HUD_KillCombo // (Final|UbergraphFunction) // @ game+0x5764a50
};

