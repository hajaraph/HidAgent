// WidgetBlueprintGeneratedClass UI_HUD_Notice_SkydivingCaptain.UI_HUD_Notice_SkydivingCaptain_C
// Size: 0x6f1 (Inherited: 0x698)
struct UUI_HUD_Notice_SkydivingCaptain_C : UUINoticeSkydivingCaptain {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x698(0x08)
	struct UWidgetAnimation* Anim_Captain_Enter; // 0x6a0(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x6a8(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6b0(0x08)
	struct UCanvasPanel* CanvasPanel_1; // 0x6b8(0x08)
	struct UImage* Img_Notice_Icon; // 0x6c0(0x08)
	struct UImage* Img_Txt_bg; // 0x6c8(0x08)
	struct USolarRichTextBlock* Txt_Battle_Notice; // 0x6d0(0x08)
	bool Captain; // 0x6d8(0x01)
	char pad_6D9[0x7]; // 0x6d9(0x07)
	struct FString CaptainSoundEvent; // 0x6e0(0x10)
	bool bAlreadyShowing; // 0x6f0(0x01)

	void ConstructCopy(); // Function UI_HUD_Notice_SkydivingCaptain.UI_HUD_Notice_SkydivingCaptain_C.ConstructCopy // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Destruct(); // Function UI_HUD_Notice_SkydivingCaptain.UI_HUD_Notice_SkydivingCaptain_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_HUD_Notice_SkydivingCaptain.UI_HUD_Notice_SkydivingCaptain_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SequenceEvent__ENTRYPOINTUI_HUD_Notice_SkydivingCaptain_1(struct UCanvasPanel* CanvasPanel_1); // Function UI_HUD_Notice_SkydivingCaptain.UI_HUD_Notice_SkydivingCaptain_C.SequenceEvent__ENTRYPOINTUI_HUD_Notice_SkydivingCaptain_1 // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool IsAlreadyShowing(); // Function UI_HUD_Notice_SkydivingCaptain.UI_HUD_Notice_SkydivingCaptain_C.IsAlreadyShowing // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void InvalidateThisPrepass(); // Function UI_HUD_Notice_SkydivingCaptain.UI_HUD_Notice_SkydivingCaptain_C.InvalidateThisPrepass // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshContent(int32_t TeamIndex, struct FString playerName, bool bLocalPlayerIsLeader, bool IsFollowLeader); // Function UI_HUD_Notice_SkydivingCaptain.UI_HUD_Notice_SkydivingCaptain_C.RefreshContent // (Event|Protected|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_Notice_SkydivingCaptain.UI_HUD_Notice_SkydivingCaptain_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_Notice_SkydivingCaptain.UI_HUD_Notice_SkydivingCaptain_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetCaptain(bool Captain); // Function UI_HUD_Notice_SkydivingCaptain.UI_HUD_Notice_SkydivingCaptain_C.SetCaptain // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayAppearSound(struct UCanvasPanel* CanvasPanel_1); // Function UI_HUD_Notice_SkydivingCaptain.UI_HUD_Notice_SkydivingCaptain_C.PlayAppearSound // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Notice_SkydivingCaptain.UI_HUD_Notice_SkydivingCaptain_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_Notice_SkydivingCaptain.UI_HUD_Notice_SkydivingCaptain_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Update(); // Function UI_HUD_Notice_SkydivingCaptain.UI_HUD_Notice_SkydivingCaptain_C.Update // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_SkydivingCaptain(int32_t EntryPoint); // Function UI_HUD_Notice_SkydivingCaptain.UI_HUD_Notice_SkydivingCaptain_C.ExecuteUbergraph_UI_HUD_Notice_SkydivingCaptain // (Final|UbergraphFunction) // @ game+0x5764a50
};

