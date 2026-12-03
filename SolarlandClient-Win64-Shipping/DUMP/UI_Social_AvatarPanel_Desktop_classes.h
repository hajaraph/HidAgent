// WidgetBlueprintGeneratedClass UI_Social_AvatarPanel_Desktop.UI_Social_AvatarPanel_Desktop_C
// Size: 0x728 (Inherited: 0x608)
struct UUI_Social_AvatarPanel_Desktop_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UUI_Component_Btn_S_C* Btn_DifferentPlatform; // 0x610(0x08)
	struct UUI_Component_Btn_S_C* Btn_Func; // 0x618(0x08)
	struct UUI_Component_Btn_S_C* Btn_Game; // 0x620(0x08)
	struct UButton* Btn_More; // 0x628(0x08)
	struct UUI_Component_Btn_S_C* Btn_Offline; // 0x630(0x08)
	struct UUI_Component_Btn_S_C* Btn_TeamInvitation_CD; // 0x638(0x08)
	struct UOverlay* HorizontalBox_Btn; // 0x640(0x08)
	struct UHorizontalBox* HorizontalBox_Rank; // 0x648(0x08)
	struct UImage* Img_Line; // 0x650(0x08)
	struct UVerticalBox* SizeBox_Follow; // 0x658(0x08)
	struct USizeBox* SizeBox_Information; // 0x660(0x08)
	struct USizeBox* SizeBox_PlayerInfo_Title; // 0x668(0x08)
	struct USizeBox* SizeBox_SocialPanel; // 0x670(0x08)
	struct USizeBox* SizeBox_Tag; // 0x678(0x08)
	struct UUI_Social_AvatarPanel_Title_C* SocialPanel_Title; // 0x680(0x08)
	struct UUI_Component_LabelDetail_Tips_Slot_C* Tips01; // 0x688(0x08)
	struct UUI_Component_LabelDetail_Tips_Slot_C* Tips02; // 0x690(0x08)
	struct UUI_Component_LabelDetail_Tips_Slot_C* Tips03; // 0x698(0x08)
	struct UUI_Component_LabelDetail_Tips_Slot_C* Tips04; // 0x6a0(0x08)
	struct USolarTextBlock* Txt_My; // 0x6a8(0x08)
	struct USolarTextBlock* Txt_PlayName; // 0x6b0(0x08)
	struct USolarTextBlock* Txt_Rank; // 0x6b8(0x08)
	struct USolarTextBlock* Txt_Relation; // 0x6c0(0x08)
	struct UUI_Component_Hover_Square_0px_C* UI_Component_Hover_Square_0px; // 0x6c8(0x08)
	struct UUI_Component_Loading_C* UI_Component_Loading; // 0x6d0(0x08)
	struct UUI_Component_Platform_C* UI_Component_Platform; // 0x6d8(0x08)
	struct UUI_Component_PlayerHead_C* UI_Component_PlayerHead; // 0x6e0(0x08)
	struct UUI_Lobby_Recommend_Invite_Slot_C* UI_Lobby_Recommend_Invite_Slot; // 0x6e8(0x08)
	struct UUI_Social_AvatarPanel_OnlineStatus_Slot_C* UI_OnlineStatus; // 0x6f0(0x08)
	struct UUI_PlayerInfo_Title_MainCard_C* UI_PlayerInfo_Title_MainCard; // 0x6f8(0x08)
	struct UUI_Rank_Icon_Small_C* UI_Rank_Icon; // 0x700(0x08)
	struct UUI_Social_Friend_Btn_C* UI_Social_Friend; // 0x708(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Btn; // 0x710(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Loading; // 0x718(0x08)
	enum class E_Type_Player_State PlayerStates; // 0x720(0x01)
	bool IsSelf; // 0x721(0x01)
	char pad_722[0x2]; // 0x722(0x02)
	float minOffsetY; // 0x724(0x04)

	void OnPressed_6BB3DCC7499CC95B02A4D2B973350CFB(); // DelegateFunction UI_Social_AvatarPanel_Desktop.UI_Social_AvatarPanel_Desktop_C.OnPressed_6BB3DCC7499CC95B02A4D2B973350CFB // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnPressed_BDF114C54964E99A6DBC63A9C470F85E(); // DelegateFunction UI_Social_AvatarPanel_Desktop.UI_Social_AvatarPanel_Desktop_C.OnPressed_BDF114C54964E99A6DBC63A9C470F85E // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void Destruct(); // Function UI_Social_AvatarPanel_Desktop.UI_Social_AvatarPanel_Desktop_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnMouseLeave(struct FPointerEvent& MouseEvent); // Function UI_Social_AvatarPanel_Desktop.UI_Social_AvatarPanel_Desktop_C.OnMouseLeave // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_Social_AvatarPanel_Desktop.UI_Social_AvatarPanel_Desktop_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnMouseEnter(struct FGeometry MyGeometry, struct FPointerEvent& MouseEvent); // Function UI_Social_AvatarPanel_Desktop.UI_Social_AvatarPanel_Desktop_C.OnMouseEnter // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function UI_Social_AvatarPanel_Desktop.UI_Social_AvatarPanel_Desktop_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_Social_AvatarPanel_Desktop.UI_Social_AvatarPanel_Desktop_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetSelf(bool IsSelf); // Function UI_Social_AvatarPanel_Desktop.UI_Social_AvatarPanel_Desktop_C.SetSelf // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetOnLineType(enum class E_Type_Player_State PlayerStates); // Function UI_Social_AvatarPanel_Desktop.UI_Social_AvatarPanel_Desktop_C.SetOnLineType // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Social_AvatarPanel_Desktop.UI_Social_AvatarPanel_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Social_AvatarPanel_Desktop(int32_t EntryPoint); // Function UI_Social_AvatarPanel_Desktop.UI_Social_AvatarPanel_Desktop_C.ExecuteUbergraph_UI_Social_AvatarPanel_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

