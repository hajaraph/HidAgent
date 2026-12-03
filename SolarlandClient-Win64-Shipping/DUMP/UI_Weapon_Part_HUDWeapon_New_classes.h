// WidgetBlueprintGeneratedClass UI_Weapon_Part_HUDWeapon_New.UI_Weapon_Part_HUDWeapon_New_C
// Size: 0x6f0 (Inherited: 0x698)
struct UUI_Weapon_Part_HUDWeapon_New_C : UWeaponHUDPartWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x698(0x08)
	struct UWidgetAnimation* Anim_Weapon_Switch_Loop; // 0x6a0(0x08)
	struct UCanvasPanel* Arrow_Panel; // 0x6a8(0x08)
	struct UImage* Img_Forbidden; // 0x6b0(0x08)
	struct UCanvasPanel* Panel_Forbidden; // 0x6b8(0x08)
	struct UCanvasPanel* Panel_nomal; // 0x6c0(0x08)
	struct UWidgetSwitcher* Switcher_PartState; // 0x6c8(0x08)
	struct USizeBox* WidgetSize; // 0x6d0(0x08)
	float Size; // 0x6d8(0x04)
	bool bShowArrow; // 0x6dc(0x01)
	char pad_6DD[0x3]; // 0x6dd(0x03)
	struct TArray<struct UTexture2D*> ItemBgRefs; // 0x6e0(0x10)

	void SetArrow(bool bShowArrow); // Function UI_Weapon_Part_HUDWeapon_New.UI_Weapon_Part_HUDWeapon_New_C.SetArrow // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Weapon_Part_HUDWeapon_New.UI_Weapon_Part_HUDWeapon_New_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void K2_OnUpdatePart(bool bInForbid, bool bInShowBackground, bool bHasPart); // Function UI_Weapon_Part_HUDWeapon_New.UI_Weapon_Part_HUDWeapon_New_C.K2_OnUpdatePart // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Weapon_Part_HUDWeapon_New(int32_t EntryPoint); // Function UI_Weapon_Part_HUDWeapon_New.UI_Weapon_Part_HUDWeapon_New_C.ExecuteUbergraph_UI_Weapon_Part_HUDWeapon_New // (Final|UbergraphFunction) // @ game+0x5764a50
};

