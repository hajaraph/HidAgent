// WidgetBlueprintGeneratedClass UI_BackPack_ChoiceSlot_Desktop.UI_BackPack_ChoiceSlot_Desktop_C
// Size: 0x651 (Inherited: 0x608)
struct UUI_BackPack_ChoiceSlot_Desktop_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Hover; // 0x610(0x08)
	struct USolarButton* Btn; // 0x618(0x08)
	struct UImage* Img_Bg; // 0x620(0x08)
	struct UImage* Img_Select; // 0x628(0x08)
	struct USizeBox* SizeBox; // 0x630(0x08)
	bool IsSelect; // 0x638(0x01)
	char pad_639[0x7]; // 0x639(0x07)
	struct FMulticastInlineDelegate OnChoiceClicked; // 0x640(0x10)
	bool Hover; // 0x650(0x01)

	struct FString GetModuleName(); // Function UI_BackPack_ChoiceSlot_Desktop.UI_BackPack_ChoiceSlot_Desktop_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetSelect(bool Select, bool Hover); // Function UI_BackPack_ChoiceSlot_Desktop.UI_BackPack_ChoiceSlot_Desktop_C.SetSelect // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BackPack_ChoiceSlot_Desktop.UI_BackPack_ChoiceSlot_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnMouseEnter(struct FGeometry MyGeometry, struct FPointerEvent& MouseEvent); // Function UI_BackPack_ChoiceSlot_Desktop.UI_BackPack_ChoiceSlot_Desktop_C.OnMouseEnter // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void OnMouseLeave(struct FPointerEvent& MouseEvent); // Function UI_BackPack_ChoiceSlot_Desktop.UI_BackPack_ChoiceSlot_Desktop_C.OnMouseLeave // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // Function UI_BackPack_ChoiceSlot_Desktop.UI_BackPack_ChoiceSlot_Desktop_C.BndEvt__Btn_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BackPack_ChoiceSlot_Desktop(int32_t EntryPoint); // Function UI_BackPack_ChoiceSlot_Desktop.UI_BackPack_ChoiceSlot_Desktop_C.ExecuteUbergraph_UI_BackPack_ChoiceSlot_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
	void OnChoiceClicked__DelegateSignature(); // Function UI_BackPack_ChoiceSlot_Desktop.UI_BackPack_ChoiceSlot_Desktop_C.OnChoiceClicked__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

