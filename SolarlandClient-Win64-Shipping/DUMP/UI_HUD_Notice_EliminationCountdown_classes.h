// WidgetBlueprintGeneratedClass UI_HUD_Notice_EliminationCountdown.UI_HUD_Notice_EliminationCountdown_C
// Size: 0x739 (Inherited: 0x6f8)
struct UUI_HUD_Notice_EliminationCountdown_C : UUISafeAreaSignalNotice {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6f8(0x08)
	struct UWidgetAnimation* Anim_Countdown; // 0x700(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x708(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x710(0x08)
	struct UImage* Img_Icon; // 0x718(0x08)
	struct USolarImage* Img_Icon_bg; // 0x720(0x08)
	struct USolarRichTextBlock* Txt_Battle_Notice; // 0x728(0x08)
	struct USolarTextBlock* Txt_Tips; // 0x730(0x08)
	enum class E_EliminationCountdown_Color SignalColor; // 0x738(0x01)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_Notice_EliminationCountdown.UI_HUD_Notice_EliminationCountdown_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_Notice_EliminationCountdown.UI_HUD_Notice_EliminationCountdown_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnVulnerableLevelChanged(int32_t NewLevel, float VulnerableValue); // Function UI_HUD_Notice_EliminationCountdown.UI_HUD_Notice_EliminationCountdown_C.OnVulnerableLevelChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void TriggerWarningEffect(bool IsWarning); // Function UI_HUD_Notice_EliminationCountdown.UI_HUD_Notice_EliminationCountdown_C.TriggerWarningEffect // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_EliminationCountdown(int32_t EntryPoint); // Function UI_HUD_Notice_EliminationCountdown.UI_HUD_Notice_EliminationCountdown_C.ExecuteUbergraph_UI_HUD_Notice_EliminationCountdown // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

