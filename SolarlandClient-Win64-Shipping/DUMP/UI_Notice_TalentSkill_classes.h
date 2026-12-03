// WidgetBlueprintGeneratedClass UI_Notice_TalentSkill.UI_Notice_TalentSkill_C
// Size: 0x6d1 (Inherited: 0x6a8)
struct UUI_Notice_TalentSkill_C : UUINoticeTalentSkill {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6a8(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x6b0(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6b8(0x08)
	struct UImage* Img_Skill_Bg; // 0x6c0(0x08)
	struct UImage* Img_Txt_bg; // 0x6c8(0x08)
	bool IstBigSkill; // 0x6d0(0x01)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_Notice_TalentSkill.UI_Notice_TalentSkill_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_Notice_TalentSkill.UI_Notice_TalentSkill_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBigSkill(bool IstBigSkill); // Function UI_Notice_TalentSkill.UI_Notice_TalentSkill_C.SetBigSkill // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Notice_TalentSkill.UI_Notice_TalentSkill_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetIsBigSkill(bool bIsBigSkill); // Function UI_Notice_TalentSkill.UI_Notice_TalentSkill_C.SetIsBigSkill // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Notice_TalentSkill(int32_t EntryPoint); // Function UI_Notice_TalentSkill.UI_Notice_TalentSkill_C.ExecuteUbergraph_UI_Notice_TalentSkill // (Final|UbergraphFunction) // @ game+0x5764a50
};

