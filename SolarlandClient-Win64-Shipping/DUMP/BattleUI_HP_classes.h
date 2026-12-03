// WidgetBlueprintGeneratedClass BattleUI_HP.BattleUI_HP_C
// Size: 0x7a9 (Inherited: 0x680)
struct UBattleUI_HP_C : UHUDBattleHPPanel {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x680(0x08)
	struct UWidgetAnimation* EXP_Enter; // 0x688(0x08)
	struct UWidgetAnimation* Levelup_Exit; // 0x690(0x08)
	struct UWidgetAnimation* Levelup_Enter; // 0x698(0x08)
	struct UOverlay* Armor; // 0x6a0(0x08)
	struct UCanvasPanel* BattleUI_HP; // 0x6a8(0x08)
	struct UBackgroundBlur* Blur_Mask; // 0x6b0(0x08)
	struct UCanvasPanel* ExtraTipsPanel; // 0x6b8(0x08)
	struct UOverlay* HP; // 0x6c0(0x08)
	struct UImage* Img_Line; // 0x6c8(0x08)
	struct UImage* Img_Notice_Lv_Bg; // 0x6d0(0x08)
	struct UImage* Img_Notice_Lv_Border; // 0x6d8(0x08)
	struct UImage* Img_Txt_bg; // 0x6e0(0x08)
	struct UImage* Img_Txt_bg_2; // 0x6e8(0x08)
	struct UCanvasPanel* SP; // 0x6f0(0x08)
	struct USolarTextBlock* Txt_FirstTips; // 0x6f8(0x08)
	struct USolarTextBlock* Txt_Notice_Congrats; // 0x700(0x08)
	struct USolarTextBlock* Txt_Notice_Lv_Head; // 0x708(0x08)
	struct UTextBlock* Txt_Notice_PlayerLevel; // 0x710(0x08)
	struct USolarTextBlock* Txt_SecondTips; // 0x718(0x08)
	struct UUI_SliderForWidget_C* UI_SliderForWidget; // 0x720(0x08)
	struct FVector2D DefaultHPPos; // 0x728(0x08)
	struct FVector2D DefaultHPSize; // 0x730(0x08)
	struct FVector2D DefaultArmorPos; // 0x738(0x08)
	struct FVector2D DefaultArmorSize; // 0x740(0x08)
	struct FVector2D LvHPPos; // 0x748(0x08)
	struct FVector2D LvHPSize; // 0x750(0x08)
	struct FVector2D LvArmorPos; // 0x758(0x08)
	struct FVector2D LvArmorSize; // 0x760(0x08)
	struct FWrappedLocalTextID LocalText_Congrats; // 0x768(0x04)
	struct FWrappedLocalTextID LocalText_GainExp; // 0x76c(0x04)
	int32_t CurrentExpAdded; // 0x770(0x04)
	int32_t PendingExpAdded; // 0x774(0x04)
	struct FLinearColor NewVar_1; // 0x778(0x10)
	int32_t CurrShieldUpgradeItemNum; // 0x788(0x04)
	int32_t NeedShieldUpgradeItemNum; // 0x78c(0x04)
	int32_t MaxShieldUpgradeItemNum; // 0x790(0x04)
	bool IsPlayingLevelUpAnimation; // 0x794(0x01)
	char pad_795[0x3]; // 0x795(0x03)
	struct FTimerHandle LevelUpTimer; // 0x798(0x08)
	struct FTimerHandle GainExpTimer; // 0x7a0(0x08)
	bool IsPlayingExpAnim; // 0x7a8(0x01)

	void Destruct(); // Function BattleUI_HP.BattleUI_HP_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function BattleUI_HP.BattleUI_HP_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function BattleUI_HP.BattleUI_HP_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void ShowOneExtraTips(struct FText& TipsContent); // Function BattleUI_HP.BattleUI_HP_C.ShowOneExtraTips // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnShieldUpgradeItemNumChanged(int32_t ShieldLevel, int32_t ShieldMaxLevel, int32_t ShieldUpgradeItemNum, int32_t NeedShieldUpgradeItemNum, int32_t MaxShieldUpgradeItemNum); // Function BattleUI_HP.BattleUI_HP_C.OnShieldUpgradeItemNumChanged // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateTips(struct TArray<struct FString>& Tips); // Function BattleUI_HP.BattleUI_HP_C.UpdateTips // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLevelupExitAnimationFinished(); // Function BattleUI_HP.BattleUI_HP_C.OnLevelupExitAnimationFinished // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateLevelAndColor(int32_t PlayerLevel); // Function BattleUI_HP.BattleUI_HP_C.UpdateLevelAndColor // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ShowLevelUp(int32_t NewLevel, struct TArray<struct FString>& DynamicTips); // Function BattleUI_HP.BattleUI_HP_C.ShowLevelUp // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ShowGainExp(int32_t ExpAdded); // Function BattleUI_HP.BattleUI_HP_C.ShowGainExp // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnWidgetVisibilitySet(struct UObject* Publisher, struct UObject* Payload, struct TArray<struct FString>& MetaData); // Function BattleUI_HP.BattleUI_HP_C.OnWidgetVisibilitySet // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BindEventToSetWidgetVisibility(); // Function BattleUI_HP.BattleUI_HP_C.BindEventToSetWidgetVisibility // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnInitialized(); // Function BattleUI_HP.BattleUI_HP_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function BattleUI_HP.BattleUI_HP_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PlayLevelUpAnimation(); // Function BattleUI_HP.BattleUI_HP_C.PlayLevelUpAnimation // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void LevelUpAnimFadeOut(); // Function BattleUI_HP.BattleUI_HP_C.LevelUpAnimFadeOut // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void LevelUpEnd(); // Function BattleUI_HP.BattleUI_HP_C.LevelUpEnd // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayGainExpAnim(); // Function BattleUI_HP.BattleUI_HP_C.PlayGainExpAnim // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExpAnimEnd(); // Function BattleUI_HP.BattleUI_HP_C.ExpAnimEnd // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BattleUI_HP(int32_t EntryPoint); // Function BattleUI_HP.BattleUI_HP_C.ExecuteUbergraph_BattleUI_HP // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

