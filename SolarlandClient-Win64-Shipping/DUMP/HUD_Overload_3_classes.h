// WidgetBlueprintGeneratedClass HUD_Overload_3.HUD_Overload_2_C
// Size: 0x2a0 (Inherited: 0x268)
struct UHUD_Overload_2_C : UUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x268(0x08)
	struct UWidgetAnimation* Anim_Overheat; // 0x270(0x08)
	struct UImage* img_overload; // 0x278(0x08)
	struct UImage* OverloadImg; // 0x280(0x08)
	struct UCanvasPanel* OverloadNormal; // 0x288(0x08)
	struct UCanvasPanel* OverloadWarning; // 0x290(0x08)
	struct UMaterialInstanceDynamic* MID_Overload; // 0x298(0x08)

	void SetOverloadVisible(bool IsOverload); // Function HUD_Overload_3.HUD_Overload_2_C.SetOverloadVisible // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnActiveCrosshair(struct UUserWidget* InActiveCrosshair); // Function HUD_Overload_3.HUD_Overload_2_C.OnActiveCrosshair // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnChangeReloadState(bool InbQuitState, bool bReloadSpeedup); // Function HUD_Overload_3.HUD_Overload_2_C.OnChangeReloadState // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnInsufficientAmmo(); // Function HUD_Overload_3.HUD_Overload_2_C.OnInsufficientAmmo // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnReloadFinish(bool InbReloadSuccess, int32_t InReloadAmmo, int32_t InReservedAmmo, int32_t InMaxAmmo, float InAmmoProgress); // Function HUD_Overload_3.HUD_Overload_2_C.OnReloadFinish // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnUpdateAmmo(int32_t InReservedAmmo, int32_t InMaxAmmo, float InAmmoProgress, bool InbFirst); // Function HUD_Overload_3.HUD_Overload_2_C.OnUpdateAmmo // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnUpdateCharge(bool InbCharging, int32_t InChargeMode, float InChargeProgress); // Function HUD_Overload_3.HUD_Overload_2_C.OnUpdateCharge // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnUpdateCoolDown(float InReloadProgress); // Function HUD_Overload_3.HUD_Overload_2_C.OnUpdateCoolDown // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnUpdateReload(float InReloadProgress, int32_t InReloadAmmo, int32_t InMaxAmmo); // Function HUD_Overload_3.HUD_Overload_2_C.OnUpdateReload // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetAmmoColor(struct FLinearColor& InColor); // Function HUD_Overload_3.HUD_Overload_2_C.SetAmmoColor // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnUpdateOverload(float InOverloadProgress, float InOverloadWarningRate, bool InbOverloadState); // Function HUD_Overload_3.HUD_Overload_2_C.OnUpdateOverload // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnChangeOverloadState(bool InbQuitState); // Function HUD_Overload_3.HUD_Overload_2_C.OnChangeOverloadState // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnInitialized(); // Function HUD_Overload_3.HUD_Overload_2_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_HUD_Overload_3(int32_t EntryPoint); // Function HUD_Overload_3.HUD_Overload_2_C.ExecuteUbergraph_HUD_Overload_3 // (Final|UbergraphFunction) // @ game+0x5764a50
};

