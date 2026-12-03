// WidgetBlueprintGeneratedClass UI_Treat_Wheel.UI_Treat_Wheel_C
// Size: 0x9c0 (Inherited: 0x870)
struct UUI_Treat_Wheel_C : UActionWheelWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x870(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x878(0x08)
	struct UImage* BgImage; // 0x880(0x08)
	struct USolarCheckBox* Cancel; // 0x888(0x08)
	struct UCanvasPanel* CanvasPanel_61; // 0x890(0x08)
	struct UCanvasPanel* ItemIcons; // 0x898(0x08)
	struct USolarTextBlock* Txt_Content_Cancel; // 0x8a0(0x08)
	struct USolarTextBlock* Txt_Name; // 0x8a8(0x08)
	struct USolarTextBlock* Txt_Name_2; // 0x8b0(0x08)
	struct UUI_WheelItem_C* UI_WheelItem_2; // 0x8b8(0x08)
	struct UUI_WheelItem_C* UI_WheelItem_3; // 0x8c0(0x08)
	struct UUI_WheelItem_C* UI_WheelItem_4; // 0x8c8(0x08)
	struct UUI_WheelItem_C* UI_WheelItem_5; // 0x8d0(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_2; // 0x8d8(0x08)
	enum class E_WheelStyle Style; // 0x8e0(0x01)
	char pad_8E1[0x7]; // 0x8e1(0x07)
	struct UMaterialInstanceDynamic* BgMaterial; // 0x8e8(0x08)
	struct FActionWheelStyle ColorStyle; // 0x8f0(0xb4)
	int32_t ItemCount; // 0x9a4(0x04)
	struct TArray<struct UUI_WheelItem_C*> WheelItem; // 0x9a8(0x10)
	bool bIsEmpty; // 0x9b8(0x01)
	char pad_9B9[0x3]; // 0x9b9(0x03)
	int32_t SelecteIndex; // 0x9bc(0x04)

	void GetItemByIndex(int32_t NewParam, struct UUI_WheelItem_C*& NewParam1); // Function UI_Treat_Wheel.UI_Treat_Wheel_C.GetItemByIndex // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetWheelItem(); // Function UI_Treat_Wheel.UI_Treat_Wheel_C.SetWheelItem // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSelectedArea(int32_t Index); // Function UI_Treat_Wheel.UI_Treat_Wheel_C.SetSelectedArea // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetColorStyle(struct FActionWheelStyle ActionWheelStyle); // Function UI_Treat_Wheel.UI_Treat_Wheel_C.SetColorStyle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetMaterial(struct UMaterialInstanceDynamic*& Material); // Function UI_Treat_Wheel.UI_Treat_Wheel_C.GetMaterial // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void SetStyle(enum class E_WheelStyle Style); // Function UI_Treat_Wheel.UI_Treat_Wheel_C.SetStyle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void setTxt(bool Set_Txt1); // Function UI_Treat_Wheel.UI_Treat_Wheel_C.setTxt // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Treat_Wheel.UI_Treat_Wheel_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Treat_Wheel(int32_t EntryPoint); // Function UI_Treat_Wheel.UI_Treat_Wheel_C.ExecuteUbergraph_UI_Treat_Wheel // (Final|UbergraphFunction) // @ game+0x5764a50
};

