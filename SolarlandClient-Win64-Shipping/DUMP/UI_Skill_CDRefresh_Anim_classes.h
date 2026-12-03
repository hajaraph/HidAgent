// WidgetBlueprintGeneratedClass UI_Skill_CDRefresh_Anim.UI_Skill_CDRefresh_Anim_C
// Size: 0x2a4 (Inherited: 0x268)
struct UUI_Skill_CDRefresh_Anim_C : UUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x268(0x08)
	struct UWidgetAnimation* Refresh_Anim; // 0x270(0x08)
	struct UImage* MI_Glow; // 0x278(0x08)
	struct UImage* MI_RingGlow_2; // 0x280(0x08)
	struct USizeBox* SizeBox_1; // 0x288(0x08)
	float Size; // 0x290(0x04)
	struct FLinearColor Color; // 0x294(0x10)

	void SetColor(struct FLinearColor Color); // Function UI_Skill_CDRefresh_Anim.UI_Skill_CDRefresh_Anim_C.SetColor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Play(); // Function UI_Skill_CDRefresh_Anim.UI_Skill_CDRefresh_Anim_C.Play // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshColor(); // Function UI_Skill_CDRefresh_Anim.UI_Skill_CDRefresh_Anim_C.RefreshColor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Skill_CDRefresh_Anim.UI_Skill_CDRefresh_Anim_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_Skill_CDRefresh_Anim.UI_Skill_CDRefresh_Anim_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Skill_CDRefresh_Anim(int32_t EntryPoint); // Function UI_Skill_CDRefresh_Anim.UI_Skill_CDRefresh_Anim_C.ExecuteUbergraph_UI_Skill_CDRefresh_Anim // (Final|UbergraphFunction) // @ game+0x5764a50
};

