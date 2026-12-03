// WidgetBlueprintGeneratedClass UI_HUD_Talent_Upgrade_TalentSlot_Desktop.UI_HUD_Talent_Upgrade_TalentSlot_Desktop_C
// Size: 0x652 (Inherited: 0x610)
struct UUI_HUD_Talent_Upgrade_TalentSlot_Desktop_C : UTalentFastHUDSkillLevelWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x610(0x08)
	struct UImage* Img_Bg; // 0x618(0x08)
	struct UImage* Img_Bg_Icon; // 0x620(0x08)
	struct UImage* Img_Lock; // 0x628(0x08)
	struct UImage* Img_Mask; // 0x630(0x08)
	struct UImage* Img_VX_LoopGlow; // 0x638(0x08)
	struct UImage* Img_VX_LoopLine; // 0x640(0x08)
	struct UUI_HUD_Talent_Upgrade_Tag_Desktop_C* UI_HUD_Talent_Upgrade_Tag_Desktop; // 0x648(0x08)
	bool IsHover; // 0x650(0x01)
	enum class EUpgradeState UpgradeState; // 0x651(0x01)

	void SetHover(bool InIsHover); // Function UI_HUD_Talent_Upgrade_TalentSlot_Desktop.UI_HUD_Talent_Upgrade_TalentSlot_Desktop_C.SetHover // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetState(enum class EUpgradeState UpgradeState); // Function UI_HUD_Talent_Upgrade_TalentSlot_Desktop.UI_HUD_Talent_Upgrade_TalentSlot_Desktop_C.SetState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Talent_Upgrade_TalentSlot_Desktop.UI_HUD_Talent_Upgrade_TalentSlot_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_ReceiveUpdateState(enum class EUpgradeState InState); // Function UI_HUD_Talent_Upgrade_TalentSlot_Desktop.UI_HUD_Talent_Upgrade_TalentSlot_Desktop_C.BP_ReceiveUpdateState // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdateRecommendView(bool bIsRecommend); // Function UI_HUD_Talent_Upgrade_TalentSlot_Desktop.UI_HUD_Talent_Upgrade_TalentSlot_Desktop_C.BP_UpdateRecommendView // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Talent_Upgrade_TalentSlot_Desktop(int32_t EntryPoint); // Function UI_HUD_Talent_Upgrade_TalentSlot_Desktop.UI_HUD_Talent_Upgrade_TalentSlot_Desktop_C.ExecuteUbergraph_UI_HUD_Talent_Upgrade_TalentSlot_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

