// WidgetBlueprintGeneratedClass UI_HUD_TacticalSkillWidget_Desktop.UI_HUD_TacticalSkillWidget_Desktop_C
// Size: 0x998 (Inherited: 0x930)
struct UUI_HUD_TacticalSkillWidget_Desktop_C : UDesktopRoleSkillMainWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x930(0x08)
	struct UWidgetAnimation* Anim_Activate_Exit; // 0x938(0x08)
	struct UWidgetAnimation* Anim_Activate_Right_Enter; // 0x940(0x08)
	struct UWidgetAnimation* Anim_Activate_Left_Enter; // 0x948(0x08)
	struct UBackgroundBlur* Blur_Mask; // 0x950(0x08)
	struct UCanvasPanel* CanvasPanel_Size; // 0x958(0x08)
	struct UImage* Img_Bg; // 0x960(0x08)
	struct UImage* Img_Refresh_Spread; // 0x968(0x08)
	struct UImage* Img_Refrsh_Glow_2; // 0x970(0x08)
	struct UImage* Img_Refrsh_Glow_3; // 0x978(0x08)
	struct UImage* Img_VX_Light_Loop; // 0x980(0x08)
	struct UCanvasPanel* Panel_ActivateAnim; // 0x988(0x08)
	struct UCanvasPanel* Panel_Blur; // 0x990(0x08)

	void UpdateMaterialColor(struct UUIMeshWidget* InMeshWidget, struct FLinearColor Value); // Function UI_HUD_TacticalSkillWidget_Desktop.UI_HUD_TacticalSkillWidget_Desktop_C.UpdateMaterialColor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateImageMaterialColor(struct UImage* InImage, struct FLinearColor Value); // Function UI_HUD_TacticalSkillWidget_Desktop.UI_HUD_TacticalSkillWidget_Desktop_C.UpdateImageMaterialColor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetKeyPrompts(struct FString InActionNameFire, struct FString InActionNameCancel); // Function UI_HUD_TacticalSkillWidget_Desktop.UI_HUD_TacticalSkillWidget_Desktop_C.SetKeyPrompts // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateWidgetColorAndOpacity(enum class ERoleSkillUIState InStatus); // Function UI_HUD_TacticalSkillWidget_Desktop.UI_HUD_TacticalSkillWidget_Desktop_C.UpdateWidgetColorAndOpacity // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnExpandWidgetVisible(bool bVisible, int32_t UsedExpandCount); // Function UI_HUD_TacticalSkillWidget_Desktop.UI_HUD_TacticalSkillWidget_Desktop_C.OnExpandWidgetVisible // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_TacticalSkillWidget_Desktop(int32_t EntryPoint); // Function UI_HUD_TacticalSkillWidget_Desktop.UI_HUD_TacticalSkillWidget_Desktop_C.ExecuteUbergraph_UI_HUD_TacticalSkillWidget_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

