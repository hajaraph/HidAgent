// WidgetBlueprintGeneratedClass UI_ShieldMT.UI_ShieldMT_C
// Size: 0x64c (Inherited: 0x628)
struct UUI_ShieldMT_C : UHUDShieldMaterial {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x628(0x08)
	struct UTextBlock* Txt_Max; // 0x630(0x08)
	struct UTextBlock* Txt_Need; // 0x638(0x08)
	struct UTextBlock* Txt_Owned; // 0x640(0x08)
	int32_t MaterialState; // 0x648(0x04)

	void Set Material State(int32_t MaterialState); // Function UI_ShieldMT.UI_ShieldMT_C.Set Material State // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_ShieldMT.UI_ShieldMT_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_ShieldMT(int32_t EntryPoint); // Function UI_ShieldMT.UI_ShieldMT_C.ExecuteUbergraph_UI_ShieldMT // (Final|UbergraphFunction) // @ game+0x5764a50
};

