// WidgetBlueprintGeneratedClass UI_Component_Platform.UI_Component_Platform_C
// Size: 0x629 (Inherited: 0x608)
struct UUI_Component_Platform_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_Icon; // 0x610(0x08)
	struct USizeBox* Size_Icon; // 0x618(0x08)
	enum class E_Platform E_Platform; // 0x620(0x01)
	bool UseIcon; // 0x621(0x01)
	char pad_622[0x2]; // 0x622(0x02)
	int32_t IconSize; // 0x624(0x04)
	bool NoOutLine; // 0x628(0x01)

	void SetBlendPlatform(bool UseIcon); // Function UI_Component_Platform.UI_Component_Platform_C.SetBlendPlatform // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSizeState(enum class E_Platform Platform, bool NoOutLine); // Function UI_Component_Platform.UI_Component_Platform_C.SetSizeState // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Platform.UI_Component_Platform_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_Component_Platform.UI_Component_Platform_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Platform(int32_t EntryPoint); // Function UI_Component_Platform.UI_Component_Platform_C.ExecuteUbergraph_UI_Component_Platform // (Final|UbergraphFunction) // @ game+0x5764a50
};

