// WidgetBlueprintGeneratedClass UI_Component_Close.UI_Component_Close_C
// Size: 0x678 (Inherited: 0x608)
struct UUI_Component_Close_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USolarButton* Btn_Close; // 0x610(0x08)
	struct UImage* Img_Close_Nml; // 0x618(0x08)
	struct FMulticastInlineDelegate OnClicked; // 0x620(0x10)
	bool Black; // 0x630(0x01)
	char pad_631[0x7]; // 0x631(0x07)
	struct FMulticastInlineDelegate OnPressed; // 0x638(0x10)
	bool White; // 0x648(0x01)
	char pad_649[0x3]; // 0x649(0x03)
	struct FVector2D Icon_Size; // 0x64c(0x08)
	char pad_654[0x4]; // 0x654(0x04)
	struct FMulticastInlineDelegate OnHovered; // 0x658(0x10)
	struct FMulticastInlineDelegate OnUnhovered; // 0x668(0x10)

	struct FString GetModuleName(); // Function UI_Component_Close.UI_Component_Close_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Close.UI_Component_Close_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_Component_Close.UI_Component_Close_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Close_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // Function UI_Component_Close.UI_Component_Close_C.BndEvt__Btn_Close_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Close_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature(); // Function UI_Component_Close.UI_Component_Close_C.BndEvt__Btn_Close_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Close_K2Node_ComponentBoundEvent_3_OnButtonPressedEvent__DelegateSignature(); // Function UI_Component_Close.UI_Component_Close_C.BndEvt__Btn_Close_K2Node_ComponentBoundEvent_3_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Close_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature(); // Function UI_Component_Close.UI_Component_Close_C.BndEvt__Btn_Close_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Close(int32_t EntryPoint); // Function UI_Component_Close.UI_Component_Close_C.ExecuteUbergraph_UI_Component_Close // (Final|UbergraphFunction) // @ game+0x5764a50
	void OnUnHovered__DelegateSignature(); // Function UI_Component_Close.UI_Component_Close_C.OnUnHovered__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnHovered__DelegateSignature(); // Function UI_Component_Close.UI_Component_Close_C.OnHovered__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnPressed__DelegateSignature(); // Function UI_Component_Close.UI_Component_Close_C.OnPressed__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnClicked__DelegateSignature(); // Function UI_Component_Close.UI_Component_Close_C.OnClicked__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

