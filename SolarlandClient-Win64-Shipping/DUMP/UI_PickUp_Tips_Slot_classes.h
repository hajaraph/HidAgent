// WidgetBlueprintGeneratedClass UI_PickUp_Tips_Slot.UI_PickUp_Tips_Slot_C
// Size: 0x7b8 (Inherited: 0x778)
struct UUI_PickUp_Tips_Slot_C : UUINoticePickupItem {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x778(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x780(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x788(0x08)
	struct UUI_HUD_ItemTips_Quality_C* BG_Quality; // 0x790(0x08)
	struct UUI_Component_HUDBlur_C* Blur_HUD; // 0x798(0x08)
	struct UImage* Img_Up; // 0x7a0(0x08)
	struct TArray<struct FSlateColor> Quality; // 0x7a8(0x10)

	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_PickUp_Tips_Slot.UI_PickUp_Tips_Slot_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetExitAnimation(); // Function UI_PickUp_Tips_Slot.UI_PickUp_Tips_Slot_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_PickUp_Tips_Slot.UI_PickUp_Tips_Slot_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_SetImgSizeByItemType(int32_t InType); // Function UI_PickUp_Tips_Slot.UI_PickUp_Tips_Slot_C.BP_SetImgSizeByItemType // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdateLockView(enum class ETEUILockState InLockState); // Function UI_PickUp_Tips_Slot.UI_PickUp_Tips_Slot_C.BP_UpdateLockView // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdateQuality(int32_t InQuality); // Function UI_PickUp_Tips_Slot.UI_PickUp_Tips_Slot_C.BP_UpdateQuality // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_PickUp_Tips_Slot(int32_t EntryPoint); // Function UI_PickUp_Tips_Slot.UI_PickUp_Tips_Slot_C.ExecuteUbergraph_UI_PickUp_Tips_Slot // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

