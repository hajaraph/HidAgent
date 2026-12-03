// WidgetBlueprintGeneratedClass UI_Weapon_Model.UI_Weapon_Model_C
// Size: 0x638 (Inherited: 0x608)
struct UUI_Weapon_Model_C : USolarUserWidget {
	struct UImage* Img_Burst_Off; // 0x608(0x08)
	struct UImage* Img_Burst_On; // 0x610(0x08)
	struct UImage* Img_SingleShot_On; // 0x618(0x08)
	struct UImage* Img_SingleShotl_Off; // 0x620(0x08)
	struct UWidgetSwitcher* Switcher_Model; // 0x628(0x08)
	struct USolarTextBlock* Txt_Model; // 0x630(0x08)

	void SetSelectState(bool bEnable, enum class EWeaponShootPattern ShootPattern); // Function UI_Weapon_Model.UI_Weapon_Model_C.SetSelectState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SwitchShootPattern(enum class EWeaponShootPattern CurrentShootPattern); // Function UI_Weapon_Model.UI_Weapon_Model_C.SwitchShootPattern // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

