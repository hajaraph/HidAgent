// WidgetBlueprintGeneratedClass UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C
// Size: 0x755 (Inherited: 0x6f8)
struct UUI_TDM_ScoreBoard_Slot_C : UUI_SDM_ScoreboardSlot {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6f8(0x08)
	struct USizeBox* Btn_Friend; // 0x700(0x08)
	struct USizeBox* Btn_Report; // 0x708(0x08)
	struct UImage* Img_Bg; // 0x710(0x08)
	struct UImage* Img_Bg_Color; // 0x718(0x08)
	struct UImage* Img_Bg_MySelf; // 0x720(0x08)
	struct UCanvasPanel* Panel_Help; // 0x728(0x08)
	struct USizeBox* Size_Board; // 0x730(0x08)
	struct USizeBox* SizeBox_Score_Slot; // 0x738(0x08)
	struct UTextBlock* Txt_Segmentation_2; // 0x740(0x08)
	struct UTextBlock* Txt_Segmentation_3; // 0x748(0x08)
	bool IsSelf; // 0x750(0x01)
	bool IsHUD; // 0x751(0x01)
	bool IsBlue; // 0x752(0x01)
	bool IsSocialBtn; // 0x753(0x01)
	enum class E_SingleDeathMatch_HeadState Playstate; // 0x754(0x01)

	bool BP_IsNotSelectableOrNavigable(); // Function UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetByIsHUD(bool IsHUD); // Function UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C.SetByIsHUD // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetHeadState(enum class E_SingleDeathMatch_HeadState Playstate); // Function UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C.SetHeadState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSocialBtn(bool IsSocialBtn); // Function UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C.SetSocialBtn // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetItemBgColor(bool IsBlue); // Function UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C.SetItemBgColor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetItemState(bool IsSelf); // Function UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C.SetItemState // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnUpdateIsLocalPlayer_BP(bool bIsLocalPlayer); // Function UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C.OnUpdateIsLocalPlayer_BP // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateByPlayerFaction_BP(bool bIsBlueFaction); // Function UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C.UpdateByPlayerFaction_BP // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateByIsHUD_BP(bool bIsHUD); // Function UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C.UpdateByIsHUD_BP // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnTxtUpdateByPlayerTopData(struct USolarTextBlock* InTxt); // Function UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C.OnTxtUpdateByPlayerTopData // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateEmptyBg(bool bIsBlueBg); // Function UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C.UpdateEmptyBg // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TDM_ScoreBoard_Slot(int32_t EntryPoint); // Function UI_TDM_ScoreBoard_Slot.UI_TDM_ScoreBoard_Slot_C.ExecuteUbergraph_UI_TDM_ScoreBoard_Slot // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

