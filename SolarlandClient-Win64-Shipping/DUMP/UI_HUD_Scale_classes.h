// WidgetBlueprintGeneratedClass UI_HUD_Scale.UI_HUD_Scale_C
// Size: 0x799 (Inherited: 0x718)
struct UUI_HUD_Scale_C : UHUD_SkydiveScale {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x718(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x720(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x728(0x08)
	struct UTextBlock* AltitudeText; // 0x730(0x08)
	struct UImage* GroundAltitudeScale; // 0x738(0x08)
	struct UImage* img_Altitude; // 0x740(0x08)
	struct UImage* img_Altitude_Arrow; // 0x748(0x08)
	struct UImage* Img_Speed; // 0x750(0x08)
	struct UImage* img_Speed_Arrow; // 0x758(0x08)
	struct UCanvasPanel* Panel_Altitude; // 0x760(0x08)
	struct UCanvasPanel* Panel_Passive; // 0x768(0x08)
	struct UCanvasPanel* Panel_Speed; // 0x770(0x08)
	struct UTextBlock* SpeedText; // 0x778(0x08)
	struct USolarTextBlock* Txt_Altitude; // 0x780(0x08)
	struct USolarTextBlock* Txt_Ground; // 0x788(0x08)
	struct USolarTextBlock* Txt_Speed; // 0x790(0x08)
	enum class E_Scale_State ScaleState; // 0x798(0x01)

	void SetScaleState(enum class E_Scale_State ScaleState); // Function UI_HUD_Scale.UI_HUD_Scale_C.SetScaleState // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateSpeedDisplayContent(struct FText& Content); // Function UI_HUD_Scale.UI_HUD_Scale_C.UpdateSpeedDisplayContent // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateAltitudeDisplayContent(struct FText& Content); // Function UI_HUD_Scale.UI_HUD_Scale_C.UpdateAltitudeDisplayContent // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Scale.UI_HUD_Scale_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void K2_OnSkydiveStateChanged(bool bInFly, bool bHasPassiveSkill); // Function UI_HUD_Scale.UI_HUD_Scale_C.K2_OnSkydiveStateChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Scale.UI_HUD_Scale_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Scale(int32_t EntryPoint); // Function UI_HUD_Scale.UI_HUD_Scale_C.ExecuteUbergraph_UI_HUD_Scale // (Final|UbergraphFunction) // @ game+0x5764a50
};

