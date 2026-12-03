// WidgetBlueprintGeneratedClass UI_PickUp_Replace_Slot_Desktop.UI_PickUp_Replace_Slot_Desktop_C
// Size: 0x678 (Inherited: 0x638)
struct UUI_PickUp_Replace_Slot_Desktop_C : UHUDPickupReplaceSlotWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x638(0x08)
	struct UBackgroundBlur* Blur_Mask; // 0x640(0x08)
	struct UImage* Img_Bg; // 0x648(0x08)
	struct UImage* Img_Quality_Bg; // 0x650(0x08)
	struct UImage* Img_Up; // 0x658(0x08)
	struct UCanvasPanel* Panel_Icon; // 0x660(0x08)
	struct UCanvasPanel* Panel_Name; // 0x668(0x08)
	struct UVerticalBox* VerticalBox_Name; // 0x670(0x08)

	void BP_UpdateLockView(enum class ETEUILockState InLockState); // Function UI_PickUp_Replace_Slot_Desktop.UI_PickUp_Replace_Slot_Desktop_C.BP_UpdateLockView // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_PickUp_Replace_Slot_Desktop(int32_t EntryPoint); // Function UI_PickUp_Replace_Slot_Desktop.UI_PickUp_Replace_Slot_Desktop_C.ExecuteUbergraph_UI_PickUp_Replace_Slot_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

