// WidgetBlueprintGeneratedClass UI_HeroPick_TitleBar.UI_HeroPick_TitleBar_C
// Size: 0x680 (Inherited: 0x608)
struct UUI_HeroPick_TitleBar_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USafeZone* SafeZone_251; // 0x610(0x08)
	struct USolarTextBlock* Txt_Name; // 0x618(0x08)
	struct USolarTextBlock* Txt_System; // 0x620(0x08)
	int32_t LocID_System; // 0x628(0x04)
	int32_t LocID_Name; // 0x62c(0x04)
	struct TMap<int32_t, int32_t> TypeName; // 0x630(0x50)

	void SetSystemLocID(int32_t LocID); // Function UI_HeroPick_TitleBar.UI_HeroPick_TitleBar_C.SetSystemLocID // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSubTabLocID(int32_t LocID); // Function UI_HeroPick_TitleBar.UI_HeroPick_TitleBar_C.SetSubTabLocID // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSystemName(struct FString InName); // Function UI_HeroPick_TitleBar.UI_HeroPick_TitleBar_C.SetSystemName // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSubTabName(struct FString InName); // Function UI_HeroPick_TitleBar.UI_HeroPick_TitleBar_C.SetSubTabName // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HeroPick_TitleBar.UI_HeroPick_TitleBar_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HeroPick_TitleBar.UI_HeroPick_TitleBar_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HeroPick_TitleBar(int32_t EntryPoint); // Function UI_HeroPick_TitleBar.UI_HeroPick_TitleBar_C.ExecuteUbergraph_UI_HeroPick_TitleBar // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

