// WidgetBlueprintGeneratedClass UI_HeroPick_Tips.UI_HeroPick_Tips_C
// Size: 0x628 (Inherited: 0x608)
struct UUI_HeroPick_Tips_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UUI_HUD_Notice_Lv3_C* Text_TipsContent; // 0x610(0x08)
	float TipsShowTime; // 0x618(0x04)
	char pad_61C[0x4]; // 0x61c(0x04)
	struct FTimerHandle TimerShowTips; // 0x620(0x08)

	void Finished_086CD5E14788C7A0E79B8CADE287DA3F(); // Function UI_HeroPick_Tips.UI_HeroPick_Tips_C.Finished_086CD5E14788C7A0E79B8CADE287DA3F // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Finished_4E5D2EB7460A3C2F61CAADA91556209A(); // Function UI_HeroPick_Tips.UI_HeroPick_Tips_C.Finished_4E5D2EB7460A3C2F61CAADA91556209A // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void HiddenTips(); // Function UI_HeroPick_Tips.UI_HeroPick_Tips_C.HiddenTips // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ShowTips(int32_t LocalTextID); // Function UI_HeroPick_Tips.UI_HeroPick_Tips_C.ShowTips // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ShowTipsWithString(struct FString Content); // Function UI_HeroPick_Tips.UI_HeroPick_Tips_C.ShowTipsWithString // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HeroPick_Tips(int32_t EntryPoint); // Function UI_HeroPick_Tips.UI_HeroPick_Tips_C.ExecuteUbergraph_UI_HeroPick_Tips // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

