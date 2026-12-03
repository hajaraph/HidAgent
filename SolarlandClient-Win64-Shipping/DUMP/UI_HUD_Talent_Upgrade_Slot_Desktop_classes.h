// WidgetBlueprintGeneratedClass UI_HUD_Talent_Upgrade_Slot_Desktop.UI_HUD_Talent_Upgrade_Slot_Desktop_C
// Size: 0x7e8 (Inherited: 0x6c0)
struct UUI_HUD_Talent_Upgrade_Slot_Desktop_C : UTalentFastHUDSkillWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6c0(0x08)
	struct UWidgetAnimation* Anim_Hover; // 0x6c8(0x08)
	struct UImage* Img_FullLevelMask; // 0x6d0(0x08)
	struct UImage* Img_FullLevelMask_Double; // 0x6d8(0x08)
	struct UImage* Img_Hover_Bg_Skill; // 0x6e0(0x08)
	struct UImage* Img_Hover_Bg_Skill_2; // 0x6e8(0x08)
	struct UImage* Img_Hover_Bg_Skill_3; // 0x6f0(0x08)
	struct UImage* Img_Skill_Bg_Dec_Super; // 0x6f8(0x08)
	struct UImage* Img_Skill_Bg_Dec_Tactical; // 0x700(0x08)
	struct UImage* Img_Skill_Bg_Mask; // 0x708(0x08)
	struct UImage* Img_Skill_Bg_Mask_2; // 0x710(0x08)
	struct UImage* Img_Skill_Bg_Mask_3; // 0x718(0x08)
	struct UImage* Img_Skill_Bg_Super; // 0x720(0x08)
	struct UImage* Img_Skill_Lvl; // 0x728(0x08)
	struct UImage* Img_Skill_Lvl_2; // 0x730(0x08)
	struct UImage* Img_Skill_Lvl_3; // 0x738(0x08)
	struct UImage* Img_Upgradable_Bg; // 0x740(0x08)
	struct UImage* Img_VX_Loop; // 0x748(0x08)
	struct UImage* Img_VX_Loop_2; // 0x750(0x08)
	struct UImage* Img_VX_Loop_3; // 0x758(0x08)
	struct UCanvasPanel* Panel_FullLevel; // 0x760(0x08)
	struct UCanvasPanel* Panel_Hover; // 0x768(0x08)
	struct UCanvasPanel* Panel_Skill; // 0x770(0x08)
	struct UCanvasPanel* Panel_Skill_Double; // 0x778(0x08)
	struct UCanvasPanel* Panel_SkillMask; // 0x780(0x08)
	struct UCanvasPanel* Panel_SkillMask_Double; // 0x788(0x08)
	struct UTextBlock* Txt_Line; // 0x790(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt; // 0x798(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt1; // 0x7a0(0x08)
	bool IsSuperSkill; // 0x7a8(0x01)
	bool IsHover; // 0x7a9(0x01)
	bool IsUpgradable; // 0x7aa(0x01)
	char pad_7AB[0x5]; // 0x7ab(0x05)
	struct FString LevelUpActionName; // 0x7b0(0x10)
	struct FString JetpackModeActionName; // 0x7c0(0x10)
	struct FString SecondSkillActionName; // 0x7d0(0x10)
	struct UImage* Img_Skill_Bg_1_1; // 0x7e0(0x08)

	void SetIsHover(bool bInIsHover); // Function UI_HUD_Talent_Upgrade_Slot_Desktop.UI_HUD_Talent_Upgrade_Slot_Desktop_C.SetIsHover // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetIsSuper(bool bInIsSuper); // Function UI_HUD_Talent_Upgrade_Slot_Desktop.UI_HUD_Talent_Upgrade_Slot_Desktop_C.SetIsSuper // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetState(bool IsUpgradable); // Function UI_HUD_Talent_Upgrade_Slot_Desktop.UI_HUD_Talent_Upgrade_Slot_Desktop_C.SetState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Talent_Upgrade_Slot_Desktop.UI_HUD_Talent_Upgrade_Slot_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_OnHoverUpdate(bool NewHover); // Function UI_HUD_Talent_Upgrade_Slot_Desktop.UI_HUD_Talent_Upgrade_Slot_Desktop_C.BP_OnHoverUpdate // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_OnLevelUpdate(int32_t InLevel, bool IsUpgradable, bool bIsSecondSkill); // Function UI_HUD_Talent_Upgrade_Slot_Desktop.UI_HUD_Talent_Upgrade_Slot_Desktop_C.BP_OnLevelUpdate // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetIsDoubleSkill(bool NewIsDoubleSkill); // Function UI_HUD_Talent_Upgrade_Slot_Desktop.UI_HUD_Talent_Upgrade_Slot_Desktop_C.SetIsDoubleSkill // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnInputDeviceChanged(enum class ECommonInputType InInputType); // Function UI_HUD_Talent_Upgrade_Slot_Desktop.UI_HUD_Talent_Upgrade_Slot_Desktop_C.BP_OnInputDeviceChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Talent_Upgrade_Slot_Desktop(int32_t EntryPoint); // Function UI_HUD_Talent_Upgrade_Slot_Desktop.UI_HUD_Talent_Upgrade_Slot_Desktop_C.ExecuteUbergraph_UI_HUD_Talent_Upgrade_Slot_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

