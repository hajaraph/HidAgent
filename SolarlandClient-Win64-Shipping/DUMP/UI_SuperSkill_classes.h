// WidgetBlueprintGeneratedClass UI_SuperSkill.UI_SuperSkill_C
// Size: 0xc9a (Inherited: 0xc50)
struct UUI_SuperSkill_C : URoleSkillWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xc50(0x08)
	struct UWidgetAnimation* Anim_Time_Refresh; // 0xc58(0x08)
	struct UImage* icon_Skill_Joystick; // 0xc60(0x08)
	struct UImage* Img_Skill; // 0xc68(0x08)
	struct UCanvasPanel* Panel_Bg_Wheel; // 0xc70(0x08)
	struct UCanvasPanel* Panel_SuperSkill_Setting; // 0xc78(0x08)
	struct USizeBox* SizeBox_1; // 0xc80(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_SuperSkill_M; // 0xc88(0x08)
	bool UltimateSkills; // 0xc90(0x01)
	char pad_C91[0x3]; // 0xc91(0x03)
	int32_t RoleSkillIndex_1; // 0xc94(0x04)
	bool IsDesktop; // 0xc98(0x01)
	enum class ERoleSkillStatus SkillStatus; // 0xc99(0x01)

	void SetDesktop(bool IsDesktop); // Function UI_SuperSkill.UI_SuperSkill_C.SetDesktop // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSkillStatus(enum class ERoleSkillStatus SkillStatus); // Function UI_SuperSkill.UI_SuperSkill_C.SetSkillStatus // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_SuperSkill.UI_SuperSkill_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetKeyPrompt(struct FString InActionName); // Function UI_SuperSkill.UI_SuperSkill_C.SetKeyPrompt // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void UpdateWidgetColorByStatus(enum class ERoleSkillStatus InStatus); // Function UI_SuperSkill.UI_SuperSkill_C.UpdateWidgetColorByStatus // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_SuperSkill(int32_t EntryPoint); // Function UI_SuperSkill.UI_SuperSkill_C.ExecuteUbergraph_UI_SuperSkill // (Final|UbergraphFunction) // @ game+0x5764a50
};

