// WidgetBlueprintGeneratedClass UI_HUD_Notice_OutOfBounds.UI_HUD_Notice_OutOfBounds_C
// Size: 0x718 (Inherited: 0x6e8)
struct UUI_HUD_Notice_OutOfBounds_C : UUINoticeOutbound {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6e8(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x6f0(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6f8(0x08)
	struct UImage* Img_Icon; // 0x700(0x08)
	struct UImage* Img_Icon_bg; // 0x708(0x08)
	struct UImage* Img_Txt_bg; // 0x710(0x08)

	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Notice_OutOfBounds.UI_HUD_Notice_OutOfBounds_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_OutOfBounds(int32_t EntryPoint); // Function UI_HUD_Notice_OutOfBounds.UI_HUD_Notice_OutOfBounds_C.ExecuteUbergraph_UI_HUD_Notice_OutOfBounds // (Final|UbergraphFunction) // @ game+0x5764a50
};

