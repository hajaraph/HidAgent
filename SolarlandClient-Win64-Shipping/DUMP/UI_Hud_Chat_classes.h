// WidgetBlueprintGeneratedClass UI_Hud_Chat.UI_Hud_Chat_C
// Size: 0x684 (Inherited: 0x650)
struct UUI_Hud_Chat_C : USolarRealtimeChat {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x650(0x08)
	struct USizeBox* SBox_Message; // 0x658(0x08)
	struct UUI_HUD_Chat_InputBtn_C* UI_HUD_Chat_InputBtn_Mobile; // 0x660(0x08)
	struct UUI_HUD_Chat_InputBtn_C* UI_HUD_Chat_InputBtn_PC; // 0x668(0x08)
	struct UUI_HUD_Chat_List_C* UI_HUD_Chat_List; // 0x670(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Chat; // 0x678(0x08)
	int32_t MaxNumToShow; // 0x680(0x04)

	void Destruct(); // Function UI_Hud_Chat.UI_Hud_Chat_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ScrollChatListViewInner(float Interval); // Function UI_Hud_Chat.UI_Hud_Chat_C.ScrollChatListViewInner // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void UpdateListViewShow(bool bSelfUpdate); // Function UI_Hud_Chat.UI_Hud_Chat_C.UpdateListViewShow // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void UpdatePreviewMode(); // Function UI_Hud_Chat.UI_Hud_Chat_C.UpdatePreviewMode // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnSendMessage(); // Function UI_Hud_Chat.UI_Hud_Chat_C.OnSendMessage // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void LuaOnMouseStateChange(bool bMouseMoveIn); // Function UI_Hud_Chat.UI_Hud_Chat_C.LuaOnMouseStateChange // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void AddSubtitle(enum class EChatGroupType InType, int32_t PosInTeam, struct FString Name, struct FString Message); // Function UI_Hud_Chat.UI_Hud_Chat_C.AddSubtitle // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void UpdateDetailMode(); // Function UI_Hud_Chat.UI_Hud_Chat_C.UpdateDetailMode // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SetIsOnlyPreview(); // Function UI_Hud_Chat.UI_Hud_Chat_C.SetIsOnlyPreview // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_Hud_Chat.UI_Hud_Chat_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void LuaSetInGameChatScene(enum class EInGameChatSceneType ChatScene); // Function UI_Hud_Chat.UI_Hud_Chat_C.LuaSetInGameChatScene // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function UI_Hud_Chat.UI_Hud_Chat_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SetMessageHigh(bool IsCombat); // Function UI_Hud_Chat.UI_Hud_Chat_C.SetMessageHigh // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function UI_Hud_Chat.UI_Hud_Chat_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void UpdatePreviewModeShow(int32_t Position, enum class EChatGroupType Type, struct FString Name, struct FString Message); // Function UI_Hud_Chat.UI_Hud_Chat_C.UpdatePreviewModeShow // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Hud_Chat.UI_Hud_Chat_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Hud_Chat(int32_t EntryPoint); // Function UI_Hud_Chat.UI_Hud_Chat_C.ExecuteUbergraph_UI_Hud_Chat // (Final|UbergraphFunction) // @ game+0x5764a50
};

