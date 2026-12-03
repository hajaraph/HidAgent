// WidgetBlueprintGeneratedClass UI_BattleResult_Review_BusinessCard.UI_BattleResult_Review_BusinessCard_C
// Size: 0x771 (Inherited: 0x6f8)
struct UUI_BattleResult_Review_BusinessCard_C : UBattleResultReviewBusinessCard {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6f8(0x08)
	struct UBackgroundBlur* BlurBG; // 0x700(0x08)
	struct UImage* Image_Character; // 0x708(0x08)
	struct UImage* Img_Icon; // 0x710(0x08)
	struct UScaleBox* ScaleBox_Card; // 0x718(0x08)
	struct USolarTextBlock* Txt_Defeater; // 0x720(0x08)
	struct USolarTextBlock* Txt_Foot; // 0x728(0x08)
	struct USolarTextBlock* Txt_FootProportion; // 0x730(0x08)
	struct USolarTextBlock* Txt_Head; // 0x738(0x08)
	struct USolarTextBlock* Txt_HeadProportion; // 0x740(0x08)
	struct USolarTextBlock* Txt_Middle; // 0x748(0x08)
	struct USolarTextBlock* Txt_MiddleProportion; // 0x750(0x08)
	struct UUI_BattleReview_Review_Harm_C* UI_BattleReview_Harm; // 0x758(0x08)
	struct UUI_Rank_Icon_Small_C* UI_Rank_Icon; // 0x760(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Card; // 0x768(0x08)
	bool IsAssist; // 0x770(0x01)

	struct FString GetModuleName(); // Function UI_BattleResult_Review_BusinessCard.UI_BattleResult_Review_BusinessCard_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetHighlightBodyPart(enum class EHitBodyPart BodyPartName); // Function UI_BattleResult_Review_BusinessCard.UI_BattleResult_Review_BusinessCard_C.SetHighlightBodyPart // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetAssistSign(bool bIsAssist); // Function UI_BattleResult_Review_BusinessCard.UI_BattleResult_Review_BusinessCard_C.SetAssistSign // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetAssist(bool IsAssist); // Function UI_BattleResult_Review_BusinessCard.UI_BattleResult_Review_BusinessCard_C.SetAssist // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BattleResult_Review_BusinessCard.UI_BattleResult_Review_BusinessCard_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BattleResult_Review_BusinessCard(int32_t EntryPoint); // Function UI_BattleResult_Review_BusinessCard.UI_BattleResult_Review_BusinessCard_C.ExecuteUbergraph_UI_BattleResult_Review_BusinessCard // (Final|UbergraphFunction) // @ game+0x5764a50
};

