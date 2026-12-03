// WidgetBlueprintGeneratedClass UI_HUD_TacticalSkill_Activate_Anim.UI_HUD_TacticalSkill_Activate_Anim_C
// Size: 0x680 (Inherited: 0x630)
struct UUI_HUD_TacticalSkill_Activate_Anim_C : UTacticalSkillEnhanceWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x630(0x08)
	struct UImage* Img_Buff_Glow; // 0x638(0x08)
	struct UImage* Img_Buff_TopLight; // 0x640(0x08)
	struct UImage* Img_Buff_Wipe; // 0x648(0x08)
	struct UCanvasPanel* Panel_Buff_Icon; // 0x650(0x08)
	int32_t StyleNum; // 0x658(0x04)
	char pad_65C[0x4]; // 0x65c(0x04)
	struct FGameplayTagContainer NewVar_1; // 0x660(0x20)

	void SetStyle(int32_t StyleNum); // Function UI_HUD_TacticalSkill_Activate_Anim.UI_HUD_TacticalSkill_Activate_Anim_C.SetStyle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnSkillEnhanced(struct FGameplayTag& InAbilityTag, bool bInFourSkillMode); // Function UI_HUD_TacticalSkill_Activate_Anim.UI_HUD_TacticalSkill_Activate_Anim_C.OnSkillEnhanced // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_TacticalSkill_Activate_Anim(int32_t EntryPoint); // Function UI_HUD_TacticalSkill_Activate_Anim.UI_HUD_TacticalSkill_Activate_Anim_C.ExecuteUbergraph_UI_HUD_TacticalSkill_Activate_Anim // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

