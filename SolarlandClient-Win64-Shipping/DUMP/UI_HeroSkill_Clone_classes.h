// WidgetBlueprintGeneratedClass UI_HeroSkill_Clone.UI_HeroSkill_Clone_C
// Size: 0x658 (Inherited: 0x620)
struct UUI_HeroSkill_Clone_C : UHUD_MarkDoppelgangerExchange {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x620(0x08)
	struct UImage* Img_Arrow; // 0x628(0x08)
	struct UImage* Img_Clone; // 0x630(0x08)
	struct UCanvasPanel* Panel_Arrow; // 0x638(0x08)
	struct UWidgetSwitcher* Switcher_Key; // 0x640(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Super; // 0x648(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Tactical; // 0x650(0x08)

	void SetDoppelgangerType(bool bSuper); // Function UI_HeroSkill_Clone.UI_HeroSkill_Clone_C.SetDoppelgangerType // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HeroSkill_Clone(int32_t EntryPoint); // Function UI_HeroSkill_Clone.UI_HeroSkill_Clone_C.ExecuteUbergraph_UI_HeroSkill_Clone // (Final|UbergraphFunction) // @ game+0x5764a50
};

