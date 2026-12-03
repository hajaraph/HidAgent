// WidgetBlueprintGeneratedClass UI_HUD_SuperSkill_Activate_Anim.UI_HUD_SuperSkill_Activate_Anim_C
// Size: 0x6e0 (Inherited: 0x638)
struct UUI_HUD_SuperSkill_Activate_Anim_C : USuperSkillEnhanceWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x638(0x08)
	struct UImage* Img_Anim_01; // 0x640(0x08)
	struct UImage* Img_Anim_02; // 0x648(0x08)
	struct UImage* Img_Buff_Glow; // 0x650(0x08)
	struct UImage* Img_Buff_Loop; // 0x658(0x08)
	struct UImage* Img_Buff_TopLight; // 0x660(0x08)
	struct UImage* Img_Buff_Wipe; // 0x668(0x08)
	struct UImage* Img_Glow_2; // 0x670(0x08)
	struct UImage* Img_Glow_3; // 0x678(0x08)
	struct UImage* Img_Spread; // 0x680(0x08)
	struct UCanvasPanel* Panel_Buff_Icon; // 0x688(0x08)
	struct UCanvasPanel* Panel_BuffAnim; // 0x690(0x08)
	int32_t StyleNum; // 0x698(0x04)
	char pad_69C[0x4]; // 0x69c(0x04)
	struct FGameplayTagContainer NewVar_1; // 0x6a0(0x20)
	struct FGameplayTagContainer NewVar_2; // 0x6c0(0x20)

	void Set Style(int32_t StyleNum); // Function UI_HUD_SuperSkill_Activate_Anim.UI_HUD_SuperSkill_Activate_Anim_C.Set Style // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnSkillEnhanced(struct FGameplayTag& InAbilityTag, bool bInFourSkillMode); // Function UI_HUD_SuperSkill_Activate_Anim.UI_HUD_SuperSkill_Activate_Anim_C.OnSkillEnhanced // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_SuperSkill_Activate_Anim(int32_t EntryPoint); // Function UI_HUD_SuperSkill_Activate_Anim.UI_HUD_SuperSkill_Activate_Anim_C.ExecuteUbergraph_UI_HUD_SuperSkill_Activate_Anim // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

