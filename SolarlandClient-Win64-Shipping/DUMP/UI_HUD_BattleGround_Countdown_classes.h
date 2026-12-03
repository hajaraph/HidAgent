// WidgetBlueprintGeneratedClass UI_HUD_BattleGround_Countdown.UI_HUD_BattleGround_Countdown_C
// Size: 0x650 (Inherited: 0x620)
struct UUI_HUD_BattleGround_Countdown_C : UMirrorWorldCountDownWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x620(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x628(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x630(0x08)
	struct UUI_Component_HUDBlur_C* Blur; // 0x638(0x08)
	struct UImage* Img_Bg; // 0x640(0x08)
	struct USolarTextBlock* Txt_Content; // 0x648(0x08)

	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_BattleGround_Countdown.UI_HUD_BattleGround_Countdown_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_BattleGround_Countdown(int32_t EntryPoint); // Function UI_HUD_BattleGround_Countdown.UI_HUD_BattleGround_Countdown_C.ExecuteUbergraph_UI_HUD_BattleGround_Countdown // (Final|UbergraphFunction) // @ game+0x5764a50
};

