// WidgetBlueprintGeneratedClass Weapon_UI_Desktop.Weapon_UI_Desktop_C
// Size: 0x648 (Inherited: 0x608)
struct UWeapon_UI_Desktop_C : USolarWeaponBattleWidgetDesktop {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UCanvasPanel* Panel_PokeBall_Collect_Guide_Desktop; // 0x610(0x08)
	struct UCanvasPanel* Panel_PokeBall_Guide_Desktop; // 0x618(0x08)
	struct UUI_HUD_Tactics_Desktop_C* UI_HUD_Tactics_Desktop; // 0x620(0x08)
	struct UUI_PokeBall_Collect_Desktop_C* UI_PokeBall_Collect_Desktop; // 0x628(0x08)
	struct UUI_PokeBall_Desktop_C* UI_PokeBall_Desktop; // 0x630(0x08)
	struct UVerticalBox* VerticalBox_Weapon_PC; // 0x638(0x08)
	struct UWeapon_UI_Widget_New_Desktop_C* Weapon_UI_Widget_New_Desktop; // 0x640(0x08)

	void GetShootPatternWidget(struct UUI_Weapon_Model_C*& OutWidget); // Function Weapon_UI_Desktop.Weapon_UI_Desktop_C.GetShootPatternWidget // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetWeaponPanelWidget(struct USolarWeaponPanelWidgetDesktop*& OutWidget); // Function Weapon_UI_Desktop.Weapon_UI_Desktop_C.GetWeaponPanelWidget // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void IsBuddyUIVisible(bool& bVisible); // Function Weapon_UI_Desktop.Weapon_UI_Desktop_C.IsBuddyUIVisible // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void SetBuddyUIVisibility(bool bNewVisibility); // Function Weapon_UI_Desktop.Weapon_UI_Desktop_C.SetBuddyUIVisibility // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void IsWeaponUIVisible(bool& bVisible); // Function Weapon_UI_Desktop.Weapon_UI_Desktop_C.IsWeaponUIVisible // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void SetWeaponUIVisibility(bool bNewVisibility); // Function Weapon_UI_Desktop.Weapon_UI_Desktop_C.SetWeaponUIVisibility // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnChangeAdapterSlotWidgetParameters(struct TArray<struct FWidgetOverrideParam>& Params); // Function Weapon_UI_Desktop.Weapon_UI_Desktop_C.OnChangeAdapterSlotWidgetParameters // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLoadAdapterSlotWidgetFinished(); // Function Weapon_UI_Desktop.Weapon_UI_Desktop_C.OnLoadAdapterSlotWidgetFinished // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetKeyTipsHidden(); // Function Weapon_UI_Desktop.Weapon_UI_Desktop_C.SetKeyTipsHidden // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_Weapon_UI_Desktop(int32_t EntryPoint); // Function Weapon_UI_Desktop.Weapon_UI_Desktop_C.ExecuteUbergraph_Weapon_UI_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

