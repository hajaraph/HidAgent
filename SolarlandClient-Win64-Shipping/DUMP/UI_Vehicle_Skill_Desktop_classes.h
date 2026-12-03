// WidgetBlueprintGeneratedClass UI_Vehicle_Skill_Desktop.UI_Vehicle_Skill_Desktop_C
// Size: 0x718 (Inherited: 0x6a0)
struct UUI_Vehicle_Skill_Desktop_C : USolarVehicleSkillWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6a0(0x08)
	struct UBackgroundBlur* Blur_Mask; // 0x6a8(0x08)
	struct UCanvasPanel* CanvasPanel_1; // 0x6b0(0x08)
	struct UImage* Img_Bg_4; // 0x6b8(0x08)
	struct UImage* Img_Loop; // 0x6c0(0x08)
	struct UImage* Img_Refresh_Spread; // 0x6c8(0x08)
	struct UImage* Img_Refrsh_Glow_2; // 0x6d0(0x08)
	struct UImage* Img_Refrsh_Glow_3; // 0x6d8(0x08)
	struct UImage* Img_Selected; // 0x6e0(0x08)
	struct UImage* Img_Skill_Refresh_Glow; // 0x6e8(0x08)
	struct UImage* Img_VX_Light_Loop; // 0x6f0(0x08)
	struct UUI_KeyPrompt_C* Key_VehicleSkill; // 0x6f8(0x08)
	struct UCanvasPanel* Panel_CD; // 0x700(0x08)
	struct UTextBlock* Txt_CD_Built-in; // 0x708(0x08)
	bool Disable; // 0x710(0x01)
	char pad_711[0x3]; // 0x711(0x03)
	int32_t AbilityIndex; // 0x714(0x04)

	void SetState(bool Disable); // Function UI_Vehicle_Skill_Desktop.UI_Vehicle_Skill_Desktop_C.SetState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Vehicle_Skill_Desktop.UI_Vehicle_Skill_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Vehicle_Skill_Desktop(int32_t EntryPoint); // Function UI_Vehicle_Skill_Desktop.UI_Vehicle_Skill_Desktop_C.ExecuteUbergraph_UI_Vehicle_Skill_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

