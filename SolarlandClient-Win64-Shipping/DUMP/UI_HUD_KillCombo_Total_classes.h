// WidgetBlueprintGeneratedClass UI_HUD_KillCombo_Total.UI_HUD_KillCombo_Total_C
// Size: 0x800 (Inherited: 0x760)
struct UUI_HUD_KillCombo_Total_C : UUINoticeKillTotal {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x760(0x08)
	struct UWidgetAnimation* Anim_final_quit; // 0x768(0x08)
	struct UWidgetAnimation* Anim_upgrade_quit; // 0x770(0x08)
	struct UWidgetAnimation* Anim_final_in; // 0x778(0x08)
	struct UWidgetAnimation* Anim_upgrade_in; // 0x780(0x08)
	struct UWidgetAnimation* Anim_Quit; // 0x788(0x08)
	struct UWidgetAnimation* Anim_in; // 0x790(0x08)
	struct UImage* bg_dec; // 0x798(0x08)
	struct UImage* Img_3; // 0x7a0(0x08)
	struct UImage* Img_4; // 0x7a8(0x08)
	struct UImage* Img_5; // 0x7b0(0x08)
	struct UImage* Img_6; // 0x7b8(0x08)
	struct UImage* Img_7; // 0x7c0(0x08)
	struct UImage* Img_8; // 0x7c8(0x08)
	struct UImage* img_Combo_base; // 0x7d0(0x08)
	struct UImage* Img_Combo_final; // 0x7d8(0x08)
	struct UImage* img_combo_upgrade; // 0x7e0(0x08)
	struct USolarTextBlock* text_content_base; // 0x7e8(0x08)
	struct USolarTextBlock* text_content_final; // 0x7f0(0x08)
	struct USolarTextBlock* text_content_upgrade; // 0x7f8(0x08)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_KillCombo_Total.UI_HUD_KillCombo_Total_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_KillCombo_Total.UI_HUD_KillCombo_Total_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_KillCombo_Total.UI_HUD_KillCombo_Total_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_KillCombo_Total(int32_t EntryPoint); // Function UI_HUD_KillCombo_Total.UI_HUD_KillCombo_Total_C.ExecuteUbergraph_UI_HUD_KillCombo_Total // (Final|UbergraphFunction) // @ game+0x5764a50
};

