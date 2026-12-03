// WidgetBlueprintGeneratedClass UI_HUD_Notice_Lv4.UI_HUD_Notice_Lv4_C
// Size: 0x6b8 (Inherited: 0x698)
struct UUI_HUD_Notice_Lv4_C : UUI_NoticeBase_C {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x698(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x6a0(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6a8(0x08)
	struct USolarRichTextBlock* Txt_Battle_Notice; // 0x6b0(0x08)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_Notice_Lv4.UI_HUD_Notice_Lv4_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_Notice_Lv4.UI_HUD_Notice_Lv4_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Notice_Lv4.UI_HUD_Notice_Lv4_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_Lv4(int32_t EntryPoint); // Function UI_HUD_Notice_Lv4.UI_HUD_Notice_Lv4_C.ExecuteUbergraph_UI_HUD_Notice_Lv4 // (Final|UbergraphFunction) // @ game+0x5764a50
};

