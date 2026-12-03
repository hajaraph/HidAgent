// WidgetBlueprintGeneratedClass UI_Interact_RespawnDevice.UI_Interact_RespawnDevice_C
// Size: 0x870 (Inherited: 0x850)
struct UUI_Interact_RespawnDevice_C : USolarInteractionRDWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x850(0x08)
	struct UCanvasPanel* CanvasPanel_Mobile; // 0x858(0x08)
	float LastFadeOutTime; // 0x860(0x04)
	float FadeInCooldown; // 0x864(0x04)
	struct FGameplayTag CurrentInteractType; // 0x868(0x08)

	void SetInteractTypeByGameplayTag(struct FGameplayTag InTag, bool& EnableActive); // Function UI_Interact_RespawnDevice.UI_Interact_RespawnDevice_C.SetInteractTypeByGameplayTag // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool EnableActiveButtonByConfig(); // Function UI_Interact_RespawnDevice.UI_Interact_RespawnDevice_C.EnableActiveButtonByConfig // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FadeOut(); // Function UI_Interact_RespawnDevice.UI_Interact_RespawnDevice_C.FadeOut // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FadeIn(); // Function UI_Interact_RespawnDevice.UI_Interact_RespawnDevice_C.FadeIn // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SubUI_InteractBtn_Horizontal_K2Node_ComponentBoundEvent_3_SimpleDynamicMulticastDelegate__DelegateSignature(); // Function UI_Interact_RespawnDevice.UI_Interact_RespawnDevice_C.BndEvt__SubUI_InteractBtn_Horizontal_K2Node_ComponentBoundEvent_3_SimpleDynamicMulticastDelegate__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SubUI_InteractBtn_Horizontal_K2Node_ComponentBoundEvent_4_SimpleDynamicMulticastDelegate__DelegateSignature(); // Function UI_Interact_RespawnDevice.UI_Interact_RespawnDevice_C.BndEvt__SubUI_InteractBtn_Horizontal_K2Node_ComponentBoundEvent_4_SimpleDynamicMulticastDelegate__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SubUI_InteractBtn_Horizontal_K2Node_ComponentBoundEvent_5_SimpleDynamicMulticastDelegate__DelegateSignature(); // Function UI_Interact_RespawnDevice.UI_Interact_RespawnDevice_C.BndEvt__SubUI_InteractBtn_Horizontal_K2Node_ComponentBoundEvent_5_SimpleDynamicMulticastDelegate__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void UpdateCountDownInfo(struct FInteractableUIUpdateInfo& InCountInfo); // Function UI_Interact_RespawnDevice.UI_Interact_RespawnDevice_C.UpdateCountDownInfo // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void StopCountDownProgress(int32_t InActionID); // Function UI_Interact_RespawnDevice.UI_Interact_RespawnDevice_C.StopCountDownProgress // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void StartCountDownProgress(struct FCountDownInfoNew& InCountInfo); // Function UI_Interact_RespawnDevice.UI_Interact_RespawnDevice_C.StartCountDownProgress // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InitByTriggerInfo(struct FInteractableUITriggerInfo& TriggerInfo); // Function UI_Interact_RespawnDevice.UI_Interact_RespawnDevice_C.InitByTriggerInfo // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Interact_RespawnDevice(int32_t EntryPoint); // Function UI_Interact_RespawnDevice.UI_Interact_RespawnDevice_C.ExecuteUbergraph_UI_Interact_RespawnDevice // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

