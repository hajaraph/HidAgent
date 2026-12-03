// WidgetBlueprintGeneratedClass Weapon_UI.Weapon_UI_C
// Size: 0xfc8 (Inherited: 0xe50)
struct UWeapon_UI_C : USolarWeaponBattleWidgetMobile {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xe50(0x08)
	struct UWidgetAnimation* Anim_Reload_Finish; // 0xe58(0x08)
	struct USolarAdapterWidget* Adapter_UI_PokeBall; // 0xe60(0x08)
	struct UImage* Icon_Reload; // 0xe68(0x08)
	struct UImage* Img_Cancel_Left; // 0xe70(0x08)
	struct UImage* Img_Exit; // 0xe78(0x08)
	struct UImage* Img_Exit_5; // 0xe80(0x08)
	struct UImage* Img_Exit_Right; // 0xe88(0x08)
	struct UImage* Img_Gunsight; // 0xe90(0x08)
	struct UImage* Img_Icon_SwitchWeapon; // 0xe98(0x08)
	struct UImage* Img_Icon_ZoomLensDown; // 0xea0(0x08)
	struct UImage* Img_Icon_ZoomLensUp; // 0xea8(0x08)
	struct UUI_Mecha_Weapon_Slot_C* Mecha_Slot0; // 0xeb0(0x08)
	struct UUI_Mecha_Weapon_Slot_C* Mecha_Slot1; // 0xeb8(0x08)
	struct UWBP_SolarMovablePad_C* MeleeButtonWidget; // 0xec0(0x08)
	struct UCanvasPanel* Panel_CancelForbid_L; // 0xec8(0x08)
	struct UCanvasPanel* Panel_CancelForbid_R; // 0xed0(0x08)
	struct UCanvasPanel* Panel_GunsightSetting; // 0xed8(0x08)
	struct UCanvasPanel* Panel_Melee; // 0xee0(0x08)
	struct UCanvasPanel* Panel_QuickADS; // 0xee8(0x08)
	struct UCanvasPanel* Panel_QuickADSSetting; // 0xef0(0x08)
	struct UCanvasPanel* Panel_ReloadSetting; // 0xef8(0x08)
	struct UCanvasPanel* Panel_RoleAbility_CancelSetting; // 0xf00(0x08)
	struct UCanvasPanel* Panel_ScopeSetting; // 0xf08(0x08)
	struct UCanvasPanel* Panel_SwitchWeapon; // 0xf10(0x08)
	struct UCanvasPanel* Panel_TacticalSkillSetting_4; // 0xf18(0x08)
	struct UCanvasPanel* Panel_Weapon_1Setting; // 0xf20(0x08)
	struct UCanvasPanel* Panel_Weapon_2Setting; // 0xf28(0x08)
	struct UCanvasPanel* Panel_ZoomLensSetting; // 0xf30(0x08)
	struct UUI_HUD_SkillCancel_C* SkillCancel; // 0xf38(0x08)
	struct UUI_HUD_SkillCancel_C* SkillCancel_2; // 0xf40(0x08)
	struct USolarAdapterWidget* SolarAdapterWidget_Panel_Talent_Upgrade_Desktop; // 0xf48(0x08)
	struct USolarAdapterWidget* SolarAdapterWidget_SuperSkill_PC; // 0xf50(0x08)
	struct UWidgetSwitcher* Switcher_WP_Slot0; // 0xf58(0x08)
	struct UWidgetSwitcher* Switcher_WP_Slot1; // 0xf60(0x08)
	struct USolarTextBlock* Txt_Auto_Cancel; // 0xf68(0x08)
	struct USolarTextBlock* Txt_Cancel_Exit; // 0xf70(0x08)
	struct USolarTextBlock* Txt_Cancel_L; // 0xf78(0x08)
	struct USolarTextBlock* Txt_Cancel_Left; // 0xf80(0x08)
	struct USolarTextBlock* Txt_Cancel_R; // 0xf88(0x08)
	struct USolarTextBlock* Txt_Cancel_Right; // 0xf90(0x08)
	struct UUI_Weapon_PalmThunder_C* UI_Weapon_PalmThunder; // 0xf98(0x08)
	struct UOverlay* WP_SlotA; // 0xfa0(0x08)
	struct UOverlay* WP_SlotB; // 0xfa8(0x08)
	bool IsAll; // 0xfb0(0x01)
	char pad_FB1[0x7]; // 0xfb1(0x07)
	struct UWeapon_UI_Widget_C* Weapon_UI_Widget1; // 0xfb8(0x08)
	struct UWeapon_UI_Widget_C* Weapon_UI_Widget0; // 0xfc0(0x08)

