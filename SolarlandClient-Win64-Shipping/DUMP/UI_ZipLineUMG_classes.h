// WidgetBlueprintGeneratedClass UI_ZipLineUMG.UI_ZipLineUMG_C
// Size: 0x668 (Inherited: 0x608)
struct UUI_ZipLineUMG_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USolarInputButton* Button_Open_2; // 0x610(0x08)
	struct UImage* Image; // 0x618(0x08)
	struct UCanvasPanel* Open_Box_Cost; // 0x620(0x08)
	struct FVector LineTarget; // 0x628(0x0c)
	char pad_634[0x4]; // 0x634(0x04)
	struct FPaintContext NewVar_1; // 0x638(0x30)

	struct FString GetModuleName(); // Function UI_ZipLineUMG.UI_ZipLineUMG_C.GetModuleName // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void Tick(struct FGeometry MyGeometry, float InDeltaTime); // Function UI_ZipLineUMG.UI_ZipLineUMG_C.Tick // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_ZipLineUMG(int32_t EntryPoint); // Function UI_ZipLineUMG.UI_ZipLineUMG_C.ExecuteUbergraph_UI_ZipLineUMG // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

