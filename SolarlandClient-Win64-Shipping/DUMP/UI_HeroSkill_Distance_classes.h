// WidgetBlueprintGeneratedClass UI_HeroSkill_Distance.UI_HeroSkill_Distance_C
// Size: 0x901 (Inherited: 0x8f0)
struct UUI_HeroSkill_Distance_C : UWorldMark_HeroSkillDistance {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x8f0(0x08)
	struct UWidgetAnimation* FadeOut; // 0x8f8(0x08)
	bool HasIcon; // 0x900(0x01)

	void SetIconState(bool Icon); // Function UI_HeroSkill_Distance.UI_HeroSkill_Distance_C.SetIconState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Finished_DE12336F4EF5E7A64FD19EA8D56E21E7(); // Function UI_HeroSkill_Distance.UI_HeroSkill_Distance_C.Finished_DE12336F4EF5E7A64FD19EA8D56E21E7 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HeroSkill_Distance.UI_HeroSkill_Distance_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetIconVisibility(bool bVisible); // Function UI_HeroSkill_Distance.UI_HeroSkill_Distance_C.SetIconVisibility // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetWidgetFadeOut(); // Function UI_HeroSkill_Distance.UI_HeroSkill_Distance_C.SetWidgetFadeOut // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ResetWidget(); // Function UI_HeroSkill_Distance.UI_HeroSkill_Distance_C.ResetWidget // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HeroSkill_Distance(int32_t EntryPoint); // Function UI_HeroSkill_Distance.UI_HeroSkill_Distance_C.ExecuteUbergraph_UI_HeroSkill_Distance // (Final|UbergraphFunction) // @ game+0x5764a50
};

