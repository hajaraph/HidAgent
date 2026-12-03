// WidgetBlueprintGeneratedClass UI_Component_Report.UI_Component_Report_C
// Size: 0x678 (Inherited: 0x608)
struct UUI_Component_Report_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UButton* Btn_Report; // 0x610(0x08)
	struct UImage* Img_Icon; // 0x618(0x08)
	struct UImage* Img_Icon_Hover; // 0x620(0x08)
	struct USizeBox* SizeBox_24; // 0x628(0x08)
	struct UUI_Component_Hover_Square_0px_C* UI_Component_Hover_Square_3px; // 0x630(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Icon; // 0x638(0x08)
	float Size; // 0x640(0x04)
	enum class E_Type_FriendHover HoverType; // 0x644(0x01)
	bool Hover; // 0x645(0x01)
	char pad_646[0x2]; // 0x646(0x02)
	struct FLinearColor DefaultColor; // 0x648(0x10)
	struct FMulticastInlineDelegate OnClicked; // 0x658(0x10)
	struct FLinearColor HoverColor; // 0x668(0x10)

	void SetHoverType(enum class E_Type_FriendHover HoverType, bool Hover); // Function UI_Component_Report.UI_Component_Report_C.SetHoverType // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Report.UI_Component_Report_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Report_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // Function UI_Component_Report.UI_Component_Report_C.BndEvt__Btn_Report_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void OnMouseEnter(struct FGeometry MyGeometry, struct FPointerEvent& MouseEvent); // Function UI_Component_Report.UI_Component_Report_C.OnMouseEnter // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void OnMouseLeave(struct FPointerEvent& MouseEvent); // Function UI_Component_Report.UI_Component_Report_C.OnMouseLeave // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Report(int32_t EntryPoint); // Function UI_Component_Report.UI_Component_Report_C.ExecuteUbergraph_UI_Component_Report // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
	void OnClicked__DelegateSignature(); // Function UI_Component_Report.UI_Component_Report_C.OnClicked__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

