// WidgetBlueprintGeneratedClass UI_ItemSlot_Backpack_Weapon.UI_ItemSlot_Backpack_Weapon_C
// Size: 0xbd8 (Inherited: 0xba0)
struct UUI_ItemSlot_Backpack_Weapon_C : UPickupItemWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xba0(0x08)
	struct UWidgetAnimation* Anim_Picking; // 0xba8(0x08)
	struct UImage* Img_Bg; // 0xbb0(0x08)
	struct UOverlay* Item_weapon; // 0xbb8(0x08)
	struct UCanvasPanel* Panel_Bg_Quality; // 0xbc0(0x08)
	struct UCanvasPanel* Panel_PickingUp; // 0xbc8(0x08)
	struct UUI_Component_Hover_Square_0px_C* UI_Component_Hover_Square_0px; // 0xbd0(0x08)

	void Finished_A50EC7E24985709853FC2BB126EFF5B2(); // Function UI_ItemSlot_Backpack_Weapon.UI_ItemSlot_Backpack_Weapon_C.Finished_A50EC7E24985709853FC2BB126EFF5B2 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PrePickupAnimationUpdate(bool bPlay); // Function UI_ItemSlot_Backpack_Weapon.UI_ItemSlot_Backpack_Weapon_C.PrePickupAnimationUpdate // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayRemoveMarkAnim(); // Function UI_ItemSlot_Backpack_Weapon.UI_ItemSlot_Backpack_Weapon_C.PlayRemoveMarkAnim // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_ItemSlot_Backpack_Weapon(int32_t EntryPoint); // Function UI_ItemSlot_Backpack_Weapon.UI_ItemSlot_Backpack_Weapon_C.ExecuteUbergraph_UI_ItemSlot_Backpack_Weapon // (Final|UbergraphFunction) // @ game+0x5764a50
};