	void OnBackpackHUDVisibilityChanged_8C336B4344253C7FF28929B3178A2EDF(bool bVisible); // DelegateFunction Weapon_UI.Weapon_UI_C.OnBackpackHUDVisibilityChanged_8C336B4344253C7FF28929B3178A2EDF // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void Destruct(); // Function Weapon_UI.Weapon_UI_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function Weapon_UI.Weapon_UI_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function Weapon_UI.Weapon_UI_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function Weapon_UI.Weapon_UI_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	struct TArray<struct FDynamicAtlasCollectParams> OnCollectDynamicAtlasImages(); // Function Weapon_UI.Weapon_UI_C.OnCollectDynamicAtlasImages // (Event|Protected|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void IsWeaponUIVisible(bool& bVisible); // Function Weapon_UI.Weapon_UI_C.IsWeaponUIVisible // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void SetWeaponUIVisibility(bool NewVisibility); // Function Weapon_UI.Weapon_UI_C.SetWeaponUIVisibility // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void IsSkillUIVisible(bool& bVisible); // Function Weapon_UI.Weapon_UI_C.IsSkillUIVisible // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void SetSkillUIVisibility(bool NewVisibility); // Function Weapon_UI.Weapon_UI_C.SetSkillUIVisibility // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSelectState(bool bEnabled, int32_t SlotID, enum class EWeaponShootPattern CurrentShootPattern); // Function Weapon_UI.Weapon_UI_C.SetSelectState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct USolarWeaponPanelWidgetDesktop* GetWeaponPanelWidgetDesktop(); // Function Weapon_UI.Weapon_UI_C.GetWeaponPanelWidgetDesktop // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetState(bool IsAll); // Function Weapon_UI.Weapon_UI_C.SetState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnChangedCurrentWeaponReloadState(bool bInReload, bool bInSuccess); // Function Weapon_UI.Weapon_UI_C.OnChangedCurrentWeaponReloadState // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_ZoomLens_K2Node_ComponentBoundEvent_3_OnButtonPressedEvent__DelegateSignature(); // Function Weapon_UI.Weapon_UI_C.BndEvt__Btn_ZoomLens_K2Node_ComponentBoundEvent_3_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_ZoomLens_K2Node_ComponentBoundEvent_4_OnButtonReleasedEvent__DelegateSignature(); // Function Weapon_UI.Weapon_UI_C.BndEvt__Btn_ZoomLens_K2Node_ComponentBoundEvent_4_OnButtonReleasedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function Weapon_UI.Weapon_UI_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnGameUserItemHUDStyleChanged(enum class ESolarITemHUDStyle InStyle); // Function Weapon_UI.Weapon_UI_C.OnGameUserItemHUDStyleChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void SetFireIconLeftMirrorFlip(bool bIsLeftIconMirrorFlip); // Function Weapon_UI.Weapon_UI_C.SetFireIconLeftMirrorFlip // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnRoleAbilityHideHUD(bool bHide); // Function Weapon_UI.Weapon_UI_C.OnRoleAbilityHideHUD // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void SetFireIconVisibility(bool bHide); // Function Weapon_UI.Weapon_UI_C.SetFireIconVisibility // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_Weapon_UI(int32_t EntryPoint); // Function Weapon_UI.Weapon_UI_C.ExecuteUbergraph_Weapon_UI // (Final|UbergraphFunction) // @ game+0x5764a50
};

