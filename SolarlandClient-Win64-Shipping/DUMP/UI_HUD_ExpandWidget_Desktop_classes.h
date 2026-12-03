// WidgetBlueprintGeneratedClass UI_HUD_ExpandWidget_Desktop.UI_HUD_ExpandWidget_Desktop_C
// Size: 0x741 (Inherited: 0x700)
struct UUI_HUD_ExpandWidget_Desktop_C : UDesktopRoleSkillExpandWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x700(0x08)
	struct UCanvasPanel* CanvasPanel_Size; // 0x708(0x08)
	struct UHorizontalBox* HorizontalBox_Prompt_M; // 0x710(0x08)
	struct UImage* Img_Bg; // 0x718(0x08)
	struct UImage* img_Forbid_2; // 0x720(0x08)
	struct UUI_KeyPrompt_C* KeyPrompt_Fire_M; // 0x728(0x08)
	struct UProgressBar* Progress_CD; // 0x730(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_KeyPrompt; // 0x738(0x08)
	enum class E_SkllKeyAlign_Type_Desktop KeyAlign; // 0x740(0x01)

	void SetKeyPromtAlign(enum class E_SkllKeyAlign_Type_Desktop KeyAlign); // Function UI_HUD_ExpandWidget_Desktop.UI_HUD_ExpandWidget_Desktop_C.SetKeyPromtAlign // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetKeyPrompts(struct FString InActionNameFire, struct FString InActionNameCancel, bool bShowKeyPrompts); // Function UI_HUD_ExpandWidget_Desktop.UI_HUD_ExpandWidget_Desktop_C.SetKeyPrompts // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_ExpandWidget_Desktop.UI_HUD_ExpandWidget_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_ExpandWidget_Desktop(int32_t EntryPoint); // Function UI_HUD_ExpandWidget_Desktop.UI_HUD_ExpandWidget_Desktop_C.ExecuteUbergraph_UI_HUD_ExpandWidget_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

