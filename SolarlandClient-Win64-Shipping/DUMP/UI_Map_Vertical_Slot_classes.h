// WidgetBlueprintGeneratedClass UI_Map_Vertical_Slot.UI_Map_Vertical_Slot_C
// Size: 0x688 (Inherited: 0x628)
struct UUI_Map_Vertical_Slot_C : USolarCheckButtonWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x628(0x08)
	struct USolarCheckButton* Btn_Select; // 0x630(0x08)
	struct UImage* Img_Icon; // 0x638(0x08)
	struct UImage* Img_Line; // 0x640(0x08)
	struct USizeBox* Size_Select; // 0x648(0x08)
	struct UObject* Icon; // 0x650(0x08)
	struct UObject* IconSelect; // 0x658(0x08)
	bool IsSelect; // 0x660(0x01)
	char pad_661[0x7]; // 0x661(0x07)
	struct UObject* SelecBg; // 0x668(0x08)
	struct FVector2D TabSize; // 0x670(0x08)
	struct FVector2D IconSize; // 0x678(0x08)
	struct FVector2D IconPosition; // 0x680(0x08)

	void SetSelect(bool IsSelect); // Function UI_Map_Vertical_Slot.UI_Map_Vertical_Slot_C.SetSelect // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Map_Vertical_Slot.UI_Map_Vertical_Slot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Select_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // Function UI_Map_Vertical_Slot.UI_Map_Vertical_Slot_C.BndEvt__Btn_Select_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Map_Vertical_Slot(int32_t EntryPoint); // Function UI_Map_Vertical_Slot.UI_Map_Vertical_Slot_C.ExecuteUbergraph_UI_Map_Vertical_Slot // (Final|UbergraphFunction) // @ game+0x5764a50
};

