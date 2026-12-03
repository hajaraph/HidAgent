// WidgetBlueprintGeneratedClass WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C
// Size: 0xc28 (Inherited: 0xb40)
struct UWB_SolarBattle_Backpack_Desktop_C : UUIBackpackWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xb40(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0xb48(0x08)
	struct UBackgroundBlur* BlurBG; // 0xb50(0x08)
	struct USolarCheckButton* Btn_Switcher; // 0xb58(0x08)
	struct UCanvasPanel* CanvasPanel_Bg; // 0xb60(0x08)
	struct UCanvasPanel* CanvasPanel_Content; // 0xb68(0x08)
	struct UCanvasPanel* CanvasPanel_Tips_HUD; // 0xb70(0x08)
	struct UCanvasPanel* dropmaskpanel; // 0xb78(0x08)
	struct UImage* Image_118; // 0xb80(0x08)
	struct UImage* Image_Bg; // 0xb88(0x08)
	struct UImage* Img_Mask; // 0xb90(0x08)
	struct UImage* Img_Mask_2; // 0xb98(0x08)
	struct UUI_KeyPrompt_C* KeyBack; // 0xba0(0x08)
	struct UUI_KeyPrompt_C* KeyClicked; // 0xba8(0x08)
	struct UCanvasPanel* ModeSpecial; // 0xbb0(0x08)
	struct UCanvasPanel* Panel_Key_Backpack_Guide; // 0xbb8(0x08)
	struct UCanvasPanel* Panel_Scoreboard; // 0xbc0(0x08)
	struct UCanvasPanel* Panel_Spareparts; // 0xbc8(0x08)
	struct UUI_BackPack_Equipment_C* ReviveCoin_Item; // 0xbd0(0x08)
	struct USolarTextBlock* Txt_Activity; // 0xbd8(0x08)
	struct USolarTextBlock* Txt_Equipment; // 0xbe0(0x08)
	struct USolarTextBlock* Txt_HeroCore; // 0xbe8(0x08)
	struct USolarTextBlock* Txt_Props; // 0xbf0(0x08)
	struct UUI_Component_TabFrist_DeskTop_C* UI_Component_TabFrist_DeskTop; // 0xbf8(0x08)
	struct UUI_Component_Tips_HUD_C* UI_Component_Tips_HUD; // 0xc00(0x08)
	struct UUI_HUD_TeammateStates_Panel_C* UI_HUD_TeammateStates_Panel; // 0xc08(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Cursor; // 0xc10(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Move; // 0xc18(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Key; // 0xc20(0x08)

	void OnActiveTabChanged_829B56EF49864A0CC6927F962467776D(struct FString Key, int32_t Index); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.OnActiveTabChanged_829B56EF49864A0CC6927F962467776D // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0xe00ac0
	void Destruct(); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void RemoveTabItemByKey(enum class EBackpackInfoPageType InPageType); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.RemoveTabItemByKey // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void OnHide(); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.OnHide // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SwitchPage(int32_t Index); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.SwitchPage // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void ConstructCopy(); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.ConstructCopy // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void RevertWholeTabItem(); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.RevertWholeTabItem // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void OnShow(); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.OnShow // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void UpdateTipsLocation(bool bIsDesktop, struct FTipsLocationPreset LocationPreset); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.UpdateTipsLocation // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnTipsLocationUpdate(bool bIsDesktop, struct FTipsLocationPreset LocationPreset); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.OnTipsLocationUpdate // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnWidgetVisibilitySet(struct UObject* Publisher, struct UObject* Payload, struct TArray<struct FString>& MetaData); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.OnWidgetVisibilitySet // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BindEventToSetWidgetVisibility(); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.BindEventToSetWidgetVisibility // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetTalentRedHint(int32_t InCount); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.SetTalentRedHint // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void SetTabKeyPromptLocID(int32_t InLocID); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.SetTabKeyPromptLocID // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_WB_SolarBattle_Backpack_Desktop(int32_t EntryPoint); // Function WB_SolarBattle_Backpack_Desktop.WB_SolarBattle_Backpack_Desktop_C.ExecuteUbergraph_WB_SolarBattle_Backpack_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

