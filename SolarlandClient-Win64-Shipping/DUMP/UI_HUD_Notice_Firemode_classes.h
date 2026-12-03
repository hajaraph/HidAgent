// WidgetBlueprintGeneratedClass UI_HUD_Notice_Firemode.UI_HUD_Notice_Firemode_C
// Size: 0x6b8 (Inherited: 0x698)
struct UUI_HUD_Notice_Firemode_C : UUI_NoticeBase_C {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x698(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x6a0(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6a8(0x08)
	struct USolarRichTextBlock* Txt_Battle_Notice; // 0x6b0(0x08)

	struct FVector2D GetNoticeSize(); // Function UI_HUD_Notice_Firemode.UI_HUD_Notice_Firemode_C.GetNoticeSize // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_Notice_Firemode.UI_HUD_Notice_Firemode_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_Notice_Firemode.UI_HUD_Notice_Firemode_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetNoticeText(struct FString InText); // Function UI_HUD_Notice_Firemode.UI_HUD_Notice_Firemode_C.SetNoticeText // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_Notice_Firemode.UI_HUD_Notice_Firemode_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ShowNotice(struct FString Text, float Duration); // Function UI_HUD_Notice_Firemode.UI_HUD_Notice_Firemode_C.ShowNotice // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_Firemode(int32_t EntryPoint); // Function UI_HUD_Notice_Firemode.UI_HUD_Notice_Firemode_C.ExecuteUbergraph_UI_HUD_Notice_Firemode // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

