// WidgetBlueprintGeneratedClass UI_HUD_Notice_UsingBuddy_Common.UI_HUD_Notice_UsingBuddy_Common_C
// Size: 0x6c8 (Inherited: 0x6a8)
struct UUI_HUD_Notice_UsingBuddy_Common_C : UUIBuddyUsingNotice {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6a8(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x6b0(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6b8(0x08)
	struct UImage* Img_Txt_bg; // 0x6c0(0x08)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_Notice_UsingBuddy_Common.UI_HUD_Notice_UsingBuddy_Common_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_Notice_UsingBuddy_Common.UI_HUD_Notice_UsingBuddy_Common_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Notice_UsingBuddy_Common.UI_HUD_Notice_UsingBuddy_Common_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_UsingBuddy_Common(int32_t EntryPoint); // Function UI_HUD_Notice_UsingBuddy_Common.UI_HUD_Notice_UsingBuddy_Common_C.ExecuteUbergraph_UI_HUD_Notice_UsingBuddy_Common // (Final|UbergraphFunction) // @ game+0x5764a50
};

