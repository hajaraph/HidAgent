// WidgetBlueprintGeneratedClass HUD_Overload.HUD_Overload_C
// Size: 0x33d (Inherited: 0x268)
struct UHUD_Overload_C : UUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x268(0x08)
	struct UWidgetAnimation* Overheat_Anim; // 0x270(0x08)
	struct UImage* Img_Disable; // 0x278(0x08)
	struct UImage* Img_Disable_2; // 0x280(0x08)
	struct UImage* img_overload; // 0x288(0x08)
	struct UImage* img_overload_bg; // 0x290(0x08)
	struct UImage* img_overload_Glow; // 0x298(0x08)
	struct UCanvasPanel* OverloadWarning; // 0x2a0(0x08)
	struct FVector2D OverloadImgMaxSize; // 0x2a8(0x08)
	float AnimImgRatio; // 0x2b0(0x04)
	float OverloadProgress; // 0x2b4(0x04)
	struct UUserWidget* ParentWidget; // 0x2b8(0x08)
	struct UCurveLinearColor* ColorCurve; // 0x2c0(0x08)
	struct FVector2D ShadowSize; // 0x2c8(0x08)
	float ImgMaxParmValue; // 0x2d0(0x04)
	float ImgParmOffset; // 0x2d4(0x04)
	struct FLinearColor NewVar_1; // 0x2d8(0x10)
	struct TMap<struct UUserWidget*, struct FVector2D> CrosshairScaleMapping; // 0x2e8(0x50)
	float NewVar_2; // 0x338(0x04)
	bool AlwaysShowOverload; // 0x33c(0x01)

	void PlayOverloadAnima(bool InOverload); // Function HUD_Overload.HUD_Overload_C.PlayOverloadAnima // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetCoolDownProgress(); // Function HUD_Overload.HUD_Overload_C.SetCoolDownProgress // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetOverLoadImageSize(float InProgress); // Function HUD_Overload.HUD_Overload_C.SetOverLoadImageSize // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnChangeReloadState(bool InbQuitState, bool bReloadSpeedup); // Function HUD_Overload.HUD_Overload_C.OnChangeReloadState // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnInsufficientAmmo(); // Function HUD_Overload.HUD_Overload_C.OnInsufficientAmmo // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnReloadFinish(bool InbReloadSuccess, int32_t InReloadAmmo, int32_t InReservedAmmo, int32_t InMaxAmmo, float InAmmoProgress); // Function HUD_Overload.HUD_Overload_C.OnReloadFinish // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnUpdateAmmo(int32_t InReservedAmmo, int32_t InMaxAmmo, float InAmmoProgress, bool InbFirst); // Function HUD_Overload.HUD_Overload_C.OnUpdateAmmo // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnUpdateCharge(bool InbCharging, int32_t InChargeMode, float InChargeProgress); // Function HUD_Overload.HUD_Overload_C.OnUpdateCharge // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnUpdateCoolDown(float InReloadProgress); // Function HUD_Overload.HUD_Overload_C.OnUpdateCoolDown // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnUpdateReload(float InReloadProgress, int32_t InReloadAmmo, int32_t InMaxAmmo); // Function HUD_Overload.HUD_Overload_C.OnUpdateReload // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetAmmoColor(struct FLinearColor& InColor); // Function HUD_Overload.HUD_Overload_C.SetAmmoColor // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function HUD_Overload.HUD_Overload_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function HUD_Overload.HUD_Overload_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnUpdateOverload(float InOverloadProgress, float InOverloadWarningRate, bool InbOverloadState); // Function HUD_Overload.HUD_Overload_C.OnUpdateOverload // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnChangeOverloadState(bool InbQuitState); // Function HUD_Overload.HUD_Overload_C.OnChangeOverloadState // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnActiveCrosshair(struct UUserWidget* InActiveCrosshair); // Function HUD_Overload.HUD_Overload_C.OnActiveCrosshair // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_HUD_Overload(int32_t EntryPoint); // Function HUD_Overload.HUD_Overload_C.ExecuteUbergraph_HUD_Overload // (Final|UbergraphFunction) // @ game+0x5764a50
};

