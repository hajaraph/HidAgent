// WidgetBlueprintGeneratedClass UI_TabControl_Horizontal_Slot.UI_TabControl_Horizontal_Slot_C
// Size: 0x6e8 (Inherited: 0x681)
struct UUI_TabControl_Horizontal_Slot_C : UBP_Tab_ItemBase_C {
	char pad_681[0x7]; // 0x681(0x07)
	struct UWidgetAnimation* Anim_Sel; // 0x688(0x08)
	struct UImage* Img_Icon; // 0x690(0x08)
	struct UImage* Img_Line; // 0x698(0x08)
	struct UOverlay* Overlay_Activity; // 0x6a0(0x08)
	struct UScaleBox* ScaleBox_SelectAnim; // 0x6a8(0x08)
	struct USizeBox* SizeBox_Icon; // 0x6b0(0x08)
	struct USizeBox* SizeBox_SecendTab; // 0x6b8(0x08)
	struct USolarRedHint_General_C* Solar_RedHintPoint; // 0x6c0(0x08)
	struct USolarTextBlock* Txt_Tap; // 0x6c8(0x08)
	struct FVector2D SizeMin; // 0x6d0(0x08)
	bool IsFrist; // 0x6d8(0x01)
	char pad_6D9[0x7]; // 0x6d9(0x07)
	struct USolarTextBlock* Txt_Tap_1; // 0x6e0(0x08)

	void InitWidget(struct USolarRedHint_General_C*& HintWidget, struct USolarTextBlock*& Text, struct UImage*& Icon); // Function UI_TabControl_Horizontal_Slot.UI_TabControl_Horizontal_Slot_C.InitWidget // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetStyle(enum class E_TabStyle Style); // Function UI_TabControl_Horizontal_Slot.UI_TabControl_Horizontal_Slot_C.SetStyle // (Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSelected(bool IsSelected); // Function UI_TabControl_Horizontal_Slot.UI_TabControl_Horizontal_Slot_C.SetSelected // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

