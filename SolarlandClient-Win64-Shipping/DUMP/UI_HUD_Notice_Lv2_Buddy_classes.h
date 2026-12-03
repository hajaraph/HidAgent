// WidgetBlueprintGeneratedClass UI_HUD_Notice_Lv2_Buddy.UI_HUD_Notice_Lv2_Buddy_C
// Size: 0x6d0 (Inherited: 0x698)
struct UUI_HUD_Notice_Lv2_Buddy_C : UUI_NoticeBase_C {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x698(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x6a0(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6a8(0x08)
	struct UImage* Img_Icon; // 0x6b0(0x08)
	struct UImage* Img_Icon_bg; // 0x6b8(0x08)
	struct UImage* Img_Txt_bg; // 0x6c0(0x08)
	struct USolarRichTextBlock* Txt_Battle_Notice; // 0x6c8(0x08)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_Notice_Lv2_Buddy.UI_HUD_Notice_Lv2_Buddy_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_Notice_Lv2_Buddy.UI_HUD_Notice_Lv2_Buddy_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_Notice_Lv2_Buddy.UI_HUD_Notice_Lv2_Buddy_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Notice_Lv2_Buddy.UI_HUD_Notice_Lv2_Buddy_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_Lv2_Buddy(int32_t EntryPoint); // Function UI_HUD_Notice_Lv2_Buddy.UI_HUD_Notice_Lv2_Buddy_C.ExecuteUbergraph_UI_HUD_Notice_Lv2_Buddy // (Final|UbergraphFunction) // @ game+0x5764a50
};

