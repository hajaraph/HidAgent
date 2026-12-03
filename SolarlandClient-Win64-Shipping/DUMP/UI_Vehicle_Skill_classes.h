// WidgetBlueprintGeneratedClass UI_Vehicle_Skill.UI_Vehicle_Skill_C
// Size: 0x710 (Inherited: 0x6a0)
struct UUI_Vehicle_Skill_C : USolarVehicleSkillWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6a0(0x08)
	struct UWBP_SolarMovablePad_C* Drive_Skill; // 0x6a8(0x08)
	struct UImage* Img_Disable; // 0x6b0(0x08)
	struct UImage* Img_Refresh_Spread; // 0x6b8(0x08)
	struct UImage* Img_Refrsh_Glow_2; // 0x6c0(0x08)
	struct UImage* Img_Refrsh_Glow_3; // 0x6c8(0x08)
	struct UCanvasPanel* Panel_CD; // 0x6d0(0x08)
	struct UImage* Progress_Duration; // 0x6d8(0x08)
	struct UGaugeImage_C* Progress_WaitTriggerAgain_Gauge; // 0x6e0(0x08)
	struct USolarTextBlock* Txt_Skill; // 0x6e8(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Skill_M; // 0x6f0(0x08)
	int64_t AbilityIndex; // 0x6f8(0x08)
	struct FString ActionName; // 0x700(0x10)

	void PreConstruct(bool IsDesignTime); // Function UI_Vehicle_Skill.UI_Vehicle_Skill_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Vehicle_Skill(int32_t EntryPoint); // Function UI_Vehicle_Skill.UI_Vehicle_Skill_C.ExecuteUbergraph_UI_Vehicle_Skill // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

