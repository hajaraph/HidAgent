// WidgetBlueprintGeneratedClass UI_HUDNotice_Warmup_Weapon_Slot_Desktop.UI_HUDNotice_Warmup_Weapon_Slot_Desktop_C
// Size: 0x6a8 (Inherited: 0x648)
struct UUI_HUDNotice_Warmup_Weapon_Slot_Desktop_C : UUI_Warmup_Weapon {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x648(0x08)
	struct UUI_Component_HUDBlur_C* HUDBlur; // 0x650(0x08)
	struct UImage* Img_Full_Quality; // 0x658(0x08)
	struct UImage* Img_FullEquiped_Opacity; // 0x660(0x08)
	struct UImage* Img_FullEquiped_Quality_Bg; // 0x668(0x08)
	struct UCanvasPanel* Panel_Content; // 0x670(0x08)
	struct UUI_Weapon_Part_HUDWeapon_New_C* Weapon_Part_Clip; // 0x678(0x08)
	struct UUI_Weapon_Part_HUDWeapon_New_C* Weapon_Part_Exclusive; // 0x680(0x08)
	struct UUI_Weapon_Part_HUDWeapon_New_C* Weapon_Part_Exclusive2; // 0x688(0x08)
	struct UUI_Weapon_Part_HUDWeapon_New_C* Weapon_Part_Grip; // 0x690(0x08)
	struct UUI_Weapon_Part_HUDWeapon_New_C* Weapon_Part_GunStock; // 0x698(0x08)
	struct UUI_Weapon_Part_HUDWeapon_New_C* Weapon_Part_Muzzle; // 0x6a0(0x08)

	void SetByWeaponQuality(enum class EItemQualityType QualityType); // Function UI_HUDNotice_Warmup_Weapon_Slot_Desktop.UI_HUDNotice_Warmup_Weapon_Slot_Desktop_C.SetByWeaponQuality // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUDNotice_Warmup_Weapon_Slot_Desktop(int32_t EntryPoint); // Function UI_HUDNotice_Warmup_Weapon_Slot_Desktop.UI_HUDNotice_Warmup_Weapon_Slot_Desktop_C.ExecuteUbergraph_UI_HUDNotice_Warmup_Weapon_Slot_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

