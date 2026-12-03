// WidgetBlueprintGeneratedClass UI_HUD_Notice_Theft.UI_HUD_Notice_Theft_C
// Size: 0x6f0 (Inherited: 0x6c0)
struct UUI_HUD_Notice_Theft_C : UUINoticeSteal {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6c0(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x6c8(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6d0(0x08)
	struct UImage* Img_Icon; // 0x6d8(0x08)
	struct UImage* Img_Sigh; // 0x6e0(0x08)
	struct USolarImage* Img_Txt_bg; // 0x6e8(0x08)

	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Notice_Theft.UI_HUD_Notice_Theft_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_Theft(int32_t EntryPoint); // Function UI_HUD_Notice_Theft.UI_HUD_Notice_Theft_C.ExecuteUbergraph_UI_HUD_Notice_Theft // (Final|UbergraphFunction) // @ game+0x5764a50
};

