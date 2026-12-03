// WidgetBlueprintGeneratedClass UI_HUD_Notice_ArmsRace.UI_HUD_Notice_ArmsRace_C
// Size: 0x6c8 (Inherited: 0x698)
struct UUI_HUD_Notice_ArmsRace_C : UUINoticeBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x698(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x6a0(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6a8(0x08)
	struct UImage* Img_Icon; // 0x6b0(0x08)
	struct USolarRichTextBlock* Txt_Battle_Notice; // 0x6b8(0x08)
	struct USolarTextBlock* Txt_Name; // 0x6c0(0x08)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_Notice_ArmsRace.UI_HUD_Notice_ArmsRace_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_Notice_ArmsRace.UI_HUD_Notice_ArmsRace_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Notice_ArmsRace.UI_HUD_Notice_ArmsRace_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_ArmsRace(int32_t EntryPoint); // Function UI_HUD_Notice_ArmsRace.UI_HUD_Notice_ArmsRace_C.ExecuteUbergraph_UI_HUD_Notice_ArmsRace // (Final|UbergraphFunction) // @ game+0x5764a50
};

