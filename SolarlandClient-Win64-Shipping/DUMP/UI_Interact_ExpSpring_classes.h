// WidgetBlueprintGeneratedClass UI_Interact_ExpSpring.UI_Interact_ExpSpring_C
// Size: 0x838 (Inherited: 0x820)
struct UUI_Interact_ExpSpring_C : USolarInteractionItemWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x820(0x08)
	float LastFadeOutTime; // 0x828(0x04)
	float FadeInCooldown; // 0x82c(0x04)
	struct FGameplayTag NewVar_1; // 0x830(0x08)

	bool CanTriggerInteract(); // Function UI_Interact_ExpSpring.UI_Interact_ExpSpring_C.CanTriggerInteract // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool EnableActiveButtonByConfig(); // Function UI_Interact_ExpSpring.UI_Interact_ExpSpring_C.EnableActiveButtonByConfig // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetPanelInteractProgress(struct USolarProgressiveInteractButton*& ProgressButton); // Function UI_Interact_ExpSpring.UI_Interact_ExpSpring_C.GetPanelInteractProgress // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_Interact_ExpSpring.UI_Interact_ExpSpring_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Tick(struct FGeometry MyGeometry, float InDeltaTime); // Function UI_Interact_ExpSpring.UI_Interact_ExpSpring_C.Tick // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void FadeIn(); // Function UI_Interact_ExpSpring.UI_Interact_ExpSpring_C.FadeIn // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FadeOut(); // Function UI_Interact_ExpSpring.UI_Interact_ExpSpring_C.FadeOut // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshToPreInteracting(); // Function UI_Interact_ExpSpring.UI_Interact_ExpSpring_C.RefreshToPreInteracting // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Panel_Interact_Progress_K2Node_ComponentBoundEvent_2_SimpleDynamicMulticastDelegate__DelegateSignature(); // Function UI_Interact_ExpSpring.UI_Interact_ExpSpring_C.BndEvt__Panel_Interact_Progress_K2Node_ComponentBoundEvent_2_SimpleDynamicMulticastDelegate__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Panel_Interact_Progress_K2Node_ComponentBoundEvent_3_SimpleDynamicMulticastDelegate__DelegateSignature(); // Function UI_Interact_ExpSpring.UI_Interact_ExpSpring_C.BndEvt__Panel_Interact_Progress_K2Node_ComponentBoundEvent_3_SimpleDynamicMulticastDelegate__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Panel_Interact_Progress_K2Node_ComponentBoundEvent_0_SimpleDynamicMulticastDelegate__DelegateSignature(); // Function UI_Interact_ExpSpring.UI_Interact_ExpSpring_C.BndEvt__Panel_Interact_Progress_K2Node_ComponentBoundEvent_0_SimpleDynamicMulticastDelegate__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void RefreshToCancellableInteracting_2(); // Function UI_Interact_ExpSpring.UI_Interact_ExpSpring_C.RefreshToCancellableInteracting_2 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void StartCountDownProgress(struct FCountDownInfoNew& InCountInfo); // Function UI_Interact_ExpSpring.UI_Interact_ExpSpring_C.StartCountDownProgress // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void StopCountDownProgress(int32_t InActionID); // Function UI_Interact_ExpSpring.UI_Interact_ExpSpring_C.StopCountDownProgress // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Interact_ExpSpring(int32_t EntryPoint); // Function UI_Interact_ExpSpring.UI_Interact_ExpSpring_C.ExecuteUbergraph_UI_Interact_ExpSpring // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

