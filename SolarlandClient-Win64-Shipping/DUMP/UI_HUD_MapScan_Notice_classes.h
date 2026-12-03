// WidgetBlueprintGeneratedClass UI_HUD_MapScan_Notice.UI_HUD_MapScan_Notice_C
// Size: 0x860 (Inherited: 0x7c8)
struct UUI_HUD_MapScan_Notice_C : UUINoticeMapScan {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x7c8(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x7d0(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x7d8(0x08)
	struct UImage* Img_Icon; // 0x7e0(0x08)
	struct USolarImage* Img_Icon_bg; // 0x7e8(0x08)
	struct USolarImage* Img_Txt_bg; // 0x7f0(0x08)
	struct UOverlay* Overlay_2; // 0x7f8(0x08)
	struct USolarRichTextBlock* Txt_Ballte_Notice; // 0x800(0x08)
	struct USolarTextBlock* Txt_Lv3; // 0x808(0x08)
	struct TMap<struct FString, struct FString> NoticeParam; // 0x810(0x50)

	void IsOB(bool& NewParam); // Function UI_HUD_MapScan_Notice.UI_HUD_MapScan_Notice_C.IsOB // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void StartNotice(struct FNoticeData& InNoticeData); // Function UI_HUD_MapScan_Notice.UI_HUD_MapScan_Notice_C.StartNotice // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_MapScan_Notice.UI_HUD_MapScan_Notice_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_MapScan_Notice(int32_t EntryPoint); // Function UI_HUD_MapScan_Notice.UI_HUD_MapScan_Notice_C.ExecuteUbergraph_UI_HUD_MapScan_Notice // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

