// WidgetBlueprintGeneratedClass UI_HUD_Hero_Core.UI_HUD_Hero_Core_C
// Size: 0x685 (Inherited: 0x638)
struct UUI_HUD_Hero_Core_C : UUIBackpackHeroCoreWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x638(0x08)
	struct UButton* Btn_Core; // 0x640(0x08)
	struct USolarImage* Img_VX_Glow_2; // 0x648(0x08)
	struct USolarImage* Img_VX_Glow_3; // 0x650(0x08)
	struct USolarImage* Img_VX_Glow_4; // 0x658(0x08)
	struct USolarImage* Img_VX_Spread; // 0x660(0x08)
	struct UCanvasPanel* Panel_Backpack_Hover; // 0x668(0x08)
	struct UCanvasPanel* Panel_Core; // 0x670(0x08)
	struct USizeBox* SizeBox_Core; // 0x678(0x08)
	float Core_Size; // 0x680(0x04)
	bool IsBacpack; // 0x684(0x01)

	void SetCoreHover(bool IsBackpack); // Function UI_HUD_Hero_Core.UI_HUD_Hero_Core_C.SetCoreHover // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetCoreSize(float Core_Size); // Function UI_HUD_Hero_Core.UI_HUD_Hero_Core_C.SetCoreSize // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Hero_Core.UI_HUD_Hero_Core_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetUpgradeAnimByQualityBP(int32_t InQuality); // Function UI_HUD_Hero_Core.UI_HUD_Hero_Core_C.SetUpgradeAnimByQualityBP // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void SetHeroCoreColorByLevel(int32_t NewLevel); // Function UI_HUD_Hero_Core.UI_HUD_Hero_Core_C.SetHeroCoreColorByLevel // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Core_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature(); // Function UI_HUD_Hero_Core.UI_HUD_Hero_Core_C.BndEvt__Btn_Core_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Core_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature(); // Function UI_HUD_Hero_Core.UI_HUD_Hero_Core_C.BndEvt__Btn_Core_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Core_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature(); // Function UI_HUD_Hero_Core.UI_HUD_Hero_Core_C.BndEvt__Btn_Core_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Hero_Core(int32_t EntryPoint); // Function UI_HUD_Hero_Core.UI_HUD_Hero_Core_C.ExecuteUbergraph_UI_HUD_Hero_Core // (Final|UbergraphFunction) // @ game+0x5764a50
};

