// WidgetBlueprintGeneratedClass UI_Map_Horizontal_Slot.UI_Map_Horizontal_Slot_C
// Size: 0x6c4 (Inherited: 0x681)
struct UUI_Map_Horizontal_Slot_C : UBP_Tab_ItemBase_C {
	char pad_681[0x7]; // 0x681(0x07)
	struct UImage* Img_Divider; // 0x688(0x08)
	struct USolarImage* Img_Select; // 0x690(0x08)
	struct USizeBox* SizeBox_SecendTab; // 0x698(0x08)
	struct USizeBox* SizeBox_Txt; // 0x6a0(0x08)
	struct USolarRedHint_General_C* Solar_RedHintPoint; // 0x6a8(0x08)
	struct USolarTextBlock* Txt_Tap; // 0x6b0(0x08)
	struct FVector2D SizeMin; // 0x6b8(0x08)
	int32_t TxtSize; // 0x6c0(0x04)

	void SetIsDivider(bool Index); // Function UI_Map_Horizontal_Slot.UI_Map_Horizontal_Slot_C.SetIsDivider // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnHovered(bool IsHovered); // Function UI_Map_Horizontal_Slot.UI_Map_Horizontal_Slot_C.OnHovered // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InitWidget(struct USolarRedHint_General_C*& HintWidget, struct USolarTextBlock*& Text, struct UImage*& Icon); // Function UI_Map_Horizontal_Slot.UI_Map_Horizontal_Slot_C.InitWidget // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetStyle(enum class E_TabStyle Style); // Function UI_Map_Horizontal_Slot.UI_Map_Horizontal_Slot_C.SetStyle // (Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSelected(bool IsSelected); // Function UI_Map_Horizontal_Slot.UI_Map_Horizontal_Slot_C.SetSelected // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

