// WidgetBlueprintGeneratedClass Interaction_ReviveTeammates_Desktop.Interaction_ReviveTeammates_Desktop_C
// Size: 0x767 (Inherited: 0x718)
struct UInteraction_ReviveTeammates_Desktop_C : UInteractionReviveTeammatesWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x718(0x08)
	struct UHorizontalBox* HorizontalBox_Backpack; // 0x720(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Backpack; // 0x728(0x08)
	enum class ECountDownState State; // 0x730(0x01)
	char pad_731[0x3]; // 0x731(0x03)
	struct FGameplayTag InteractType; // 0x734(0x08)
	bool ShowProgressBarPrevInteract; // 0x73c(0x01)
	bool NonProgressText; // 0x73d(0x01)
	bool HideNonCancellableTips; // 0x73e(0x01)
	char pad_73F[0x1]; // 0x73f(0x01)
	int32_t InteractNum; // 0x740(0x04)
	bool ListenCancelInteractive; // 0x744(0x01)
	char pad_745[0x3]; // 0x745(0x03)
	int32_t ListenCancelHandle; // 0x748(0x04)
	bool bCancelByLeftMouse; // 0x74c(0x01)
	char pad_74D[0x3]; // 0x74d(0x03)
	struct FString InpugActionName; // 0x750(0x10)
	int32_t KeyPromptLocID; // 0x760(0x04)
	char ButtonType; // 0x764(0x01)
	bool IsSpeed; // 0x765(0x01)
	bool IsAddSpeed; // 0x766(0x01)

	void DoGetTagToInteractType(struct TMap<struct FGameplayTag, enum class E_Interact_Type>& NewParam); // Function Interaction_ReviveTeammates_Desktop.Interaction_ReviveTeammates_Desktop_C.DoGetTagToInteractType // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoGetInteractType(enum class E_Interact_Type& NewParam); // Function Interaction_ReviveTeammates_Desktop.Interaction_ReviveTeammates_Desktop_C.DoGetInteractType // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateAdditionalBackpackButton(struct FInteractableUITriggerInfo& Info); // Function Interaction_ReviveTeammates_Desktop.Interaction_ReviveTeammates_Desktop_C.UpdateAdditionalBackpackButton // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void HideAdditionalBackpackButton(); // Function Interaction_ReviveTeammates_Desktop.Interaction_ReviveTeammates_Desktop_C.HideAdditionalBackpackButton // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct USolarProgressiveInteractButton* GetLongInteractionGeneralWidget(); // Function Interaction_ReviveTeammates_Desktop.Interaction_ReviveTeammates_Desktop_C.GetLongInteractionGeneralWidget // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct USolarComponentKeyPrompt* GetShortInteractionGeneralWidget(); // Function Interaction_ReviveTeammates_Desktop.Interaction_ReviveTeammates_Desktop_C.GetShortInteractionGeneralWidget // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoPlayFadeInAnim(); // Function Interaction_ReviveTeammates_Desktop.Interaction_ReviveTeammates_Desktop_C.DoPlayFadeInAnim // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoSetInteractType(enum class E_Interact_Type InteractType); // Function Interaction_ReviveTeammates_Desktop.Interaction_ReviveTeammates_Desktop_C.DoSetInteractType // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoEnablePassiveBuffDisplay(int32_t CharacterID, int32_t LocalTextID); // Function Interaction_ReviveTeammates_Desktop.Interaction_ReviveTeammates_Desktop_C.DoEnablePassiveBuffDisplay // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_Interaction_ReviveTeammates_Desktop(int32_t EntryPoint); // Function Interaction_ReviveTeammates_Desktop.Interaction_ReviveTeammates_Desktop_C.ExecuteUbergraph_Interaction_ReviveTeammates_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

