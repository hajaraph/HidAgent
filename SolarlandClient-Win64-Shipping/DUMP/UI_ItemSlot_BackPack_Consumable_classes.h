// WidgetBlueprintGeneratedClass UI_ItemSlot_BackPack_Consumable.UI_ItemSlot_BackPack_Consumable_C
// Size: 0xbd8 (Inherited: 0xba8)
struct UUI_ItemSlot_BackPack_Consumable_C : UPickupItemConsumableWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xba8(0x08)
	struct UWidgetAnimation* Anim_Picking; // 0xbb0(0x08)
	struct UCanvasPanel* CanvasPanel_Item; // 0xbb8(0x08)
	struct UImage* Img_Quality_BG_Black; // 0xbc0(0x08)
	struct UCanvasPanel* Panel_PickingUp; // 0xbc8(0x08)
	struct UUI_Component_Hover_Square_0px_C* UI_Component_Hover_Square_0px; // 0xbd0(0x08)

	void Finished_36E9B7E44F6301C985104B8B70C6F532(); // Function UI_ItemSlot_BackPack_Consumable.UI_ItemSlot_BackPack_Consumable_C.Finished_36E9B7E44F6301C985104B8B70C6F532 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PrePickupAnimationUpdate(bool bPlay); // Function UI_ItemSlot_BackPack_Consumable.UI_ItemSlot_BackPack_Consumable_C.PrePickupAnimationUpdate // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayRemoveMarkAnim(); // Function UI_ItemSlot_BackPack_Consumable.UI_ItemSlot_BackPack_Consumable_C.PlayRemoveMarkAnim // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_ItemSlot_BackPack_Consumable(int32_t EntryPoint); // Function UI_ItemSlot_BackPack_Consumable.UI_ItemSlot_BackPack_Consumable_C.ExecuteUbergraph_UI_ItemSlot_BackPack_Consumable // (Final|UbergraphFunction) // @ game+0x5764a50
};

