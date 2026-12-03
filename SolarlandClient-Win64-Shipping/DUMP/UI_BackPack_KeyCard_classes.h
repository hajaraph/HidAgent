// WidgetBlueprintGeneratedClass UI_BackPack_KeyCard.UI_BackPack_KeyCard_C
// Size: 0x771 (Inherited: 0x728)
struct UUI_BackPack_KeyCard_C : UUIBackpackEquipmentWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x728(0x08)
	struct UImage* Img_Quality_Bg; // 0x730(0x08)
	struct UOverlay* Overlay_2; // 0x738(0x08)
	struct USizeBox* SizeBox_1; // 0x740(0x08)
	struct URichTextBlock* Txt_Num; // 0x748(0x08)
	struct UUI_Component_Hover_Square_0px_C* UI_Component_Hover_Square_0px; // 0x750(0x08)
	float Size; // 0x758(0x04)
	struct FVector2D Icon_Empty_Size; // 0x75c(0x08)
	char pad_764[0x4]; // 0x764(0x04)
	struct UObject* Icon_Empty; // 0x768(0x08)
	bool IsHaveNum; // 0x770(0x01)

	void PreConstruct(bool IsDesignTime); // Function UI_BackPack_KeyCard.UI_BackPack_KeyCard_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetNum(bool IsHaveNum); // Function UI_BackPack_KeyCard.UI_BackPack_KeyCard_C.SetNum // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetInfoText(int32_t InNum, int32_t InMaxNum); // Function UI_BackPack_KeyCard.UI_BackPack_KeyCard_C.SetInfoText // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_BackPack_KeyCard.UI_BackPack_KeyCard_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Need_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature(); // Function UI_BackPack_KeyCard.UI_BackPack_KeyCard_C.BndEvt__Btn_Need_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BackPack_KeyCard(int32_t EntryPoint); // Function UI_BackPack_KeyCard.UI_BackPack_KeyCard_C.ExecuteUbergraph_UI_BackPack_KeyCard // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

