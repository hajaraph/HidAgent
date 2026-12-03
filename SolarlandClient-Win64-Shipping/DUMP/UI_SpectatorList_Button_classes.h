// WidgetBlueprintGeneratedClass UI_SpectatorList_Button.UI_SpectatorList_Button_C
// Size: 0x65d (Inherited: 0x618)
struct UUI_SpectatorList_Button_C : USpectatorListButtonWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x618(0x08)
	struct UWidgetAnimation* Exit_Anim; // 0x620(0x08)
	struct UWidgetAnimation* Enter_Anim; // 0x628(0x08)
	struct UOverlay* Overlay_Friend; // 0x630(0x08)
	struct UCanvasPanel* SpectatorListPanel; // 0x638(0x08)
	struct UTextBlock* Txt_FriendNum; // 0x640(0x08)
	struct UTextBlock* Txt_ViewerNum; // 0x648(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Spectator; // 0x650(0x08)
	bool Spectator_Button_Checked; // 0x658(0x01)
	bool Task_Button_Checked; // 0x659(0x01)
	bool Friend; // 0x65a(0x01)
	bool DeathView; // 0x65b(0x01)
	bool bButtonChecked; // 0x65c(0x01)

	void OnPlayerStateRepDelegate_6AD278A64776BCBCFC7100B3E8E74527(enum class EPlayerStateRepType RepType, struct APlayerState* PlayerState); // DelegateFunction UI_SpectatorList_Button.UI_SpectatorList_Button_C.OnPlayerStateRepDelegate_6AD278A64776BCBCFC7100B3E8E74527 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void Destruct(); // Function UI_SpectatorList_Button.UI_SpectatorList_Button_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SpectatorListChanged(struct TArray<struct ASolarPlayerState*>& StopSpectatorList, struct TArray<struct ASolarPlayerState*>& StartSpectatorList); // Function UI_SpectatorList_Button.UI_SpectatorList_Button_C.SpectatorListChanged // (Event|Protected|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void TargetSpectatorListChanged(struct TArray<struct ASolarPlayerState*>& StopSpectatorList, struct TArray<struct ASolarPlayerState*>& StartSpectatorList); // Function UI_SpectatorList_Button.UI_SpectatorList_Button_C.TargetSpectatorListChanged // (Event|Protected|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_SpectatorList_Button.UI_SpectatorList_Button_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SpectatingStateChanged(bool bIsSpectating); // Function UI_SpectatorList_Button.UI_SpectatorList_Button_C.SpectatingStateChanged // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function UI_SpectatorList_Button.UI_SpectatorList_Button_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_SpectatorList_Button.UI_SpectatorList_Button_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetList(bool Friend, bool DeathView); // Function UI_SpectatorList_Button.UI_SpectatorList_Button_C.SetList // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_SpectatorList_Button.UI_SpectatorList_Button_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_SpectatorList_Button(int32_t EntryPoint); // Function UI_SpectatorList_Button.UI_SpectatorList_Button_C.ExecuteUbergraph_UI_SpectatorList_Button // (Final|UbergraphFunction) // @ game+0x5764a50
};

