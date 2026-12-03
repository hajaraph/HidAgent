// WidgetBlueprintGeneratedClass UI_HUD_Notice_Compensation.UI_HUD_Notice_Compensation_C
// Size: 0x6d0 (Inherited: 0x698)
struct UUI_HUD_Notice_Compensation_C : UUINoticeCompensation {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x698(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x6a0(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6a8(0x08)
	struct UImage* Img_Icon; // 0x6b0(0x08)
	struct UImage* Img_Icon_bg; // 0x6b8(0x08)
	struct UImage* Img_Txt_bg; // 0x6c0(0x08)
	struct USolarRichTextBlock* Txt_Battle_Notice; // 0x6c8(0x08)

	void UpdateStyle(struct FNoticeData& NoticeData); // Function UI_HUD_Notice_Compensation.UI_HUD_Notice_Compensation_C.UpdateStyle // (Event|Protected|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_Notice_Compensation.UI_HUD_Notice_Compensation_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_Notice_Compensation.UI_HUD_Notice_Compensation_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_Notice_Compensation.UI_HUD_Notice_Compensation_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Notice_Compensation.UI_HUD_Notice_Compensation_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_Compensation(int32_t EntryPoint); // Function UI_HUD_Notice_Compensation.UI_HUD_Notice_Compensation_C.ExecuteUbergraph_UI_HUD_Notice_Compensation // (Final|UbergraphFunction) // @ game+0x5764a50
};

