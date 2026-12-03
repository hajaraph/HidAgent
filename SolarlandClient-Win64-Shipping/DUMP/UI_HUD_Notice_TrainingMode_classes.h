// WidgetBlueprintGeneratedClass UI_HUD_Notice_TrainingMode.UI_HUD_Notice_TrainingMode_C
// Size: 0x760 (Inherited: 0x738)
struct UUI_HUD_Notice_TrainingMode_C : UUINoticeTrainingModeMenu {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x738(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x740(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x748(0x08)
	struct UImage* Img_Txt_bg; // 0x750(0x08)
	struct UImage* Img_Txt_bg_2; // 0x758(0x08)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_Notice_TrainingMode.UI_HUD_Notice_TrainingMode_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_Notice_TrainingMode.UI_HUD_Notice_TrainingMode_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetNoticeText(struct FString InText); // Function UI_HUD_Notice_TrainingMode.UI_HUD_Notice_TrainingMode_C.SetNoticeText // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_Notice_TrainingMode.UI_HUD_Notice_TrainingMode_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ShowNotice(struct FString Text, float Duration); // Function UI_HUD_Notice_TrainingMode.UI_HUD_Notice_TrainingMode_C.ShowNotice // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Notice_TrainingMode.UI_HUD_Notice_TrainingMode_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ShowNoticeSlot(int32_t Index, struct FString NoticeKey, bool bIsOn); // Function UI_HUD_Notice_TrainingMode.UI_HUD_Notice_TrainingMode_C.ShowNoticeSlot // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_TrainingMode(int32_t EntryPoint); // Function UI_HUD_Notice_TrainingMode.UI_HUD_Notice_TrainingMode_C.ExecuteUbergraph_UI_HUD_Notice_TrainingMode // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

