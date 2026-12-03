// WidgetBlueprintGeneratedClass UI_BackPack_Item_Desktop.UI_BackPack_Item_Desktop_C
// Size: 0x760 (Inherited: 0x720)
struct UUI_BackPack_Item_Desktop_C : UUIBackpackItemWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x720(0x08)
	struct USizeBox* SizeBox_1; // 0x728(0x08)
	struct UUI_Component_Hover_Square_0px_C* UI_Component_Hover_Square_0px; // 0x730(0x08)
	float Size; // 0x738(0x04)
	char pad_73C[0x4]; // 0x73c(0x04)
	struct UObject* Icon_Empty; // 0x740(0x08)
	struct FVector2D Icon_Empty_Size; // 0x748(0x08)
	struct UObject* Icon; // 0x750(0x08)
	struct FVector2D Icon_Size; // 0x758(0x08)

	void PreConstruct(bool IsDesignTime); // Function UI_BackPack_Item_Desktop.UI_BackPack_Item_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_BackPack_Item_Desktop.UI_BackPack_Item_Desktop_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Need_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // Function UI_BackPack_Item_Desktop.UI_BackPack_Item_Desktop_C.BndEvt__Btn_Need_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void SetSlotState(bool bIsEmpty); // Function UI_BackPack_Item_Desktop.UI_BackPack_Item_Desktop_C.SetSlotState // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BackPack_Item_Desktop(int32_t EntryPoint); // Function UI_BackPack_Item_Desktop.UI_BackPack_Item_Desktop_C.ExecuteUbergraph_UI_BackPack_Item_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

