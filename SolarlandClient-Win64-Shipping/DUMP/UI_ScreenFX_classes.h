// WidgetBlueprintGeneratedClass UI_ScreenFX.UI_ScreenFX_C
// Size: 0x6d8 (Inherited: 0x610)
struct UUI_ScreenFX_C : USolarScreenEffectWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x610(0x08)
	struct UWidgetAnimation* PoisonHit; // 0x618(0x08)
	struct UOverlay* Poison; // 0x620(0x08)
	struct UImage* Poison_Down; // 0x628(0x08)
	struct UImage* Poison_Left; // 0x630(0x08)
	struct UImage* Poison_Right; // 0x638(0x08)
	struct UImage* Poison_Up; // 0x640(0x08)
	struct TSoftObjectPtr<UMaterialInterface> PoisonMat; // 0x648(0x28)
	struct TSoftObjectPtr<UMaterialInterface> SpeedUpMat; // 0x670(0x28)
	struct FMulticastInlineDelegate Call; // 0x698(0x10)
	struct FLinearColor InGain; // 0x6a8(0x10)
	struct FLinearColor InSaturation; // 0x6b8(0x10)
	struct FLinearColor InContrast; // 0x6c8(0x10)

	void Destruct(); // Function UI_ScreenFX.UI_ScreenFX_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnSolarUIOpened(); // Function UI_ScreenFX.UI_ScreenFX_C.OnSolarUIOpened // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void UpdateSafeAreaEffect(); // Function UI_ScreenFX.UI_ScreenFX_C.UpdateSafeAreaEffect // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_ScreenFX.UI_ScreenFX_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnSolarUIClosed(); // Function UI_ScreenFX.UI_ScreenFX_C.OnSolarUIClosed // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function UI_ScreenFX.UI_ScreenFX_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_ScreenFX.UI_ScreenFX_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void ModifyColorGrading(bool InEnable); // Function UI_ScreenFX.UI_ScreenFX_C.ModifyColorGrading // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Event_ResetScreenFX(bool Show); // Function UI_ScreenFX.UI_ScreenFX_C.Event_ResetScreenFX // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_ScreenFX(int32_t EntryPoint); // Function UI_ScreenFX.UI_ScreenFX_C.ExecuteUbergraph_UI_ScreenFX // (Final|UbergraphFunction) // @ game+0x5764a50
	void Call__DelegateSignature(); // Function UI_ScreenFX.UI_ScreenFX_C.Call__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

