// WidgetBlueprintGeneratedClass Weapon_UI_Widget_New_Desktop.Weapon_UI_Widget_New_Desktop_C
// Size: 0x933 (Inherited: 0x888)
struct UWeapon_UI_Widget_New_Desktop_C : USolarWeaponPanelWidgetDesktop {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x888(0x08)
	struct UWidgetAnimation* Anim_Empty; // 0x890(0x08)
	struct UImage* Img_Full_Quality; // 0x898(0x08)
	struct USolarImage* Img_NoClicks; // 0x8a0(0x08)
	struct UImage* Img_Unlimited; // 0x8a8(0x08)
	struct UImage* Img_WeaponFull_Bg; // 0x8b0(0x08)
	struct UImage* Img_WeaponFull_Bg_2; // 0x8b8(0x08)
	struct UCanvasPanel* Panel_Bg_FullEquiped_Parts; // 0x8c0(0x08)
	struct UCanvasPanel* Panel_Bullet; // 0x8c8(0x08)
	struct UHorizontalBox* Panel_Full; // 0x8d0(0x08)
	struct UCanvasPanel* Panel_Key; // 0x8d8(0x08)
	struct UScaleBox* ScaleBox_Empty; // 0x8e0(0x08)
	struct UScaleBox* ScaleBox_Empty_2; // 0x8e8(0x08)
	struct UScaleBox* ShootWeaponPanel; // 0x8f0(0x08)
	struct USizeBox* SizeBox_Empty; // 0x8f8(0x08)
	struct USizeBox* SizeBox_Empty_2; // 0x900(0x08)
	struct USolarTextBlock* Txt_Empty; // 0x908(0x08)
	struct USolarTextBlock* Txt_Empty_2; // 0x910(0x08)
	struct UUI_Weapon_Model_Desktop_C* Weapon_Model; // 0x918(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Key1; // 0x920(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Key2; // 0x928(0x08)
	bool IsSelected; // 0x930(0x01)
	bool IsFullEquiped; // 0x931(0x01)
	bool IsFullEquipedParts; // 0x932(0x01)

	void SetNameBackground(struct UImage* InNameBg, int32_t InSelectIndex, int32_t InIndex, bool bInUseHUDColor, struct FLinearColor InHUDColor); // Function Weapon_UI_Widget_New_Desktop.Weapon_UI_Widget_New_Desktop_C.SetNameBackground // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateFullyPartStyle(bool bHasColorHUD, bool bHasPartWithoutScope, struct FLinearColor HUDColor); // Function Weapon_UI_Widget_New_Desktop.Weapon_UI_Widget_New_Desktop_C.UpdateFullyPartStyle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetFullEquipedParts(bool IsFullEquipedParts); // Function Weapon_UI_Widget_New_Desktop.Weapon_UI_Widget_New_Desktop_C.SetFullEquipedParts // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSelected(bool IsSelected); // Function Weapon_UI_Widget_New_Desktop.Weapon_UI_Widget_New_Desktop_C.SetSelected // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function Weapon_UI_Widget_New_Desktop.Weapon_UI_Widget_New_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PostSetSelected(bool bInSelected); // Function Weapon_UI_Widget_New_Desktop.Weapon_UI_Widget_New_Desktop_C.PostSetSelected // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PostWeaponSwitchShootPattern(enum class EWeaponShootPattern CurrentShootPattern); // Function Weapon_UI_Widget_New_Desktop.Weapon_UI_Widget_New_Desktop_C.PostWeaponSwitchShootPattern // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void UpdateShootPatternUI(bool bEnabled, bool bHasSubShootPattern, enum class EWeaponShootPattern CurrentShootPattern); // Function Weapon_UI_Widget_New_Desktop.Weapon_UI_Widget_New_Desktop_C.UpdateShootPatternUI // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void K2_OnUpdateCurrentSlot(bool bInHasColorHUD, bool bInAnyPartNotEmptyWithoutScope, struct FLinearColor& InQualityHUDColor); // Function Weapon_UI_Widget_New_Desktop.Weapon_UI_Widget_New_Desktop_C.K2_OnUpdateCurrentSlot // (Event|Protected|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void UpdateNameBackground(int32_t InSelectedIndex, bool bUseHUDColor1, bool bUseHUDColor2, struct FLinearColor& InHUDColor1, struct FLinearColor& InHUDColor2); // Function Weapon_UI_Widget_New_Desktop.Weapon_UI_Widget_New_Desktop_C.UpdateNameBackground // (Event|Protected|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void K2_OnInputMethodChanged(enum class ECommonInputType CurrentInputType); // Function Weapon_UI_Widget_New_Desktop.Weapon_UI_Widget_New_Desktop_C.K2_OnInputMethodChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_Weapon_UI_Widget_New_Desktop(int32_t EntryPoint); // Function Weapon_UI_Widget_New_Desktop.Weapon_UI_Widget_New_Desktop_C.ExecuteUbergraph_Weapon_UI_Widget_New_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

