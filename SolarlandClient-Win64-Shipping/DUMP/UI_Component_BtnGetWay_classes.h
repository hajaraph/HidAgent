// WidgetBlueprintGeneratedClass UI_Component_BtnGetWay.UI_Component_BtnGetWay_C
// Size: 0x709 (Inherited: 0x608)
struct UUI_Component_BtnGetWay_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UUI_Component_Btn_C* Btn_Buy; // 0x610(0x08)
	struct UUI_Component_Btn_C* Btn_CanNotBuy; // 0x618(0x08)
	struct UUI_Component_Btn_C* Btn_Event; // 0x620(0x08)
	struct UUI_Component_Btn_C* Btn_Owned; // 0x628(0x08)
	struct UUI_Component_NotAvailable_C* CanNotBuy; // 0x630(0x08)
	struct USizeBox* LimitedTimePanel; // 0x638(0x08)
	struct UOverlay* Overlay_ObtainTips; // 0x640(0x08)
	struct UOverlay* Panel_Discount; // 0x648(0x08)
	struct UOverlay* Panel_Price; // 0x650(0x08)
	struct UHorizontalBox* Panel_Time; // 0x658(0x08)
	struct USizeBox* SizeBox_1; // 0x660(0x08)
	struct USolarTextBlock* Txt_Discount; // 0x668(0x08)
	struct USolarTextBlock* Txt_LimitTime; // 0x670(0x08)
	struct USolarTextBlock* Txt_ObtainTips; // 0x678(0x08)
	struct UUI_Component_Price_C* UI_Component_Price; // 0x680(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_GetWay; // 0x688(0x08)
	int32_t ActiveWidgetIndex; // 0x690(0x04)
	char pad_694[0x4]; // 0x694(0x04)
	struct FMulticastInlineDelegate OnClicked_BuyBtn; // 0x698(0x10)
	struct FMulticastInlineDelegate OnClicked_EventBtn; // 0x6a8(0x10)
	enum class E_Shopping_State Shopping State; // 0x6b8(0x01)
	char pad_6B9[0x3]; // 0x6b9(0x03)
	int32_t Diamond; // 0x6bc(0x04)
	int32_t Coin; // 0x6c0(0x04)
	int32_t DisDiamond; // 0x6c4(0x04)
	int32_t DisCoin; // 0x6c8(0x04)
	struct FVector2D MobileGetWayBtnSize; // 0x6cc(0x08)
	struct FVector2D PCGetWayBtnSize; // 0x6d4(0x08)
	char pad_6DC[0x4]; // 0x6dc(0x04)
	struct FMulticastInlineDelegate OnClicked_ExchangeBtn; // 0x6e0(0x10)
	int32_t ExchangeCoinType; // 0x6f0(0x04)
	int32_t ExchangeCoinNum; // 0x6f4(0x04)
	struct FMulticastInlineDelegate OnClicked_CanNotBuy; // 0x6f8(0x10)
	bool EnableConfirmAction; // 0x708(0x01)

	void OnInitialized(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnSolarUIOpened(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.OnSolarUIOpened // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void Destruct(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnHide(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.OnHide // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnSolarUIClosed(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.OnSolarUIClosed // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnShow(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.OnShow // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void GamepadClickBuyBtn(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.GamepadClickBuyBtn // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GamepadClickExchangeBtn(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.GamepadClickExchangeBtn // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GamepadClickEventBtn(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.GamepadClickEventBtn // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetExchangeCoinPrice(int32_t CoinType, int32_t Num); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.SetExchangeCoinPrice // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPrice(int32_t Diamond, int32_t Coin, int32_t DisDiamond, int32_t DisCoin, enum class E_Shopping_State Shopping State, bool IsCoinenough, bool IsDiamondEngough); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.SetPrice // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetActiveWidgetIndex(int32_t Index); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.SetActiveWidgetIndex // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Buy_K2Node_ComponentBoundEvent_0_OnClicked__DelegateSignature(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.BndEvt__Btn_Buy_K2Node_ComponentBoundEvent_0_OnClicked__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Event_K2Node_ComponentBoundEvent_1_OnClicked__DelegateSignature(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.BndEvt__Btn_Event_K2Node_ComponentBoundEvent_1_OnClicked__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Exchange_K2Node_ComponentBoundEvent_2_OnClicked__DelegateSignature(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.BndEvt__Btn_Exchange_K2Node_ComponentBoundEvent_2_OnClicked__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Buy_2_K2Node_ComponentBoundEvent_3_OnClicked__DelegateSignature(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.BndEvt__Btn_Buy_2_K2Node_ComponentBoundEvent_3_OnClicked__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_CanNotBuy_K2Node_ComponentBoundEvent_4_OnClickedDisable__DelegateSignature(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.BndEvt__Btn_CanNotBuy_K2Node_ComponentBoundEvent_4_OnClickedDisable__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_BtnGetWay(int32_t EntryPoint); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.ExecuteUbergraph_UI_Component_BtnGetWay // (Final|UbergraphFunction) // @ game+0x5764a50
	void OnClicked_CanNotBuy__DelegateSignature(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.OnClicked_CanNotBuy__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnClicked_ExchangeBtn__DelegateSignature(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.OnClicked_ExchangeBtn__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnClicked_EventBtn__DelegateSignature(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.OnClicked_EventBtn__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnClicked_BuyBtn__DelegateSignature(); // Function UI_Component_BtnGetWay.UI_Component_BtnGetWay_C.OnClicked_BuyBtn__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

