// WidgetBlueprintGeneratedClass WBP_WeaponCrosshairPanel.WBP_WeaponCrosshairPanel_C
// Size: 0x758 (Inherited: 0x718)
struct UWBP_WeaponCrosshairPanel_C : USolarWeaponCrosshairPanelWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x718(0x08)
	struct UCrosshair_Weapon_Aim_C* Crosshair_Weapon_Aim; // 0x720(0x08)
	struct UHUD_HitHP_Item_C* HUD_HitHP_Item; // 0x728(0x08)
	struct UHUD_Overload_C* HUD_Overload_2; // 0x730(0x08)
	struct UHUD_Overload_2_C* HUD_Overload_3; // 0x738(0x08)
	struct UHUD_Reload_C* HUD_Reload; // 0x740(0x08)
	struct UUI_Weapon_Damage_C* UI_Weapon_Damage; // 0x748(0x08)
	struct UWBP_State_Item_C* WBP_State_Item; // 0x750(0x08)

	void SetWeaponDamageVisible(bool bNewVisibility); // Function WBP_WeaponCrosshairPanel.WBP_WeaponCrosshairPanel_C.SetWeaponDamageVisible // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool GetWeaponDamageVisible(); // Function WBP_WeaponCrosshairPanel.WBP_WeaponCrosshairPanel_C.GetWeaponDamageVisible // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void OnReceiveHitFeedback(enum class ESolarHitType InHitType, int32_t InHitShieldLevel, struct FLinearColor& InShieldColor); // Function WBP_WeaponCrosshairPanel.WBP_WeaponCrosshairPanel_C.OnReceiveHitFeedback // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_WBP_WeaponCrosshairPanel(int32_t EntryPoint); // Function WBP_WeaponCrosshairPanel.WBP_WeaponCrosshairPanel_C.ExecuteUbergraph_WBP_WeaponCrosshairPanel // (Final|UbergraphFunction) // @ game+0x5764a50
};

