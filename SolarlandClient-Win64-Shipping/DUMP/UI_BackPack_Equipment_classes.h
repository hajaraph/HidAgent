// WidgetBlueprintGeneratedClass UI_BackPack_Equipment.UI_BackPack_Equipment_C
// Size: 0x7a8 (Inherited: 0x728)
struct UUI_BackPack_Equipment_C : UUIBackpackEquipmentWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x728(0x08)
	struct USolarButton* Btn_Touch; // 0x730(0x08)
	struct UUI_Component_Hover_Square_0px_C* Hover_Square_0px; // 0x738(0x08)
	struct UImage* Img_Touch; // 0x740(0x08)
	struct UImage* Img_Up; // 0x748(0x08)
	struct UImage* Img_VX_Glow; // 0x750(0x08)
	struct UImage* Img_VX_Spread; // 0x758(0x08)
	struct USizeBox* SizeBox_1; // 0x760(0x08)
	float Size; // 0x768(0x04)
	struct FVector2D Icon_Empty_Size; // 0x76c(0x08)
	char pad_774[0x4]; // 0x774(0x04)
	struct UObject* Icon_Empty; // 0x778(0x08)
	bool NewVar_1; // 0x780(0x01)
	char pad_781[0x3]; // 0x781(0x03)
	int32_t QualityStyle; // 0x784(0x04)
	struct TArray<struct TSoftObjectPtr<UTexture2D>> ImgBG; // 0x788(0x10)
	struct TArray<struct TSoftObjectPtr<UTexture2D>> ImgLine; // 0x798(0x10)

	void PreConstruct(bool IsDesignTime); // Function UI_BackPack_Equipment.UI_BackPack_Equipment_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Need_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature(); // Function UI_BackPack_Equipment.UI_BackPack_Equipment_C.BndEvt__Btn_Need_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SolarButton_107_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature(); // Function UI_BackPack_Equipment.UI_BackPack_Equipment_C.BndEvt__SolarButton_107_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SolarButton_107_K2Node_ComponentBoundEvent_2_OnButtonReleasedEvent__DelegateSignature(); // Function UI_BackPack_Equipment.UI_BackPack_Equipment_C.BndEvt__SolarButton_107_K2Node_ComponentBoundEvent_2_OnButtonReleasedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void SetSlotState(bool bIsEmpty); // Function UI_BackPack_Equipment.UI_BackPack_Equipment_C.SetSlotState // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetPickupAnimByQualityBP(int32_t InQuality); // Function UI_BackPack_Equipment.UI_BackPack_Equipment_C.SetPickupAnimByQualityBP // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdateLockView(enum class ETEUILockState InLockState); // Function UI_BackPack_Equipment.UI_BackPack_Equipment_C.BP_UpdateLockView // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BackPack_Equipment(int32_t EntryPoint); // Function UI_BackPack_Equipment.UI_BackPack_Equipment_C.ExecuteUbergraph_UI_BackPack_Equipment // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

