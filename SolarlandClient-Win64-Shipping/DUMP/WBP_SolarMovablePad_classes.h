// WidgetBlueprintGeneratedClass WBP_SolarMovablePad.WBP_SolarMovablePad_C
// Size: 0x9f9 (Inherited: 0x9e0)
struct UWBP_SolarMovablePad_C : USolarMovablePad {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x9e0(0x08)
	struct FLinearColor BgColor; // 0x9e8(0x10)
	bool bIsUseCustomBgColor; // 0x9f8(0x01)

	void Set Bg Color(struct FLinearColor BgColor); // Function WBP_SolarMovablePad.WBP_SolarMovablePad_C.Set Bg Color // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function WBP_SolarMovablePad.WBP_SolarMovablePad_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_WBP_SolarMovablePad(int32_t EntryPoint); // Function WBP_SolarMovablePad.WBP_SolarMovablePad_C.ExecuteUbergraph_WBP_SolarMovablePad // (Final|UbergraphFunction) // @ game+0x5764a50
};

