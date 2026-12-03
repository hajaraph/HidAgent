// WidgetBlueprintGeneratedClass UI_Weapon_Tag_special.UI_Weapon_Tag_Special_C
// Size: 0x66c (Inherited: 0x608)
struct UUI_Weapon_Tag_Special_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_Bg; // 0x610(0x08)
	struct UImage* Img_BG2; // 0x618(0x08)
	struct USizeBox* SizeBox_1; // 0x620(0x08)
	struct USolarTextBlock* Txt_Tag; // 0x628(0x08)
	struct FSlateColor Color; // 0x630(0x28)
	float Opacity; // 0x658(0x04)
	int32_t PCTxt_Font_Max; // 0x65c(0x04)
	int32_t MoblieTxt_Font_Max; // 0x660(0x04)
	float PCHeight; // 0x664(0x04)
	float MoblieHeight; // 0x668(0x04)

	void PreConstruct(bool IsDesignTime); // Function UI_Weapon_Tag_special.UI_Weapon_Tag_Special_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Tick(struct FGeometry MyGeometry, float InDeltaTime); // Function UI_Weapon_Tag_special.UI_Weapon_Tag_Special_C.Tick // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_Weapon_Tag_special.UI_Weapon_Tag_Special_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Weapon_Tag_Special(int32_t EntryPoint); // Function UI_Weapon_Tag_special.UI_Weapon_Tag_Special_C.ExecuteUbergraph_UI_Weapon_Tag_Special // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

