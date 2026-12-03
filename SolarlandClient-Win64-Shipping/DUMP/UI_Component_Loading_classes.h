// WidgetBlueprintGeneratedClass UI_Component_Loading.UI_Component_Loading_C
// Size: 0x64c (Inherited: 0x608)
struct UUI_Component_Loading_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Loop; // 0x610(0x08)
	struct UImage* Img_Loading; // 0x618(0x08)
	struct USizeBox* SizeBox_21; // 0x620(0x08)
	int32_t Size; // 0x628(0x04)
	struct FLinearColor Color_2; // 0x62c(0x10)
	struct FLinearColor Color_4; // 0x63c(0x10)

	void SetSize(); // Function UI_Component_Loading.UI_Component_Loading_C.SetSize // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Loading.UI_Component_Loading_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Loading(int32_t EntryPoint); // Function UI_Component_Loading.UI_Component_Loading_C.ExecuteUbergraph_UI_Component_Loading // (Final|UbergraphFunction) // @ game+0x5764a50
};

