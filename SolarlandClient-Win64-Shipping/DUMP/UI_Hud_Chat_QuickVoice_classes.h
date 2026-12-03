// WidgetBlueprintGeneratedClass UI_Hud_Chat_QuickVoice.UI_Hud_Chat_QuickVoice_C
// Size: 0x698 (Inherited: 0x618)
struct UUI_Hud_Chat_QuickVoice_C : UInteractiveQuickchatSlotWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x618(0x08)
	struct UWidgetAnimation* Anim_Remind; // 0x620(0x08)
	struct UWidgetAnimation* Anim_Response; // 0x628(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x630(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x638(0x08)
	struct UBackgroundBlur* Blur_Bg; // 0x640(0x08)
	struct UImage* Confirm_Icon; // 0x648(0x08)
	struct UOverlay* ConfirmPanel; // 0x650(0x08)
	struct UImage* Img_VX_BgGlow; // 0x658(0x08)
	struct UUI_KeyPrompt_C* Key_Receive; // 0x660(0x08)
	struct USolarImage* Message_Icon; // 0x668(0x08)
	struct UProgressBar* ProgressBar_QuickVoice; // 0x670(0x08)
	struct USolarRichTextBlock* RichText_ChatInfo; // 0x678(0x08)
	struct USizeBox* SBox_ChatInfo; // 0x680(0x08)
	struct UCanvasPanel* SlotCanvas; // 0x688(0x08)
	struct USolarTextBlock* Txt_Names; // 0x690(0x08)

	void Destruct(); // Function UI_Hud_Chat_QuickVoice.UI_Hud_Chat_QuickVoice_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_Hud_Chat_QuickVoice.UI_Hud_Chat_QuickVoice_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnListItemObjectSetCopy(struct UObject* ListItemObject); // Function UI_Hud_Chat_QuickVoice.UI_Hud_Chat_QuickVoice_C.OnListItemObjectSetCopy // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnInitialized(); // Function UI_Hud_Chat_QuickVoice.UI_Hud_Chat_QuickVoice_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	bool BP_IsNotSelectableOrNavigable(); // Function UI_Hud_Chat_QuickVoice.UI_Hud_Chat_QuickVoice_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetMessageIconColorbyPosinTeam(int32_t PosInTeam); // Function UI_Hud_Chat_QuickVoice.UI_Hud_Chat_QuickVoice_C.SetMessageIconColorbyPosinTeam // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBgColorByContentType(int32_t ContentType); // Function UI_Hud_Chat_QuickVoice.UI_Hud_Chat_QuickVoice_C.SetBgColorByContentType // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function UI_Hud_Chat_QuickVoice.UI_Hud_Chat_QuickVoice_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_Hud_Chat_QuickVoice.UI_Hud_Chat_QuickVoice_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_Hud_Chat_QuickVoice.UI_Hud_Chat_QuickVoice_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_Hud_Chat_QuickVoice.UI_Hud_Chat_QuickVoice_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_Hud_Chat_QuickVoice.UI_Hud_Chat_QuickVoice_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_Hud_Chat_QuickVoice.UI_Hud_Chat_QuickVoice_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Hud_Chat_QuickVoice(int32_t EntryPoint); // Function UI_Hud_Chat_QuickVoice.UI_Hud_Chat_QuickVoice_C.ExecuteUbergraph_UI_Hud_Chat_QuickVoice // (Final|UbergraphFunction) // @ game+0x5764a50
};

