// WidgetBlueprintGeneratedClass UI_HUD_Notice_LevelUp.UI_HUD_Notice_LevelUp_C
// Size: 0x704 (Inherited: 0x698)
struct UUI_HUD_Notice_LevelUp_C : UUINoticeLevelUp {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x698(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x6a0(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6a8(0x08)
	struct UImage* Img_Core_Light; // 0x6b0(0x08)
	struct UImage* Img_Core_New_2; // 0x6b8(0x08)
	struct UImage* Img_VX_Glow_2; // 0x6c0(0x08)
	struct UImage* Img_VX_Glow_4; // 0x6c8(0x08)
	struct USolarTextBlock* Txt_LevelUp; // 0x6d0(0x08)
	struct FSlateColor NoticeColor; // 0x6d8(0x28)
	int32_t LvL; // 0x700(0x04)

	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_Notice_LevelUp.UI_HUD_Notice_LevelUp_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_Notice_LevelUp.UI_HUD_Notice_LevelUp_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateLevelAndColor(int32_t NewParam); // Function UI_HUD_Notice_LevelUp.UI_HUD_Notice_LevelUp_C.UpdateLevelAndColor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Notice_LevelUp.UI_HUD_Notice_LevelUp_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ShowLevelUp(int32_t NewLevel); // Function UI_HUD_Notice_LevelUp.UI_HUD_Notice_LevelUp_C.ShowLevelUp // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_LevelUp(int32_t EntryPoint); // Function UI_HUD_Notice_LevelUp.UI_HUD_Notice_LevelUp_C.ExecuteUbergraph_UI_HUD_Notice_LevelUp // (Final|UbergraphFunction) // @ game+0x5764a50
};

