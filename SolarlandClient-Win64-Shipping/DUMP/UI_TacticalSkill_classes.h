// WidgetBlueprintGeneratedClass UI_TacticalSkill.UI_TacticalSkill_C
// Size: 0xcb9 (Inherited: 0xc50)
struct UUI_TacticalSkill_C : URoleSkillWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xc50(0x08)
	struct UWidgetAnimation* Anim_Time_Refrsh; // 0xc58(0x08)
	struct UImage* icon_Skill_Joystick; // 0xc60(0x08)
	struct UImage* Img_Num; // 0xc68(0x08)
	struct UImage* Img_Refresh_Spread; // 0xc70(0x08)
	struct UImage* Img_Refrsh_Glow_2; // 0xc78(0x08)
	struct UImage* Img_Refrsh_Glow_3; // 0xc80(0x08)
	struct UCanvasPanel* Panel_Bg_Wheel; // 0xc88(0x08)
	struct UCanvasPanel* Panel_CancelForbid; // 0xc90(0x08)
	struct USizeBox* SizeBox_1; // 0xc98(0x08)
	struct USolarTextBlock* Txt_Cancel; // 0xca0(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_TacticalSkill_M; // 0xca8(0x08)
	bool UltimateSkills; // 0xcb0(0x01)
	char pad_CB1[0x3]; // 0xcb1(0x03)
	int32_t RoleSkillIndex_1; // 0xcb4(0x04)
	enum class ERoleSkillStatus SkillState; // 0xcb8(0x01)

	void SetSkillStatus(enum class ERoleSkillStatus SkillState); // Function UI_TacticalSkill.UI_TacticalSkill_C.SetSkillStatus // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetKeyPrompt(struct FString InActionName); // Function UI_TacticalSkill.UI_TacticalSkill_C.SetKeyPrompt // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_TacticalSkill.UI_TacticalSkill_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateWidgetColorByStatus(enum class ERoleSkillStatus InStatus); // Function UI_TacticalSkill.UI_TacticalSkill_C.UpdateWidgetColorByStatus // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TacticalSkill(int32_t EntryPoint); // Function UI_TacticalSkill.UI_TacticalSkill_C.ExecuteUbergraph_UI_TacticalSkill // (Final|UbergraphFunction) // @ game+0x5764a50
};

