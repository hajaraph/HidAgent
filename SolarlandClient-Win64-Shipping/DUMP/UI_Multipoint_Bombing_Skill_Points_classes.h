// WidgetBlueprintGeneratedClass UI_Multipoint_Bombing_Skill_Points.UI_Multipoint_Bombing_Skill_Points_C
// Size: 0x628 (Inherited: 0x610)
struct UUI_Multipoint_Bombing_Skill_Points_C : UHellStrikeChoosePointMarkWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x610(0x08)
	struct USizeBox* SizeBox_38; // 0x618(0x08)
	bool Is Skill Point; // 0x620(0x01)
	char pad_621[0x3]; // 0x621(0x03)
	float Size; // 0x624(0x04)

	void SetSkillPoint(bool SkillPoint); // Function UI_Multipoint_Bombing_Skill_Points.UI_Multipoint_Bombing_Skill_Points_C.SetSkillPoint // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Multipoint_Bombing_Skill_Points.UI_Multipoint_Bombing_Skill_Points_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Multipoint_Bombing_Skill_Points(int32_t EntryPoint); // Function UI_Multipoint_Bombing_Skill_Points.UI_Multipoint_Bombing_Skill_Points_C.ExecuteUbergraph_UI_Multipoint_Bombing_Skill_Points // (Final|UbergraphFunction) // @ game+0x5764a50
};

