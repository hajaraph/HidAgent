// WidgetBlueprintGeneratedClass UI_Weapon_Tag.UI_Weapon_Tag_C
// Size: 0x688 (Inherited: 0x658)
struct UUI_Weapon_Tag_C : UUIWeaponTagWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x658(0x08)
	struct USizeBox* SizeBox_1; // 0x660(0x08)
	float MaxWidth; // 0x668(0x04)
	int32_t PCTxt_Font_Max; // 0x66c(0x04)
	int32_t MoblieTxt_Font_Max; // 0x670(0x04)
	float PCHeight; // 0x674(0x04)
	float MoblieHeight; // 0x678(0x04)
	enum class ESolarPlayerWeaponTagType TagType; // 0x67c(0x01)
	char pad_67D[0x3]; // 0x67d(0x03)
	float  MoblieMargin; // 0x680(0x04)
	float PCMargin; // 0x684(0x04)

	void PreConstruct(bool IsDesignTime); // Function UI_Weapon_Tag.UI_Weapon_Tag_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_Weapon_Tag.UI_Weapon_Tag_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Weapon_Tag(int32_t EntryPoint); // Function UI_Weapon_Tag.UI_Weapon_Tag_C.ExecuteUbergraph_UI_Weapon_Tag // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

