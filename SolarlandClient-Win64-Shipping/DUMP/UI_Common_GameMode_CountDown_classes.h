// WidgetBlueprintGeneratedClass UI_Common_GameMode_CountDown.UI_Common_GameMode_CountDown_C
// Size: 0x644 (Inherited: 0x620)
struct UUI_Common_GameMode_CountDown_C : UUI_Common_GameMode_Countdown {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x620(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x628(0x08)
	struct UTextBlock* Txt_CountNum; // 0x630(0x08)
	struct FVector2D Shear; // 0x638(0x08)
	int32_t Size; // 0x640(0x04)

	void SetModeType(); // Function UI_Common_GameMode_CountDown.UI_Common_GameMode_CountDown_C.SetModeType // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetCountdown(int32_t Countdown); // Function UI_Common_GameMode_CountDown.UI_Common_GameMode_CountDown_C.SetCountdown // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Common_GameMode_CountDown.UI_Common_GameMode_CountDown_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_Common_GameMode_CountDown.UI_Common_GameMode_CountDown_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetCountdownForDisplay(int32_t Countdown); // Function UI_Common_GameMode_CountDown.UI_Common_GameMode_CountDown_C.SetCountdownForDisplay // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Common_GameMode_CountDown(int32_t EntryPoint); // Function UI_Common_GameMode_CountDown.UI_Common_GameMode_CountDown_C.ExecuteUbergraph_UI_Common_GameMode_CountDown // (Final|UbergraphFunction) // @ game+0x5764a50
};

