// WidgetBlueprintGeneratedClass UI_TabControl_Horizontal_Slot_Desktop.UI_TabControl_Horizontal_Slot_Desktop_C
// Size: 0x716 (Inherited: 0x681)
struct UUI_TabControl_Horizontal_Slot_Desktop_C : UBP_Tab_ItemBase_C {
	char pad_681[0x7]; // 0x681(0x07)
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x688(0x08)
	struct UWidgetAnimation* Anim_Hover; // 0x690(0x08)
	struct UWidgetAnimation* Anim_Sel; // 0x698(0x08)
	struct UImage* Img_Icon; // 0x6a0(0x08)
	struct UImage* Img_Line; // 0x6a8(0x08)
	struct UImage* Img_Line_Right; // 0x6b0(0x08)
	struct UImage* Img_VerticalLine; // 0x6b8(0x08)
	struct UOverlay* Overlay_Activity; // 0x6c0(0x08)
	struct UOverlay* Overlay_Bg; // 0x6c8(0x08)
	struct UOverlay* Overlay_Hover; // 0x6d0(0x08)
	struct UScaleBox* ScaleBox_SelectAnim; // 0x6d8(0x08)
	struct USizeBox* SizeBox_Icon; // 0x6e0(0x08)
	struct USizeBox* SizeBox_SecendTab; // 0x6e8(0x08)
	struct USizeBox* SizeBox_Txt; // 0x6f0(0x08)
	struct USolarRedHint_General_C* Solar_RedHintPoint; // 0x6f8(0x08)
	struct USolarTextBlock* Txt_Tap; // 0x700(0x08)
	struct FVector2D SizeMin; // 0x708(0x08)
	int32_t TxtSize; // 0x710(0x04)
	bool Hover; // 0x714(0x01)
	bool Select; // 0x715(0x01)

	void SetHover(bool Hover); // Function UI_TabControl_Horizontal_Slot_Desktop.UI_TabControl_Horizontal_Slot_Desktop_C.SetHover // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetLineImage(bool IsEnd); // Function UI_TabControl_Horizontal_Slot_Desktop.UI_TabControl_Horizontal_Slot_Desktop_C.SetLineImage // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnHovered(bool IsHovered); // Function UI_TabControl_Horizontal_Slot_Desktop.UI_TabControl_Horizontal_Slot_Desktop_C.OnHovered // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InitWidget(struct USolarRedHint_General_C*& HintWidget, struct USolarTextBlock*& Text, struct UImage*& Icon); // Function UI_TabControl_Horizontal_Slot_Desktop.UI_TabControl_Horizontal_Slot_Desktop_C.InitWidget // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetStyle(enum class E_TabStyle Style); // Function UI_TabControl_Horizontal_Slot_Desktop.UI_TabControl_Horizontal_Slot_Desktop_C.SetStyle // (Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSelected(bool IsSelected); // Function UI_TabControl_Horizontal_Slot_Desktop.UI_TabControl_Horizontal_Slot_Desktop_C.SetSelected // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_TabControl_Horizontal_Slot_Desktop.UI_TabControl_Horizontal_Slot_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnMouseEnter(struct FGeometry MyGeometry, struct FPointerEvent& MouseEvent); // Function UI_TabControl_Horizontal_Slot_Desktop.UI_TabControl_Horizontal_Slot_Desktop_C.OnMouseEnter // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void OnMouseLeave(struct FPointerEvent& MouseEvent); // Function UI_TabControl_Horizontal_Slot_Desktop.UI_TabControl_Horizontal_Slot_Desktop_C.OnMouseLeave // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TabControl_Horizontal_Slot_Desktop(int32_t EntryPoint); // Function UI_TabControl_Horizontal_Slot_Desktop.UI_TabControl_Horizontal_Slot_Desktop_C.ExecuteUbergraph_UI_TabControl_Horizontal_Slot_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

