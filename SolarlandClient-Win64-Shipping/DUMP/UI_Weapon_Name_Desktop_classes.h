// WidgetBlueprintGeneratedClass UI_Weapon_Name_Desktop.UI_Weapon_Name_Desktop_C
// Size: 0x649 (Inherited: 0x610)
struct UUI_Weapon_Name_Desktop_C : USolarWeaponNameWidgetDesktop {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x610(0x08)
	struct UImage* Img_Select; // 0x618(0x08)
	struct UImage* Img_Select_2; // 0x620(0x08)
	struct UScaleBox* ScaleBox_WeaponName; // 0x628(0x08)
	struct USizeBox* SizeBox_WeaponName; // 0x630(0x08)
	bool IsSelected; // 0x638(0x01)
	char pad_639[0x7]; // 0x639(0x07)
	struct USolarTextBlock* Txt_WeaponName_1; // 0x640(0x08)
	bool IsVerticle; // 0x648(0x01)

	void UpdateSelected(bool IsSelected, struct FLinearColor SelectedColor, struct FLinearColor UnselectedColor); // Function UI_Weapon_Name_Desktop.UI_Weapon_Name_Desktop_C.UpdateSelected // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Weapon_Name_Desktop.UI_Weapon_Name_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PostSetSelected(bool bInSelected, bool bInHasColorHUD, int32_t InQuality, struct FLinearColor& InSelectedColor); // Function UI_Weapon_Name_Desktop.UI_Weapon_Name_Desktop_C.PostSetSelected // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Weapon_Name_Desktop(int32_t EntryPoint); // Function UI_Weapon_Name_Desktop.UI_Weapon_Name_Desktop_C.ExecuteUbergraph_UI_Weapon_Name_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

