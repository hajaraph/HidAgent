// WidgetBlueprintGeneratedClass UI_BackPack_Item.UI_BackPack_Item_C
// Size: 0x770 (Inherited: 0x720)
struct UUI_BackPack_Item_C : UUIBackpackItemWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x720(0x08)
	struct USolarButton* Btn_Touch; // 0x728(0x08)
	struct UUI_Component_Hover_Square_0px_C* Hover_Square_0px; // 0x730(0x08)
	struct UImage* Img_Touch; // 0x738(0x08)
	struct USizeBox* SizeBox_1; // 0x740(0x08)
	float Size; // 0x748(0x04)
	char pad_74C[0x4]; // 0x74c(0x04)
	struct UObject* Icon_Empty; // 0x750(0x08)
	struct FVector2D Icon_Empty_Size; // 0x758(0x08)
	struct UObject* Icon; // 0x760(0x08)
	struct FVector2D Icon_Size; // 0x768(0x08)

	void PreConstruct(bool IsDesignTime); // Function UI_BackPack_Item.UI_BackPack_Item_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_BackPack_Item.UI_BackPack_Item_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SolarButton_107_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature(); // Function UI_BackPack_Item.UI_BackPack_Item_C.BndEvt__SolarButton_107_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SolarButton_107_K2Node_ComponentBoundEvent_2_OnButtonReleasedEvent__DelegateSignature(); // Function UI_BackPack_Item.UI_BackPack_Item_C.BndEvt__SolarButton_107_K2Node_ComponentBoundEvent_2_OnButtonReleasedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void SetSlotState(bool bIsEmpty); // Function UI_BackPack_Item.UI_BackPack_Item_C.SetSlotState // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BackPack_Item(int32_t EntryPoint); // Function UI_BackPack_Item.UI_BackPack_Item_C.ExecuteUbergraph_UI_BackPack_Item // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

