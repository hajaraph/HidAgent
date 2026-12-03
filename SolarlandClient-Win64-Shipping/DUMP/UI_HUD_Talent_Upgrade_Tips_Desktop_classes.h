// WidgetBlueprintGeneratedClass UI_HUD_Talent_Upgrade_Tips_Desktop.UI_HUD_Talent_Upgrade_Tips_Desktop_C
// Size: 0x6a9 (Inherited: 0x688)
struct UUI_HUD_Talent_Upgrade_Tips_Desktop_C : UTalentFastHUDSkillTipsWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x688(0x08)
	struct UUI_Component_Tips_Bg_C* Img_Bg; // 0x690(0x08)
	struct UImage* Img_Title; // 0x698(0x08)
	struct UUI_HUD_Talent_Upgrade_Tag_Desktop_C* UI_HUD_Talent_Upgrade_Tag_Desktop; // 0x6a0(0x08)
	bool IsSuperSkill; // 0x6a8(0x01)

	void SetState(bool IsSuperSkill); // Function UI_HUD_Talent_Upgrade_Tips_Desktop.UI_HUD_Talent_Upgrade_Tips_Desktop_C.SetState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Talent_Upgrade_Tips_Desktop.UI_HUD_Talent_Upgrade_Tips_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdateRecommendView(bool bIsRecommend); // Function UI_HUD_Talent_Upgrade_Tips_Desktop.UI_HUD_Talent_Upgrade_Tips_Desktop_C.BP_UpdateRecommendView // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Talent_Upgrade_Tips_Desktop(int32_t EntryPoint); // Function UI_HUD_Talent_Upgrade_Tips_Desktop.UI_HUD_Talent_Upgrade_Tips_Desktop_C.ExecuteUbergraph_UI_HUD_Talent_Upgrade_Tips_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

