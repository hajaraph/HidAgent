// WidgetBlueprintGeneratedClass UI_HeroPick.UI_HeroPick_C
// Size: 0x73a (Inherited: 0x688)
struct UUI_HeroPick_C : UHeroPickWidget_Classical {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x688(0x08)
	struct UWidgetAnimation* Anim_Confirm_Enter; // 0x690(0x08)
	struct UWidgetAnimation* Anim_Skins_Enter; // 0x698(0x08)
	struct UWidgetAnimation* Text_Anim; // 0x6a0(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6a8(0x08)
	struct USolarAdapterWidget* Adapter_Chat; // 0x6b0(0x08)
	struct UUI_Component_BtnGetWay_C* Btn_GetWay; // 0x6b8(0x08)
	struct UUI_Component_Btn_C* Btn_HeroConfirm; // 0x6c0(0x08)
	struct UScaleBox* Emoji_Container_2; // 0x6c8(0x08)
	struct UImage* Img_Bg; // 0x6d0(0x08)
	struct UImage* img_Hero_2; // 0x6d8(0x08)
	struct UUI_KeyPrompt_C* Key_SkillTips; // 0x6e0(0x08)
	struct UUI_HeroPick_TitleBar_C* Panel_TitleBar; // 0x6e8(0x08)
	struct USafeZone* SafeZone_172; // 0x6f0(0x08)
	struct USolarAdapterWidget* SolarAdapterWidget_HeroIntroduce; // 0x6f8(0x08)
	struct UWidgetSwitcher* Switcher_BuyAndConfirm; // 0x700(0x08)
	struct UUI_HeroPick_PlayerSlot_Hero_Myself_C* Teammate_2; // 0x708(0x08)
	struct UUI_HeroPick_PlayerSlot_Hero_C* Teammate_3; // 0x710(0x08)
	struct UUI_HeroPick_PlayerSlot_Hero_C* Teammate_4; // 0x718(0x08)
	struct UUI_Component_LobbyDownloadBtn_C* UI_DownloadBtn_2; // 0x720(0x08)
	struct UUI_HUD_TransitionEffect_C* UI_FullScreen_ConfirmEffect; // 0x728(0x08)
	struct UUI_HeroPick_Tips_C* UI_HeroPick_Tips; // 0x730(0x08)
	bool IsEnter; // 0x738(0x01)
	enum class E_HeroPick_Stage Stage; // 0x739(0x01)

	void SetHeropickStage(enum class E_HeroPick_Stage Stage); // Function UI_HeroPick.UI_HeroPick_C.SetHeropickStage // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function UI_HeroPick.UI_HeroPick_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void OnSolarUIOpened(); // Function UI_HeroPick.UI_HeroPick_C.OnSolarUIOpened // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HeroPick.UI_HeroPick_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HeroPick(int32_t EntryPoint); // Function UI_HeroPick.UI_HeroPick_C.ExecuteUbergraph_UI_HeroPick // (Final|UbergraphFunction) // @ game+0x5764a50
};

