// WidgetBlueprintGeneratedClass WBP_HeroPick_HeroIntroduce.WBP_HeroPick_HeroIntroduce_C
// Size: 0x64a (Inherited: 0x608)
struct UWBP_HeroPick_HeroIntroduce_C : UUI_HeroPick_HeroIntroduce {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x610(0x08)
	struct UCanvasPanel* Panel_Skill3; // 0x618(0x08)
	struct UScaleBox* ScaleBox_Skill; // 0x620(0x08)
	struct UUI_HeroPick_SkillIntroduceSlot_C* SuperSkill; // 0x628(0x08)
	struct UUI_HeroPick_SkillIntroduce_T_Slot_C* TacticalSkill1; // 0x630(0x08)
	struct UUI_HeroPick_SkillIntroduce_T_Slot_C* TacticalSkill2; // 0x638(0x08)
	struct UUI_HeroPick_SkillIntroduce_T_Slot_C* TacticalSkill3; // 0x640(0x08)
	enum class E_Hero_SkillType SkillTipPos; // 0x648(0x01)
	bool IsHover; // 0x649(0x01)

	struct FString GetModuleName(); // Function WBP_HeroPick_HeroIntroduce.WBP_HeroPick_HeroIntroduce_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void ShowSkillInfo(int32_t SkillType, struct FString SkillNam, struct FString SkillDesc); // Function WBP_HeroPick_HeroIntroduce.WBP_HeroPick_HeroIntroduce_C.ShowSkillInfo // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Set Tips Position(enum class E_Hero_SkillType SkillTipPos); // Function WBP_HeroPick_HeroIntroduce.WBP_HeroPick_HeroIntroduce_C.Set Tips Position // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function WBP_HeroPick_HeroIntroduce.WBP_HeroPick_HeroIntroduce_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void RefreshSkillInfo(int32_t SkillSlot, struct FString Attribute, struct FString SkillName, struct FString SkillDescription, struct TSoftObjectPtr<UTexture2D>& SkillIcon); // Function WBP_HeroPick_HeroIntroduce.WBP_HeroPick_HeroIntroduce_C.RefreshSkillInfo // (Event|Protected|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function WBP_HeroPick_HeroIntroduce.WBP_HeroPick_HeroIntroduce_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function WBP_HeroPick_HeroIntroduce.WBP_HeroPick_HeroIntroduce_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnMouseEnter(struct FGeometry MyGeometry, struct FPointerEvent& MouseEvent); // Function WBP_HeroPick_HeroIntroduce.WBP_HeroPick_HeroIntroduce_C.OnMouseEnter // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void OnMouseLeave(struct FPointerEvent& MouseEvent); // Function WBP_HeroPick_HeroIntroduce.WBP_HeroPick_HeroIntroduce_C.OnMouseLeave // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_WBP_HeroPick_HeroIntroduce(int32_t EntryPoint); // Function WBP_HeroPick_HeroIntroduce.WBP_HeroPick_HeroIntroduce_C.ExecuteUbergraph_WBP_HeroPick_HeroIntroduce // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

