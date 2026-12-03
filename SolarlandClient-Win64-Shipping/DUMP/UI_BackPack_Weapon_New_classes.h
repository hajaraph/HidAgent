// WidgetBlueprintGeneratedClass UI_BackPack_Weapon_New.UI_BackPack_Weapon_New_C
// Size: 0x8f2 (Inherited: 0x8b0)
struct UUI_BackPack_Weapon_New_C : UUIBackpackWeaponWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x8b0(0x08)
	struct USolarButton* Btn_Touch; // 0x8b8(0x08)
	struct UHorizontalBox* HorizontalBox_Name; // 0x8c0(0x08)
	struct UImage* Img_Bg; // 0x8c8(0x08)
	struct UImage* Img_Touch; // 0x8d0(0x08)
	struct UImage* Img_Unlimited; // 0x8d8(0x08)
	struct UScaleBox* ScaleBox_Weapon; // 0x8e0(0x08)
	struct UOverlay* VerticalBox_Parts; // 0x8e8(0x08)
	bool IsFullEquipedParts; // 0x8f0(0x01)
	bool IsFullEquiped; // 0x8f1(0x01)

	void SetFullEquipedParts(bool IsFullEquipedParts); // Function UI_BackPack_Weapon_New.UI_BackPack_Weapon_New_C.SetFullEquipedParts // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BackPack_Weapon_New.UI_BackPack_Weapon_New_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SolarButton_107_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature(); // Function UI_BackPack_Weapon_New.UI_BackPack_Weapon_New_C.BndEvt__SolarButton_107_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SolarButton_107_K2Node_ComponentBoundEvent_2_OnButtonReleasedEvent__DelegateSignature(); // Function UI_BackPack_Weapon_New.UI_BackPack_Weapon_New_C.BndEvt__SolarButton_107_K2Node_ComponentBoundEvent_2_OnButtonReleasedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void SetSlotState(bool bIsEmpty); // Function UI_BackPack_Weapon_New.UI_BackPack_Weapon_New_C.SetSlotState // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BackPack_Weapon_New(int32_t EntryPoint); // Function UI_BackPack_Weapon_New.UI_BackPack_Weapon_New_C.ExecuteUbergraph_UI_BackPack_Weapon_New // (Final|UbergraphFunction) // @ game+0x5764a50
};

