// WidgetBlueprintGeneratedClass UI_HUD_ItemTips_Quality.UI_HUD_ItemTips_Quality_C
// Size: 0x630 (Inherited: 0x608)
struct UUI_HUD_ItemTips_Quality_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_Quality_Bg; // 0x610(0x08)
	int32_t Quality; // 0x618(0x04)
	char pad_61C[0x4]; // 0x61c(0x04)
	struct TArray<struct UTexture2D*> BgQuality; // 0x620(0x10)

	void SetBgQuality(int32_t Quality); // Function UI_HUD_ItemTips_Quality.UI_HUD_ItemTips_Quality_C.SetBgQuality // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_ItemTips_Quality.UI_HUD_ItemTips_Quality_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_ItemTips_Quality(int32_t EntryPoint); // Function UI_HUD_ItemTips_Quality.UI_HUD_ItemTips_Quality_C.ExecuteUbergraph_UI_HUD_ItemTips_Quality // (Final|UbergraphFunction) // @ game+0x5764a50
};

