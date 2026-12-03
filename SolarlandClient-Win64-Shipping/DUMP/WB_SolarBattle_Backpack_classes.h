// WidgetBlueprintGeneratedClass WB_SolarBattle_Backpack.WB_SolarBattle_Backpack_C
// Size: 0xbc8 (Inherited: 0xb40)
struct UWB_SolarBattle_Backpack_C : UUIBackpackWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xb40(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0xb48(0x08)
	struct UUI_BackPack_Equipment_C* Bag_Growth; // 0xb50(0x08)
	struct USolarButton* Btn_Close_Tips; // 0xb58(0x08)
	struct UCanvasPanel* dropmaskpanel; // 0xb60(0x08)
	struct UUI_BackPack_Coin_C* Equipment_Coin; // 0xb68(0x08)
	struct UImage* Image_29; // 0xb70(0x08)
	struct UImage* Image_118; // 0xb78(0x08)
	struct UImage* Image_Bg; // 0xb80(0x08)
	struct UCanvasPanel* ModeSpecial; // 0xb88(0x08)
	struct UCanvasPanel* Panel_Spareparts; // 0xb90(0x08)
	struct UCanvasPanel* Panel_Tickets; // 0xb98(0x08)
	struct UUI_BackPack_KeyCard_C* ReviveCoinSlot; // 0xba0(0x08)
	struct USafeZone* SafeZone_1; // 0xba8(0x08)
	struct USolarTextBlock* Txt_Backpack; // 0xbb0(0x08)
	struct UUI_Component_Tips_HUD_C* UI_Component_Tips_HUD; // 0xbb8(0x08)
	struct UUI_TabControl_Horizontal_C* UI_TabControl_Horizontal; // 0xbc0(0x08)

	void UpdateTipsLocation(bool bIsDesktop, struct FTipsLocationPreset LocationPreset); // Function WB_SolarBattle_Backpack.WB_SolarBattle_Backpack_C.UpdateTipsLocation // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BindEventToSetWidgetVisibility(); // Function WB_SolarBattle_Backpack.WB_SolarBattle_Backpack_C.BindEventToSetWidgetVisibility // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnWidgetVisibilitySet(struct UObject* Publisher, struct UObject* Payload, struct TArray<struct FString>& MetaData); // Function WB_SolarBattle_Backpack.WB_SolarBattle_Backpack_C.OnWidgetVisibilitySet // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function WB_SolarBattle_Backpack.WB_SolarBattle_Backpack_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnTabChanged(struct FString Key, int32_t Index); // Function WB_SolarBattle_Backpack.WB_SolarBattle_Backpack_C.OnTabChanged // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnTipsLocationUpdate(bool bIsDesktop, struct FTipsLocationPreset LocationPreset); // Function WB_SolarBattle_Backpack.WB_SolarBattle_Backpack_C.OnTipsLocationUpdate // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Close_1_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature(); // Function WB_SolarBattle_Backpack.WB_SolarBattle_Backpack_C.BndEvt__Btn_Close_1_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_WB_SolarBattle_Backpack(int32_t EntryPoint); // Function WB_SolarBattle_Backpack.WB_SolarBattle_Backpack_C.ExecuteUbergraph_WB_SolarBattle_Backpack // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

