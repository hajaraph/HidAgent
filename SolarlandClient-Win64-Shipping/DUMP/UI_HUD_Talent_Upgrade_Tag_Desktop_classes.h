// WidgetBlueprintGeneratedClass UI_HUD_Talent_Upgrade_Tag_Desktop.UI_HUD_Talent_Upgrade_Tag_Desktop_C
// Size: 0x621 (Inherited: 0x608)
struct UUI_HUD_Talent_Upgrade_Tag_Desktop_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_Bg_Arrow; // 0x610(0x08)
	struct UCanvasPanel* Panel_Tag; // 0x618(0x08)
	bool IsArrowVisible; // 0x620(0x01)

	void SetArrowVisibility(bool IsArrowVisible); // Function UI_HUD_Talent_Upgrade_Tag_Desktop.UI_HUD_Talent_Upgrade_Tag_Desktop_C.SetArrowVisibility // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Talent_Upgrade_Tag_Desktop.UI_HUD_Talent_Upgrade_Tag_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Talent_Upgrade_Tag_Desktop(int32_t EntryPoint); // Function UI_HUD_Talent_Upgrade_Tag_Desktop.UI_HUD_Talent_Upgrade_Tag_Desktop_C.ExecuteUbergraph_UI_HUD_Talent_Upgrade_Tag_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

