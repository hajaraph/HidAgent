// WidgetBlueprintGeneratedClass SubUI_Sundry.SubUI_Sundry_C
// Size: 0x731 (Inherited: 0x668)
struct USubUI_Sundry_C : UBattleSubSundry {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x668(0x08)
	struct USolarAdapterWidget* Adapter_Chat; // 0x670(0x08)
	struct UUI_Component_HUDBlur_C* Blur_NopeekHint; // 0x678(0x08)
	struct USolarButton* Button_Exit; // 0x680(0x08)
	struct USolarButton* Button_Scoreboard; // 0x688(0x08)
	struct UCanvasPanel* CanvasPanel_1; // 0x690(0x08)
	struct UUI_Component_Emoji_List_C* Emoji_List; // 0x698(0x08)
	struct UCanvasPanel* Panel_Emoji; // 0x6a0(0x08)
	struct UCanvasPanel* Panel_Emoji_Select; // 0x6a8(0x08)
	struct UCanvasPanel* Panel_Map_Close; // 0x6b0(0x08)
	struct UCanvasPanel* Panel_Message; // 0x6b8(0x08)
	struct UCanvasPanel* Panel_Message_Select; // 0x6c0(0x08)
	struct UCanvasPanel* Panel_Message_Switch; // 0x6c8(0x08)
	struct UCanvasPanel* Panel_MicroPhoneOperation; // 0x6d0(0x08)
	struct UCanvasPanel* Panel_NoPeekHint_Desktop; // 0x6d8(0x08)
	struct UCanvasPanel* Panel_NoPeekHint_Mobile; // 0x6e0(0x08)
	struct UCanvasPanel* Panel_Scoreboard; // 0x6e8(0x08)
	struct UCanvasPanel* Panel_Settings; // 0x6f0(0x08)
	struct UUI_BattleChat_Exchange_C* UI_BattleChat_Exchange; // 0x6f8(0x08)
	struct UUI_BattleChat_Main_C* UI_BattleChat_Main; // 0x700(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Weapon_M; // 0x708(0x08)
	struct UUI_MicroPhoneOperation_C* UI_MicroPhoneOperation; // 0x710(0x08)
	struct UUI_OB_Minimap_Btn_C* UI_OB_Minimap_Btn; // 0x718(0x08)
	bool OnlyVoice; // 0x720(0x01)
	bool Right; // 0x721(0x01)
	bool Horizontal; // 0x722(0x01)
	enum class E_Type_HUD_Settings Type; // 0x723(0x01)
	char pad_724[0x4]; // 0x724(0x04)
	struct UUI_MicroPhoneOperation_C* UI_MicroPhoneOperation_1; // 0x728(0x08)
	bool bApplyCustomizeLayout; // 0x730(0x01)

	void OnClicked_5A4D0007418C03B6227050B81880B734(); // DelegateFunction SubUI_Sundry.SubUI_Sundry_C.OnClicked_5A4D0007418C03B6227050B81880B734 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnSolarUIOpened(); // Function SubUI_Sundry.SubUI_Sundry_C.OnSolarUIOpened // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void Destruct(); // Function SubUI_Sundry.SubUI_Sundry_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ConstructCopy(); // Function SubUI_Sundry.SubUI_Sundry_C.ConstructCopy // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnSolarUIClosed(); // Function SubUI_Sundry.SubUI_Sundry_C.OnSolarUIClosed // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function SubUI_Sundry.SubUI_Sundry_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function SubUI_Sundry.SubUI_Sundry_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void Update(); // Function SubUI_Sundry.SubUI_Sundry_C.Update // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function SubUI_Sundry.SubUI_Sundry_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void BndEvt__UI_SolarBattle_ChatHUD_K2Node_ComponentBoundEvent_0_OnChatCheckStateChanged__DelegateSignature(bool IsChecked); // Function SubUI_Sundry.SubUI_Sundry_C.BndEvt__UI_SolarBattle_ChatHUD_K2Node_ComponentBoundEvent_0_OnChatCheckStateChanged__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function SubUI_Sundry.SubUI_Sundry_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_SubUI_Sundry(int32_t EntryPoint); // Function SubUI_Sundry.SubUI_Sundry_C.ExecuteUbergraph_SubUI_Sundry // (Final|UbergraphFunction) // @ game+0x5764a50
};

