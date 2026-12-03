// WidgetBlueprintGeneratedClass UI_BackPack_Weapon_Desktop.UI_BackPack_Weapon_Desktop_C
// Size: 0x8ea (Inherited: 0x8b0)
struct UUI_BackPack_Weapon_Desktop_C : UUIBackpackWeaponWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x8b0(0x08)
	struct UImage* Img_Bg; // 0x8b8(0x08)
	struct UImage* Img_Unlimited; // 0x8c0(0x08)
	struct UUI_KeyPrompt_C* KeyEditWeaponPart; // 0x8c8(0x08)
	struct UUI_KeyPrompt_C* KeyEditWeaponPart_Cancel; // 0x8d0(0x08)
	struct UUI_Component_Hover_Square_0px_C* UI_Component_Hover_Square_0px; // 0x8d8(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Num; // 0x8e0(0x08)
	bool IsFullEquiped; // 0x8e8(0x01)
	bool IsFullEquipedParts; // 0x8e9(0x01)

	void SetFullEquipedParts(bool NewParam); // Function UI_BackPack_Weapon_Desktop.UI_BackPack_Weapon_Desktop_C.SetFullEquipedParts // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateKeyPromptIcon(); // Function UI_BackPack_Weapon_Desktop.UI_BackPack_Weapon_Desktop_C.UpdateKeyPromptIcon // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BackPack_Weapon_Desktop.UI_BackPack_Weapon_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BackPack_Weapon_Desktop(int32_t EntryPoint); // Function UI_BackPack_Weapon_Desktop.UI_BackPack_Weapon_Desktop_C.ExecuteUbergraph_UI_BackPack_Weapon_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

