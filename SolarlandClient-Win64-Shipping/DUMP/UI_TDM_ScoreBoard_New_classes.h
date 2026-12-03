// WidgetBlueprintGeneratedClass UI_TDM_ScoreBoard_New.UI_TDM_ScoreBoard_New_C
// Size: 0x72a (Inherited: 0x6c8)
struct UUI_TDM_ScoreBoard_New_C : UTDMScoreBoard {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6c8(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6d0(0x08)
	struct UBackgroundBlur* BlurBG; // 0x6d8(0x08)
	struct UButton* Btn_Close; // 0x6e0(0x08)
	struct UImage* Img_Close; // 0x6e8(0x08)
	struct UImage* Img_TeamBg1; // 0x6f0(0x08)
	struct UImage* Img_TeamBg1_2; // 0x6f8(0x08)
	struct UOverlay* Overlay_Rank; // 0x700(0x08)
	struct USizeBox* Size_Board; // 0x708(0x08)
	struct USizeBox* SizeBox_ScoreTitle; // 0x710(0x08)
	struct USizeBox* Spacer_Left; // 0x718(0x08)
	struct USpacer* Spacer_Right; // 0x720(0x08)
	bool IsHUD; // 0x728(0x01)
	bool IsReveal; // 0x729(0x01)

	void SetByIsHUD(bool IsHUD); // Function UI_TDM_ScoreBoard_New.UI_TDM_ScoreBoard_New_C.SetByIsHUD // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetByHasRank(bool IsReveal); // Function UI_TDM_ScoreBoard_New.UI_TDM_ScoreBoard_New_C.SetByHasRank // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_TDM_ScoreBoard_New.UI_TDM_ScoreBoard_New_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__ListView_ScoreBoard_K2Node_ComponentBoundEvent_0_OnDelayListItemsAddCompletedDynamic__DelegateSignature(); // Function UI_TDM_ScoreBoard_New.UI_TDM_ScoreBoard_New_C.BndEvt__ListView_ScoreBoard_K2Node_ComponentBoundEvent_0_OnDelayListItemsAddCompletedDynamic__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__ListView_ScoreBoard2_K2Node_ComponentBoundEvent_1_OnDelayListItemsAddCompletedDynamic__DelegateSignature(); // Function UI_TDM_ScoreBoard_New.UI_TDM_ScoreBoard_New_C.BndEvt__ListView_ScoreBoard2_K2Node_ComponentBoundEvent_1_OnDelayListItemsAddCompletedDynamic__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_TDM_ScoreBoard_New.UI_TDM_ScoreBoard_New_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetNeedDisplayRank(bool bNeed); // Function UI_TDM_ScoreBoard_New.UI_TDM_ScoreBoard_New_C.SetNeedDisplayRank // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void SetByIsHUD_BP(bool bIsHUD); // Function UI_TDM_ScoreBoard_New.UI_TDM_ScoreBoard_New_C.SetByIsHUD_BP // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TDM_ScoreBoard_New(int32_t EntryPoint); // Function UI_TDM_ScoreBoard_New.UI_TDM_ScoreBoard_New_C.ExecuteUbergraph_UI_TDM_ScoreBoard_New // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

