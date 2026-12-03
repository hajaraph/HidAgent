// WidgetBlueprintGeneratedClass UI_Chat_QuickVoice.UI_Chat_QuickVoice_C
// Size: 0x650 (Inherited: 0x638)
struct UUI_Chat_QuickVoice_C : UInteractiveQuickchatWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x638(0x08)
	struct USizeBox* SBox_Message; // 0x640(0x08)
	struct UWidgetSwitcher* Switch_QuickVoice; // 0x648(0x08)

	void OnResponseByPlayer(struct FString UniqueId, struct FString InPlayerID, enum class EGameplayVoiceType VoiceType, int32_t SpecialBehaviorUID); // Function UI_Chat_QuickVoice.UI_Chat_QuickVoice_C.OnResponseByPlayer // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void ResponseToAllQuickChat(); // Function UI_Chat_QuickVoice.UI_Chat_QuickVoice_C.ResponseToAllQuickChat // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void AddQuickchatContent(struct FInteractiveQuickChatData& InData, struct FQuickCommunicationInteractionData& InQuickChatResponseData); // Function UI_Chat_QuickVoice.UI_Chat_QuickVoice_C.AddQuickchatContent // (Event|Protected|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function UI_Chat_QuickVoice.UI_Chat_QuickVoice_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetQuickVoiceUniqueID(struct UObject* ItemObject); // Function UI_Chat_QuickVoice.UI_Chat_QuickVoice_C.GetQuickVoiceUniqueID // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnItemWorldMarkDataUpdated(struct FWorldMarkData& UpdatedWorldMarkData); // Function UI_Chat_QuickVoice.UI_Chat_QuickVoice_C.OnItemWorldMarkDataUpdated // (Event|Protected|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void UpdateCanResponse(); // Function UI_Chat_QuickVoice.UI_Chat_QuickVoice_C.UpdateCanResponse // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnWorldMarkDataSwitchResponse(struct FWorldMarkData& UpdatedWorldMarkData, bool bIsCancel); // Function UI_Chat_QuickVoice.UI_Chat_QuickVoice_C.OnWorldMarkDataSwitchResponse // (Event|Protected|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_Chat_QuickVoice.UI_Chat_QuickVoice_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	bool BP_IsNotSelectableOrNavigable(); // Function UI_Chat_QuickVoice.UI_Chat_QuickVoice_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_Chat_QuickVoice.UI_Chat_QuickVoice_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_Chat_QuickVoice.UI_Chat_QuickVoice_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_Chat_QuickVoice.UI_Chat_QuickVoice_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_Chat_QuickVoice.UI_Chat_QuickVoice_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnSwitchChatMode(bool bIsPreviewMode); // Function UI_Chat_QuickVoice.UI_Chat_QuickVoice_C.OnSwitchChatMode // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Chat_QuickVoice(int32_t EntryPoint); // Function UI_Chat_QuickVoice.UI_Chat_QuickVoice_C.ExecuteUbergraph_UI_Chat_QuickVoice // (Final|UbergraphFunction) // @ game+0x5764a50
};

