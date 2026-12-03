// WidgetBlueprintGeneratedClass UI_BattleChat_Convenient.UI_BattleChat_Convenient_C
// Size: 0x6b1 (Inherited: 0x690)
struct UUI_BattleChat_Convenient_C : UBattleChatConvenient {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x690(0x08)
	struct UWidgetSwitcher* Switcher_Chat; // 0x698(0x08)
	struct UUI_HUD_Chat_List_C* UI_HUD_Chat_List; // 0x6a0(0x08)
	struct UUI_HUD_Chat_InputBtn_C* UI_HUD_InputBtn; // 0x6a8(0x08)
	bool IsFast; // 0x6b0(0x01)

	void BP_OnItemClicked_8C5DAFC64203993764CDAF9C0DCCD0FA(struct UObject* Item); // DelegateFunction UI_BattleChat_Convenient.UI_BattleChat_Convenient_C.BP_OnItemClicked_8C5DAFC64203993764CDAF9C0DCCD0FA // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void RefreshAllWidgetInList(bool IsTacticalVoice); // Function UI_BattleChat_Convenient.UI_BattleChat_Convenient_C.RefreshAllWidgetInList // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_BattleChat_Convenient.UI_BattleChat_Convenient_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Destruct(); // Function UI_BattleChat_Convenient.UI_BattleChat_Convenient_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_BattleChat_Convenient.UI_BattleChat_Convenient_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void Update Content(bool bChat); // Function UI_BattleChat_Convenient.UI_BattleChat_Convenient_C.Update Content // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSwitchVisiable(bool IsFast); // Function UI_BattleChat_Convenient.UI_BattleChat_Convenient_C.SetSwitchVisiable // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BattleChat_Convenient.UI_BattleChat_Convenient_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Tick(struct FGeometry MyGeometry, float InDeltaTime); // Function UI_BattleChat_Convenient.UI_BattleChat_Convenient_C.Tick // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ListTouchMoved(struct FVector2D TouchLocalPos); // Function UI_BattleChat_Convenient.UI_BattleChat_Convenient_C.ListTouchMoved // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BattleChat_Convenient(int32_t EntryPoint); // Function UI_BattleChat_Convenient.UI_BattleChat_Convenient_C.ExecuteUbergraph_UI_BattleChat_Convenient // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

