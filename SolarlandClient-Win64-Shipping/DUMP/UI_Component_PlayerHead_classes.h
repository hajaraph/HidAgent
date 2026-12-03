// WidgetBlueprintGeneratedClass UI_Component_PlayerHead.UI_Component_PlayerHead_C
// Size: 0x6f7 (Inherited: 0x608)
struct UUI_Component_PlayerHead_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USolarButton* Btn_Click; // 0x610(0x08)
	struct USolarMenuButton* Btn_Hover; // 0x618(0x08)
	struct UCanvasPanel* Canvas_Frame; // 0x620(0x08)
	struct USolarImageURL* Img_Avatar; // 0x628(0x08)
	struct UImage* Img_AvatarFrame; // 0x630(0x08)
	struct UImage* Img_Bg; // 0x638(0x08)
	struct UImage* Img_BGLine; // 0x640(0x08)
	struct UImage* Img_BlackFrame; // 0x648(0x08)
	struct UImage* Img_Empty; // 0x650(0x08)
	struct UImage* Img_Gender; // 0x658(0x08)
	struct UImage* Img_Gender_Bg; // 0x660(0x08)
	struct UImage* Img_Hover; // 0x668(0x08)
	struct UImage* Img_Social; // 0x670(0x08)
	struct UOverlay* Overlay_Normal; // 0x678(0x08)
	struct UCanvasPanel* Panel_FrameAnim; // 0x680(0x08)
	struct UCanvasPanel* Panel_Wave; // 0x688(0x08)
	struct USizeBox* Size_2; // 0x690(0x08)
	struct USizeBox* Size_3; // 0x698(0x08)
	struct USizeBox* Size_Avatar; // 0x6a0(0x08)
	struct UUI_Social_SocialPanel_Menu_C* SocialPanel_Menu; // 0x6a8(0x08)
	struct UUI_Chat_Wave_C* UI_Chat_Wave; // 0x6b0(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Avatar; // 0x6b8(0x08)
	bool ShowBusinessCardBtn; // 0x6c0(0x01)
	char pad_6C1[0x7]; // 0x6c1(0x07)
	struct FMulticastInlineDelegate OnClicked; // 0x6c8(0x10)
	struct FMulticastInlineDelegate OnReleased; // 0x6d8(0x10)
	bool IsNonuseFrame; // 0x6e8(0x01)
	bool Empty; // 0x6e9(0x01)
	enum class E_Type_Social Social; // 0x6ea(0x01)
	bool GenderOn; // 0x6eb(0x01)
	enum class E_Type_Gender Gender; // 0x6ec(0x01)
	char pad_6ED[0x3]; // 0x6ed(0x03)
	float Size; // 0x6f0(0x04)
	char StateHD; // 0x6f4(0x01)
	bool IsCustom; // 0x6f5(0x01)
	bool IsBlackFrame; // 0x6f6(0x01)

	void OnClicked_B1F5616E4353BD13B6B809832DEEFCD3(); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnClicked_B1F5616E4353BD13B6B809832DEEFCD3 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnClicked_15BCDAB547A5DFD5F82808AEB2F58FDD(); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnClicked_15BCDAB547A5DFD5F82808AEB2F58FDD // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnClicked_C15BC59349E4D4CE7EAB469E7AE75411(); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnClicked_C15BC59349E4D4CE7EAB469E7AE75411 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnURLDownloadFinish_0DD2D77F45A1995F1BCA67B16A48881A(bool bSuccess); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnURLDownloadFinish_0DD2D77F45A1995F1BCA67B16A48881A // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnURLDownloadFinish_8EE138D846DDCDFF69518485A3AB6A29(bool bSuccess); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnURLDownloadFinish_8EE138D846DDCDFF69518485A3AB6A29 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnURLDownloadFinish_6E4002AC41E2ACE9481896BAA45E3EB0(bool bSuccess); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnURLDownloadFinish_6E4002AC41E2ACE9481896BAA45E3EB0 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnClicked_54436BC740E9D78415D82AAA4E1A1C3F(); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnClicked_54436BC740E9D78415D82AAA4E1A1C3F // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnClicked_440C7AB74A5B0EA6089CB1A2627E82E9(); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnClicked_440C7AB74A5B0EA6089CB1A2627E82E9 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnClicked_D12E16424A2750F0AABEB793455D5E82(); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnClicked_D12E16424A2750F0AABEB793455D5E82 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnClicked_92597C5F458F5F8811FC938AFAF6DA97(); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnClicked_92597C5F458F5F8811FC938AFAF6DA97 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnClicked_55B177E248C7134425EED38E97B6D317(); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnClicked_55B177E248C7134425EED38E97B6D317 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnClicked_27C1809448EF304112A4C9A4FCC9F1F0(); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnClicked_27C1809448EF304112A4C9A4FCC9F1F0 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnURLDownloadFinish_A4CC44374189F0780605A3A63C228C99(bool bSuccess); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnURLDownloadFinish_A4CC44374189F0780605A3A63C228C99 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnURLDownloadFinish_6C997C8C4E7D31D19843B4A7E979ACA2(bool bSuccess); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnURLDownloadFinish_6C997C8C4E7D31D19843B4A7E979ACA2 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnURLDownloadFinish_6F0E31554B08291BE95A709AED8E32F0(bool bSuccess); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnURLDownloadFinish_6F0E31554B08291BE95A709AED8E32F0 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnURLDownloadFinish_714D1D264865EA108F1984AF649A54DA(bool bSuccess); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnURLDownloadFinish_714D1D264865EA108F1984AF649A54DA // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnURLDownloadFinish_8B5F672D4B5CFA42C26D1A88C3C90357(bool bSuccess); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnURLDownloadFinish_8B5F672D4B5CFA42C26D1A88C3C90357 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnURLDownloadFinish_18B16AC441D47A27A0DA2BB9FDCE872F(bool bSuccess); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnURLDownloadFinish_18B16AC441D47A27A0DA2BB9FDCE872F // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnClicked_D98510464860D0B7244C5280CA59A026(); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnClicked_D98510464860D0B7244C5280CA59A026 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnURLDownloadFinish_84D9F94149CB5C0BDB28009902856FC8(bool bSuccess); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnURLDownloadFinish_84D9F94149CB5C0BDB28009902856FC8 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnClicked_B208A9AA40EB7C9ABA9CA2B06A3601E0(); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnClicked_B208A9AA40EB7C9ABA9CA2B06A3601E0 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnURLDownloadFinish_C83655B74B937984C5BD9BA110244984(bool bSuccess); // DelegateFunction UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnURLDownloadFinish_C83655B74B937984C5BD9BA110244984 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	struct FEventReply OnMouseButtonDown(struct FGeometry MyGeometry, struct FPointerEvent& MouseEvent); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnMouseButtonDown // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void OnMouseLeave(struct FPointerEvent& MouseEvent); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnMouseLeave // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void OnSolarUIClosed(); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnSolarUIClosed // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void SetAvatarCopy(int32_t AvatarID, struct FString AvatarURL); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.SetAvatarCopy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnMouseEnter(struct FGeometry MyGeometry, struct FPointerEvent& MouseEvent); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnMouseEnter // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void OnSolarUIOpened(); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnSolarUIOpened // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void Destruct(); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ConstructCopy(); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.ConstructCopy // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ForceShowFrameCopy(int32_t FrameID); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.ForceShowFrameCopy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshByPSCopy(struct ASolarPlayerState* PS, bool bWithoutGender); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.RefreshByPSCopy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnInitialized(); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetBlackFrame(bool IsBlackFrame); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.SetBlackFrame // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ForceShowFrame(int32_t FrameID); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.ForceShowFrame // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void RefreshByPS(struct ASolarPlayerState* PS, bool bWithoutGender); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.RefreshByPS // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void SetAvatarSize(bool IsCustom); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.SetAvatarSize // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetAvatar(int32_t AvatarID, struct FString AvatarURL); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.SetAvatar // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void SetStateHD(char StateHD); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.SetStateHD // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetDefaultSteamAvatar(); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.SetDefaultSteamAvatar // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FEventReply OnTouchMoved(struct FGeometry MyGeometry, struct FPointerEvent& InTouchEvent); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnTouchMoved // (BlueprintCosmetic|Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetAvatarState(bool IsCollapsed); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.SetAvatarState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetAvatarIcon(int32_t InAvatarID); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.SetAvatarIcon // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetEmptyState(bool IsEmpty); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.SetEmptyState // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPlayerGender(enum class E_Type_Gender Gender); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.SetPlayerGender // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSocialIcon(enum class E_Type_Social Social); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.SetSocialIcon // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Update(); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.Update // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void BndEvt__Btn_Hover_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature(); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.BndEvt__Btn_Hover_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Hover_K2Node_ComponentBoundEvent_3_OnButtonReleasedEvent__DelegateSignature(); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.BndEvt__Btn_Hover_K2Node_ComponentBoundEvent_3_OnButtonReleasedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Click_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.BndEvt__Btn_Click_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_PlayerHead(int32_t EntryPoint); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.ExecuteUbergraph_UI_Component_PlayerHead // (Final|UbergraphFunction) // @ game+0x5764a50
	void OnReleased__DelegateSignature(); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnReleased__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnClicked__DelegateSignature(); // Function UI_Component_PlayerHead.UI_Component_PlayerHead_C.OnClicked__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

