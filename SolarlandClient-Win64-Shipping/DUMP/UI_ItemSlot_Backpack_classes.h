// WidgetBlueprintGeneratedClass UI_ItemSlot_Backpack.UI_ItemSlot_Backpack_C
// Size: 0xbf8 (Inherited: 0xba0)
struct UUI_ItemSlot_Backpack_C : UPickupItemWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xba0(0x08)
	struct UWidgetAnimation* Anim_Picking; // 0xba8(0x08)
	struct UImage* Img_Quality_BG_Black; // 0xbb0(0x08)
	struct UOverlay* Item; // 0xbb8(0x08)
	struct UCanvasPanel* Panel_PickingUp; // 0xbc0(0x08)
	struct UUI_Component_Hover_Square_0px_C* UI_Component_Hover_Square_0px; // 0xbc8(0x08)
	struct UUI_Weapon_Tag_C* WeaponTag_6; // 0xbd0(0x08)
	struct UWrapBox* WrapBox_WeaponTag; // 0xbd8(0x08)
	struct UUserWidget* CardIconWidget; // 0xbe0(0x08)
	struct FMulticastInlineDelegate OnItemClicked; // 0xbe8(0x10)

	void OnCustomizedItemClickedInternal(struct UObject* PickupEntry, bool& Result); // Function UI_ItemSlot_Backpack.UI_ItemSlot_Backpack_C.OnCustomizedItemClickedInternal // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetOtherPickupItemInternal(struct UObject* Item); // Function UI_ItemSlot_Backpack.UI_ItemSlot_Backpack_C.SetOtherPickupItemInternal // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Finished_BA407FEE44A7CAED4137558B8CA31F7B(); // Function UI_ItemSlot_Backpack.UI_ItemSlot_Backpack_C.Finished_BA407FEE44A7CAED4137558B8CA31F7B // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Reset(); // Function UI_ItemSlot_Backpack.UI_ItemSlot_Backpack_C.Reset // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnCustomizedItemClicked(struct UObject* InObject); // Function UI_ItemSlot_Backpack.UI_ItemSlot_Backpack_C.OnCustomizedItemClicked // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnUpdateCustomizedItem(struct UObject* InObject); // Function UI_ItemSlot_Backpack.UI_ItemSlot_Backpack_C.OnUpdateCustomizedItem // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PrePickupAnimationUpdate(bool bPlay); // Function UI_ItemSlot_Backpack.UI_ItemSlot_Backpack_C.PrePickupAnimationUpdate // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayRemoveMarkAnim(); // Function UI_ItemSlot_Backpack.UI_ItemSlot_Backpack_C.PlayRemoveMarkAnim // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_ItemSlot_Backpack(int32_t EntryPoint); // Function UI_ItemSlot_Backpack.UI_ItemSlot_Backpack_C.ExecuteUbergraph_UI_ItemSlot_Backpack // (Final|UbergraphFunction) // @ game+0x5764a50
	void OnItemClicked__DelegateSignature(struct UBP_PickupEntry_C* NewParam); // Function UI_ItemSlot_Backpack.UI_ItemSlot_Backpack_C.OnItemClicked__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

