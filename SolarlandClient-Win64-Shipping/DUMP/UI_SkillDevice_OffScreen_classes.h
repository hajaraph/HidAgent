// WidgetBlueprintGeneratedClass UI_SkillDevice_OffScreen.UI_SkillDevice_OffScreen_C
// Size: 0x8e1 (Inherited: 0x8a0)
struct UUI_SkillDevice_OffScreen_C : UWorldMark_HeroSubItem {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x8a0(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x8a8(0x08)
	struct UWidgetAnimation* Anim_Hit; // 0x8b0(0x08)
	struct UWidgetAnimation* Anim_FindEnemy; // 0x8b8(0x08)
	struct UCanvasPanel* Root; // 0x8c0(0x08)
	struct UWidgetSwitcher* Switcher_Key; // 0x8c8(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Super; // 0x8d0(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Tactical; // 0x8d8(0x08)
	enum class E_OffScreen_ArrowColorState ArrowColor; // 0x8e0(0x01)

	void SetDefaultColor(enum class E_OffScreen_ArrowColorState ArrowColor); // Function UI_SkillDevice_OffScreen.UI_SkillDevice_OffScreen_C.SetDefaultColor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Finished_026373ED491835E8F8B211935946690D(); // Function UI_SkillDevice_OffScreen.UI_SkillDevice_OffScreen_C.Finished_026373ED491835E8F8B211935946690D // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Finished_F8BE061343DC36B2840D3DA58003B920(); // Function UI_SkillDevice_OffScreen.UI_SkillDevice_OffScreen_C.Finished_F8BE061343DC36B2840D3DA58003B920 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Finished_011295C74059082DDDE5018E380D4332(); // Function UI_SkillDevice_OffScreen.UI_SkillDevice_OffScreen_C.Finished_011295C74059082DDDE5018E380D4332 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_SkillDevice_OffScreen.UI_SkillDevice_OffScreen_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnOutOfScreenChanged(bool bNewOutOfScreen); // Function UI_SkillDevice_OffScreen.UI_SkillDevice_OffScreen_C.OnOutOfScreenChanged // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetItemImage(struct UTexture2D* InTexture, struct FVector2D SizeOverride); // Function UI_SkillDevice_OffScreen.UI_SkillDevice_OffScreen_C.SetItemImage // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnDeviceStateChange(enum class EHeroSubItemDeviceState OldState, enum class EHeroSubItemDeviceState NewState); // Function UI_SkillDevice_OffScreen.UI_SkillDevice_OffScreen_C.OnDeviceStateChange // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetArrowColor(struct FLinearColor InColor); // Function UI_SkillDevice_OffScreen.UI_SkillDevice_OffScreen_C.SetArrowColor // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetItemImageByResourceObject(struct UObject* ResourceObject); // Function UI_SkillDevice_OffScreen.UI_SkillDevice_OffScreen_C.SetItemImageByResourceObject // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSwitcherKey(bool bVisible, int32_t ActiveIndex); // Function UI_SkillDevice_OffScreen.UI_SkillDevice_OffScreen_C.SetSwitcherKey // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnRemove(); // Function UI_SkillDevice_OffScreen.UI_SkillDevice_OffScreen_C.OnRemove // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_SkillDevice_OffScreen(int32_t EntryPoint); // Function UI_SkillDevice_OffScreen.UI_SkillDevice_OffScreen_C.ExecuteUbergraph_UI_SkillDevice_OffScreen // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

