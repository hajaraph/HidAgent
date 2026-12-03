// WidgetBlueprintGeneratedClass UI_Component_Tips_HUD.UI_Component_Tips_HUD_C
// Size: 0x874 (Inherited: 0x7b0)
struct UUI_Component_Tips_HUD_C : UHUDTipsWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x7b0(0x08)
	struct UWidgetAnimation* Anim_Booking_Exit; // 0x7b8(0x08)
	struct UWidgetAnimation* Anim_Booking_Enter; // 0x7c0(0x08)
	struct UUI_Component_Btn_S_C* Btn_Left; // 0x7c8(0x08)
	struct UUI_Component_Btn_S_C* Btn_Right; // 0x7d0(0x08)
	struct UUI_Component_Btn_S_C* Btn_Right_Sec; // 0x7d8(0x08)
	struct UHorizontalBox* BtnBox; // 0x7e0(0x08)
	struct UHorizontalBox* HorizontalBox_1; // 0x7e8(0x08)
	struct UUI_Component_Tips_Bg_C* Img_Bg; // 0x7f0(0x08)
	struct UImage* Img_Frame; // 0x7f8(0x08)
	struct UImage* Img_FullBg; // 0x800(0x08)
	struct UImage* Img_QualityTag; // 0x808(0x08)
	struct UUI_KeyPrompt_C* Key_2; // 0x810(0x08)
	struct UUI_KeyPrompt_C* Key_3; // 0x818(0x08)
	struct UUI_KeyPrompt_C* Key_4; // 0x820(0x08)
	struct UOverlay* Overlay_Invalid_Mobile; // 0x828(0x08)
	struct UOverlay* Overlay_Invalid_PC; // 0x830(0x08)
	struct UWidgetSwitcher* Panel_Btn_Right; // 0x838(0x08)
	struct UOverlay* Panel_Tag; // 0x840(0x08)
	struct USizeBox* Size_Key; // 0x848(0x08)
	struct USizeBox* SizeBox_2; // 0x850(0x08)
	struct UUI_Weapon_Tag_Special_C* Tag_Special; // 0x858(0x08)
	struct USolarTextBlock* Txt_Effect; // 0x860(0x08)
	bool bIsPC; // 0x868(0x01)
	enum class ETipsInputPreset PokeBallInputPreset; // 0x869(0x01)
	char pad_86A[0x2]; // 0x86a(0x02)
	int32_t PickLocID; // 0x86c(0x04)
	enum class EBagScopeSlotType CurrentSlot; // 0x870(0x01)
	enum class EBackpackOperationType LeftOperationType; // 0x871(0x01)
	enum class EBackpackOperationType RightOperationType; // 0x872(0x01)
	bool GeneralSlot; // 0x873(0x01)

	void SetPickupInputInfo(enum class ETipsInputPreset InfoSettings); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetPickupInputInfo // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateTIpsByEquipAction(enum class ETipsInputPreset TipsInputPreset); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.UpdateTIpsByEquipAction // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetTacticalEquipmentTip(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetTacticalEquipmentTip // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetHeroCoreTip(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetHeroCoreTip // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetKeyCardTip(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetKeyCardTip // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPickupEquipTip(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetPickupEquipTip // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPickupReplaceTip(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetPickupReplaceTip // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBtnRight(int32_t LocID); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetBtnRight // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBtnLeft(int32_t LocID); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetBtnLeft // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetButtons(int32_t LeftLocID, int32_t RightLocID); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetButtons // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetItemTips(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetItemTips // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBackpackSlotTips(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetBackpackSlotTips // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Set Poke Ball Tips(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.Set Poke Ball Tips // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetEmptySlotTip(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetEmptySlotTip // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetWeaponPartTip(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetWeaponPartTip // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBagWeaponPartTip(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetBagWeaponPartTip // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CheckDisablePassive(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.CheckDisablePassive // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetProgressBarStyle(bool bShowBar); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetProgressBarStyle // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetHoldProgressBar(float CurrentPercent); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetHoldProgressBar // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetMouseType(enum class E_Type_Mouse Key1MouseType, enum class E_Type_Mouse Key2MouseType); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetMouseType // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetKeyPromptTips(enum class ETipsInputPreset TipStyle, int32_t Key1LocID, int32_t Key2LocID); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetKeyPromptTips // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetEquipmentTip(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetEquipmentTip // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPickupTip(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetPickupTip // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBulletTip(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetBulletTip // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Set Weapon Tip(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.Set Weapon Tip // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetConsumableTip(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetConsumableTip // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetFullWidget(bool bShowWidget); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetFullWidget // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdatePokeBallInputPreset(enum class EBagScopeSlotType Slot); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.UpdatePokeBallInputPreset // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdatePokeBallBtnState(enum class EBagScopeSlotType Slot); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.UpdatePokeBallBtnState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateInputInfo(struct FTipsInputInfo& InputInfo); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.UpdateInputInfo // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UnbindBuddyBallOperation(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.UnbindBuddyBallOperation // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateProgressBar(bool bReset); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.UpdateProgressBar // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateProgressPanel(bool bReset); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.UpdateProgressPanel // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetStyle(enum class ETipsStyleType Style, enum class EBagScopeSlotType SlotType, bool bIsDesktop); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetStyle // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetQuality(enum class EItemQualityType Quality); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.SetQuality // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void EquipPassiveBuddy(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.EquipPassiveBuddy // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void EquipActiveBuddy(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.EquipActiveBuddy // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RemovePassiveBuddy(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.RemovePassiveBuddy // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BindBuddyBallOperation(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.BindBuddyBallOperation // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void LeftButtonOperation(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.LeftButtonOperation // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RightButtonOperation(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.RightButtonOperation // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BindBackpackOperation(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.BindBackpackOperation // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UnbindBackpackOperation(); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.UnbindBackpackOperation // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateTipsByAction(enum class EBackpackOperationType InOperationType, enum class ETipsInputPreset InInputPreset); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.UpdateTipsByAction // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Tips_HUD(int32_t EntryPoint); // Function UI_Component_Tips_HUD.UI_Component_Tips_HUD_C.ExecuteUbergraph_UI_Component_Tips_HUD // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

