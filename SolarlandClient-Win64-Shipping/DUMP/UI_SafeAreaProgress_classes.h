// WidgetBlueprintGeneratedClass UI_SafeAreaProgress.UI_SafeAreaProgress_C
// Size: 0x7b8 (Inherited: 0x720)
struct UUI_SafeAreaProgress_C : USafeAreaProgressWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x720(0x08)
	struct UWidgetAnimation* Anim_Moving_Exit; // 0x728(0x08)
	struct UWidgetAnimation* Anim_Moving_Enter; // 0x730(0x08)
	struct UUI_HUD_BattleGround_Countdown_C* BattleGround_Countdown; // 0x738(0x08)
	struct UUI_Component_HUDBlur_C* Blur_Moving; // 0x740(0x08)
	struct UUI_Component_HUDBlur_C* Blur_SweepCircle; // 0x748(0x08)
	struct UImage* Img_Info_Bg; // 0x750(0x08)
	struct UImage* Img_SweepCircle_Bg; // 0x758(0x08)
	struct UCanvasPanel* Panel_BattleGround; // 0x760(0x08)
	struct UCanvasPanel* Panel_Moving; // 0x768(0x08)
	struct UCanvasPanel* Panel_MovingInfo; // 0x770(0x08)
	struct UCanvasPanel* Panel_Rebirth; // 0x778(0x08)
	struct UCanvasPanel* Panel_Revive; // 0x780(0x08)
	struct UCanvasPanel* Panel_SafeArea; // 0x788(0x08)
	struct UCanvasPanel* Panel_Sweep; // 0x790(0x08)
	struct UCanvasPanel* TimePanel; // 0x798(0x08)
	struct USolarTextBlock* Txt_Info; // 0x7a0(0x08)
	struct USolarTextBlock* Txt_Time; // 0x7a8(0x08)
	struct UUI_HUD_JetPack_Countdown_Slot_C* UI_HUD_JetPack_Countdown_Slot; // 0x7b0(0x08)

	void SetPanel_RebirthVisibility(bool bVisible); // Function UI_SafeAreaProgress.UI_SafeAreaProgress_C.SetPanel_RebirthVisibility // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function UI_SafeAreaProgress.UI_SafeAreaProgress_C.GetModuleName // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void Finished_7BCF347245C104B0596798B86DB861DB(); // Function UI_SafeAreaProgress.UI_SafeAreaProgress_C.Finished_7BCF347245C104B0596798B86DB861DB // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetAvatarColor(bool IsInSafeArea); // Function UI_SafeAreaProgress.UI_SafeAreaProgress_C.SetAvatarColor // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnSafeAreaFreeze(bool IsFreeze); // Function UI_SafeAreaProgress.UI_SafeAreaProgress_C.OnSafeAreaFreeze // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnDynamicPoisonRunning(bool IsRunning); // Function UI_SafeAreaProgress.UI_SafeAreaProgress_C.OnDynamicPoisonRunning // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_SafeAreaProgress.UI_SafeAreaProgress_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_SafeAreaProgress(int32_t EntryPoint); // Function UI_SafeAreaProgress.UI_SafeAreaProgress_C.ExecuteUbergraph_UI_SafeAreaProgress // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

