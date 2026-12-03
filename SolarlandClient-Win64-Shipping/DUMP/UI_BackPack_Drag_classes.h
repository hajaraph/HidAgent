// WidgetBlueprintGeneratedClass UI_BackPack_Drag.UI_BackPack_Drag_C
// Size: 0x668 (Inherited: 0x620)
struct UUI_BackPack_Drag_C : UBackpackEquipIndicator {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x620(0x08)
	struct USolarButton* Btn_Touch; // 0x628(0x08)
	struct UImage* Img_CanAssembly; // 0x630(0x08)
	struct UImage* Img_NoAssembly; // 0x638(0x08)
	struct UImage* Img_Prohibit; // 0x640(0x08)
	struct UImage* Img_Touch; // 0x648(0x08)
	struct UCanvasPanel* Panel_NoAssembly; // 0x650(0x08)
	struct FVector2D ProhibitSize; // 0x658(0x08)
	enum class E_Backpack_DragState DragState; // 0x660(0x01)
	char pad_661[0x3]; // 0x661(0x03)
	float LineWidth; // 0x664(0x04)

	void SetDragState(enum class E_Backpack_DragState DragState); // Function UI_BackPack_Drag.UI_BackPack_Drag_C.SetDragState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BackPack_Drag.UI_BackPack_Drag_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetAssemblyDisplay(bool bAssembly, bool bShow); // Function UI_BackPack_Drag.UI_BackPack_Drag_C.SetAssemblyDisplay // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SolarButton_107_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature(); // Function UI_BackPack_Drag.UI_BackPack_Drag_C.BndEvt__SolarButton_107_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SolarButton_107_K2Node_ComponentBoundEvent_2_OnButtonReleasedEvent__DelegateSignature(); // Function UI_BackPack_Drag.UI_BackPack_Drag_C.BndEvt__SolarButton_107_K2Node_ComponentBoundEvent_2_OnButtonReleasedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BackPack_Drag(int32_t EntryPoint); // Function UI_BackPack_Drag.UI_BackPack_Drag_C.ExecuteUbergraph_UI_BackPack_Drag // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

