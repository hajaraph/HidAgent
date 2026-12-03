// WidgetBlueprintGeneratedClass UI_Component_Switch.UI_Component_Switch_C
// Size: 0x301 (Inherited: 0x268)
struct UUI_Component_Switch_C : UUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x268(0x08)
	struct UWidgetAnimation* Anim_SwitchCycle; // 0x270(0x08)
	struct UWidgetAnimation* Anim_Switch; // 0x278(0x08)
	struct UImage* Img_Line; // 0x280(0x08)
	struct UImage* Img_Square; // 0x288(0x08)
	struct UImage* Img_Switch; // 0x290(0x08)
	struct USizeBox* Size; // 0x298(0x08)
	struct USizeBox* SizeBox_1; // 0x2a0(0x08)
	struct USolarTextBlock* Text_Universal; // 0x2a8(0x08)
	struct UButton* TouchArea; // 0x2b0(0x08)
	struct UUI_Component_Hover_Square_0px_C* UI_Component_Hover_Square_0px; // 0x2b8(0x08)
	bool IsCircleType; // 0x2c0(0x01)
	bool Switch_On; // 0x2c1(0x01)
	char pad_2C2[0x2]; // 0x2c2(0x02)
	struct FVector2D TouchSize; // 0x2c4(0x08)
	char pad_2CC[0x4]; // 0x2cc(0x04)
	struct FMulticastInlineDelegate OnStateChanged; // 0x2d0(0x10)
	struct FVector2D SwitchSize; // 0x2e0(0x08)
	bool bCustomClicked; // 0x2e8(0x01)
	char pad_2E9[0x7]; // 0x2e9(0x07)
	struct FMulticastInlineDelegate OnSwitchClicked; // 0x2f0(0x10)
	bool Text; // 0x300(0x01)

	void GetValue(bool& bOutSwitchOn); // Function UI_Component_Switch.UI_Component_Switch_C.GetValue // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void SetType(bool IsCircleType); // Function UI_Component_Switch.UI_Component_Switch_C.SetType // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InitValue(bool InValue, bool PlayAnimation); // Function UI_Component_Switch.UI_Component_Switch_C.InitValue // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetValue(bool InValue, bool CallChangeEvent, bool PlayAnimation); // Function UI_Component_Switch.UI_Component_Switch_C.SetValue // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Switch.UI_Component_Switch_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__TouchArea_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // Function UI_Component_Switch.UI_Component_Switch_C.BndEvt__TouchArea_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Switch(int32_t EntryPoint); // Function UI_Component_Switch.UI_Component_Switch_C.ExecuteUbergraph_UI_Component_Switch // (Final|UbergraphFunction) // @ game+0x5764a50
	void OnSwitchClicked__DelegateSignature(); // Function UI_Component_Switch.UI_Component_Switch_C.OnSwitchClicked__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnStateChanged__DelegateSignature(bool NewValue); // Function UI_Component_Switch.UI_Component_Switch_C.OnStateChanged__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

