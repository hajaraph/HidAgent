// WidgetBlueprintGeneratedClass UI_Interact_VaultDoor.UI_Interact_VaultDoor_C
// Size: 0x86c (Inherited: 0x850)
struct UUI_Interact_VaultDoor_C : UInteractionVaultDoorWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x850(0x08)
	float LastFadeOutTime; // 0x858(0x04)
	float FadeInCooldown; // 0x85c(0x04)
	bool IsInstanceRescue; // 0x860(0x01)
	char pad_861[0x3]; // 0x861(0x03)
	struct FGameplayTag CurrentInteractType; // 0x864(0x08)

	void StartCountDownProgress(struct FCountDownInfoNew& InCountInfo); // Function UI_Interact_VaultDoor.UI_Interact_VaultDoor_C.StartCountDownProgress // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void StopCountDownProgress(int32_t InActionID); // Function UI_Interact_VaultDoor.UI_Interact_VaultDoor_C.StopCountDownProgress // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshToPreInteracting(); // Function UI_Interact_VaultDoor.UI_Interact_VaultDoor_C.RefreshToPreInteracting // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool EnableActiveButtonByConfig(); // Function UI_Interact_VaultDoor.UI_Interact_VaultDoor_C.EnableActiveButtonByConfig // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetPanelInteractProgress(struct USolarProgressiveInteractButton*& ProgressButton); // Function UI_Interact_VaultDoor.UI_Interact_VaultDoor_C.GetPanelInteractProgress // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshToNonCancellableInteracting(); // Function UI_Interact_VaultDoor.UI_Interact_VaultDoor_C.RefreshToNonCancellableInteracting // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FadeIn(); // Function UI_Interact_VaultDoor.UI_Interact_VaultDoor_C.FadeIn // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FadeOut(); // Function UI_Interact_VaultDoor.UI_Interact_VaultDoor_C.FadeOut // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshToCancellableInteracting_2(); // Function UI_Interact_VaultDoor.UI_Interact_VaultDoor_C.RefreshToCancellableInteracting_2 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InitByTriggerInfo(struct FInteractableUITriggerInfo& TriggerInfo); // Function UI_Interact_VaultDoor.UI_Interact_VaultDoor_C.InitByTriggerInfo // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Interact_VaultDoor(int32_t EntryPoint); // Function UI_Interact_VaultDoor.UI_Interact_VaultDoor_C.ExecuteUbergraph_UI_Interact_VaultDoor // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

