// WidgetBlueprintGeneratedClass UI_WorldMark_Operation_InfoItem.UI_WorldMark_Operation_InfoItem_C
// Size: 0x767 (Inherited: 0x6e8)
struct UUI_WorldMark_Operation_InfoItem_C : UHUD_WorldMarkOperation_Slot {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6e8(0x08)
	struct UWidgetAnimation* Anim_Remind; // 0x6f0(0x08)
	struct UUI_Component_HUDBlur_C* Blur_Mask; // 0x6f8(0x08)
	struct UImage* Img_Bg; // 0x700(0x08)
	struct UImage* Img_ProgressBg; // 0x708(0x08)
	struct UImage* Img_Remind_Loop; // 0x710(0x08)
	struct UCanvasPanel* Mark_Panel; // 0x718(0x08)
	struct UCanvasPanel* Panel_Help; // 0x720(0x08)
	struct UCanvasPanel* Panel_Progress_CD; // 0x728(0x08)
	struct UScaleBox* ScaleBox_Help; // 0x730(0x08)
	struct UVerticalBox* Size_Box_State_Info; // 0x738(0x08)
	struct USizeBox* Size_WordMark; // 0x740(0x08)
	struct UWidgetSwitcher* Switcher_State; // 0x748(0x08)
	struct UVerticalBox* Vertical_Text; // 0x750(0x08)
	struct UUI_Express_WorldMark_C* WorldMark_Express; // 0x758(0x08)
	int32_t HelpState; // 0x760(0x04)
	bool bIsIcon; // 0x764(0x01)
	bool bIsHelp; // 0x765(0x01)
	bool bIsFallDown; // 0x766(0x01)

	void OnListItemObjectSetCopy(struct UObject* ListItemObject); // Function UI_WorldMark_Operation_InfoItem.UI_WorldMark_Operation_InfoItem_C.OnListItemObjectSetCopy // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnExpressStateChanged(struct ASolarCharacter* InCharacter); // Function UI_WorldMark_Operation_InfoItem.UI_WorldMark_Operation_InfoItem_C.OnExpressStateChanged // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void OnExpressProgressChanged(struct ASolarCharacter* InCharacter, bool bInProgress); // Function UI_WorldMark_Operation_InfoItem.UI_WorldMark_Operation_InfoItem_C.OnExpressProgressChanged // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_WorldMark_Operation_InfoItem.UI_WorldMark_Operation_InfoItem_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	bool BP_IsNotSelectableOrNavigable(); // Function UI_WorldMark_Operation_InfoItem.UI_WorldMark_Operation_InfoItem_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetWidgetDisplayStyle(enum class EWorldMarkOperationBottomHalfStyle NewStyle); // Function UI_WorldMark_Operation_InfoItem.UI_WorldMark_Operation_InfoItem_C.SetWidgetDisplayStyle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_WorldMark_Operation_InfoItem.UI_WorldMark_Operation_InfoItem_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_WorldMark_Operation_InfoItem.UI_WorldMark_Operation_InfoItem_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_WorldMark_Operation_InfoItem.UI_WorldMark_Operation_InfoItem_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void PreConstruct(bool IsDesignTime); // Function UI_WorldMark_Operation_InfoItem.UI_WorldMark_Operation_InfoItem_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void RefreshWidgetStyle(enum class EWorldMarkOperationBottomHalfStyle WidgetStyle); // Function UI_WorldMark_Operation_InfoItem.UI_WorldMark_Operation_InfoItem_C.RefreshWidgetStyle // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void RefreshReviveTeammatesStyle(bool IsFallDownState); // Function UI_WorldMark_Operation_InfoItem.UI_WorldMark_Operation_InfoItem_C.RefreshReviveTeammatesStyle // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_WorldMark_Operation_InfoItem.UI_WorldMark_Operation_InfoItem_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnTeammateCallForHelpNotifyBP(struct ASolarPlayerState* SolarPlayerState); // Function UI_WorldMark_Operation_InfoItem.UI_WorldMark_Operation_InfoItem_C.OnTeammateCallForHelpNotifyBP // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_WorldMark_Operation_InfoItem.UI_WorldMark_Operation_InfoItem_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_WorldMark_Operation_InfoItem(int32_t EntryPoint); // Function UI_WorldMark_Operation_InfoItem.UI_WorldMark_Operation_InfoItem_C.ExecuteUbergraph_UI_WorldMark_Operation_InfoItem // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

