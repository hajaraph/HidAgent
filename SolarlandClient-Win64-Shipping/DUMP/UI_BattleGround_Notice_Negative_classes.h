// WidgetBlueprintGeneratedClass UI_BattleGround_Notice_Negative.UI_BattleGround_Notice_Negative_C
// Size: 0x6d0 (Inherited: 0x698)
struct UUI_BattleGround_Notice_Negative_C : UUI_NoticeBase_C {
	struct UWidgetAnimation* Anim_Exit; // 0x698(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6a0(0x08)
	struct UBackgroundBlur* Blur_Mask; // 0x6a8(0x08)
	struct UImage* Img_Icon; // 0x6b0(0x08)
	struct USolarImage* Img_Icon_bg; // 0x6b8(0x08)
	struct USolarImage* Img_Txt_bg; // 0x6c0(0x08)
	struct USolarRichTextBlock* Txt_Battle_Notice; // 0x6c8(0x08)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_BattleGround_Notice_Negative.UI_BattleGround_Notice_Negative_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_BattleGround_Notice_Negative.UI_BattleGround_Notice_Negative_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

