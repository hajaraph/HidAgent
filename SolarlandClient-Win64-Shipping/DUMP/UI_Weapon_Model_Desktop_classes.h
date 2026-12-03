// WidgetBlueprintGeneratedClass UI_Weapon_Model_Desktop.UI_Weapon_Model_Desktop_C
// Size: 0x658 (Inherited: 0x608)
struct UUI_Weapon_Model_Desktop_C : USolarUserWidget {
	struct UImage* Img_Off; // 0x608(0x08)
	struct UImage* Img_Off_2; // 0x610(0x08)
	struct UImage* Img_On; // 0x618(0x08)
	struct UImage* Img_On_2; // 0x620(0x08)
	struct UUI_KeyPrompt_C* KeyPrompt_2; // 0x628(0x08)
	struct UWidgetSwitcher* Panel_Switcher_Bullet; // 0x630(0x08)
	struct UWidgetSwitcher* Switcher_Model; // 0x638(0x08)
	struct USolarTextBlock* Txt_Automatic; // 0x640(0x08)
	struct USolarTextBlock* Txt_Burst; // 0x648(0x08)
	struct USolarTextBlock* Txt_SingleShot; // 0x650(0x08)

	void SetSelecState(bool bEnabled, bool bHasSubShootPattern, enum class EWeaponShootPattern ShootPattern); // Function UI_Weapon_Model_Desktop.UI_Weapon_Model_Desktop_C.SetSelecState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SwitchShootPattern(enum class EWeaponShootPattern ShootPattern); // Function UI_Weapon_Model_Desktop.UI_Weapon_Model_Desktop_C.SwitchShootPattern // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

