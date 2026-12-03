// WidgetBlueprintGeneratedClass UI_HUD_Notice_RecycleRespawer.UI_HUD_Notice_RecycleRespawer_C
// Size: 0x6f8 (Inherited: 0x698)
struct UUI_HUD_Notice_RecycleRespawer_C : UUINoticeBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x698(0x08)
	struct UWidgetAnimation* Exit_Anim; // 0x6a0(0x08)
	struct UWidgetAnimation* Enter_Anim; // 0x6a8(0x08)
	struct UWidgetAnimation* Line_Anim_Loop; // 0x6b0(0x08)
	struct UBackgroundBlur* Blur_Mask; // 0x6b8(0x08)
	struct UImage* Image_left; // 0x6c0(0x08)
	struct UImage* Image_Right; // 0x6c8(0x08)
	struct UImage* Img_Notice_Icon_Red; // 0x6d0(0x08)
	struct UImage* Img_Txt_bg; // 0x6d8(0x08)
	struct UImage* Img_Txt_Bg_Left; // 0x6e0(0x08)
	struct UImage* Img_Txt_Bg_Right; // 0x6e8(0x08)
	struct USolarTextBlock* Txt_Notice_Title; // 0x6f0(0x08)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_Notice_RecycleRespawer.UI_HUD_Notice_RecycleRespawer_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_Notice_RecycleRespawer.UI_HUD_Notice_RecycleRespawer_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnAnimationFinished(struct UWidgetAnimation* Animation); // Function UI_HUD_Notice_RecycleRespawer.UI_HUD_Notice_RecycleRespawer_C.OnAnimationFinished // (BlueprintCosmetic|Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_RecycleRespawer(int32_t EntryPoint); // Function UI_HUD_Notice_RecycleRespawer.UI_HUD_Notice_RecycleRespawer_C.ExecuteUbergraph_UI_HUD_Notice_RecycleRespawer // (Final|UbergraphFunction) // @ game+0x5764a50
};

