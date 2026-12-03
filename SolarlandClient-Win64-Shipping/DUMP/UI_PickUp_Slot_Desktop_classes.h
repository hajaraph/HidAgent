// WidgetBlueprintGeneratedClass UI_PickUp_Slot_Desktop.UI_PickUp_Slot_Desktop_C
// Size: 0x689 (Inherited: 0x660)
struct UUI_PickUp_Slot_Desktop_C : UHUDPickupReplaceSlotDesktop {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x660(0x08)
	struct UHorizontalBox* HorizontalBox_Arrow; // 0x668(0x08)
	struct UCanvasPanel* Panel_Bg_Normal; // 0x670(0x08)
	struct UScaleBox* ScaleBox_Icon; // 0x678(0x08)
	struct USizeBox* SizeBox_Equipment; // 0x680(0x08)
	bool IsWeapon; // 0x688(0x01)

	void SetSize(bool IsWeapon); // Function UI_PickUp_Slot_Desktop.UI_PickUp_Slot_Desktop_C.SetSize // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_PickUp_Slot_Desktop.UI_PickUp_Slot_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_SetWidgetState(enum class EHUDPickupReplaceSlotState InState); // Function UI_PickUp_Slot_Desktop.UI_PickUp_Slot_Desktop_C.BP_SetWidgetState // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_PickUp_Slot_Desktop(int32_t EntryPoint); // Function UI_PickUp_Slot_Desktop.UI_PickUp_Slot_Desktop_C.ExecuteUbergraph_UI_PickUp_Slot_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

