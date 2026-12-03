// WidgetBlueprintGeneratedClass UI_Component_Shop_Tips_Video.UI_Component_Shop_Tips_Video_C
// Size: 0x640 (Inherited: 0x608)
struct UUI_Component_Shop_Tips_Video_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USolarButton* Btn_Play; // 0x610(0x08)
	struct UImage* Img_Video; // 0x618(0x08)
	struct USolarTextBlock* Txt_Special_effect; // 0x620(0x08)
	bool Is Special_Effect; // 0x628(0x01)
	char pad_629[0x7]; // 0x629(0x07)
	struct FMulticastInlineDelegate OnBtnPlayVideoClicked; // 0x630(0x10)

	void SetSpecialEffect(bool Is Special_Effect); // Function UI_Component_Shop_Tips_Video.UI_Component_Shop_Tips_Video_C.SetSpecialEffect // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Shop_Tips_Video.UI_Component_Shop_Tips_Video_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Play_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // Function UI_Component_Shop_Tips_Video.UI_Component_Shop_Tips_Video_C.BndEvt__Btn_Play_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Shop_Tips_Video(int32_t EntryPoint); // Function UI_Component_Shop_Tips_Video.UI_Component_Shop_Tips_Video_C.ExecuteUbergraph_UI_Component_Shop_Tips_Video // (Final|UbergraphFunction) // @ game+0x5764a50
	void OnBtnPlayVideoClicked__DelegateSignature(); // Function UI_Component_Shop_Tips_Video.UI_Component_Shop_Tips_Video_C.OnBtnPlayVideoClicked__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

