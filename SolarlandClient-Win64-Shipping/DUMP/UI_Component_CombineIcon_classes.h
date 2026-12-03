// WidgetBlueprintGeneratedClass UI_Component_CombineIcon.UI_Component_CombineIcon_C
// Size: 0x636 (Inherited: 0x620)
struct UUI_Component_CombineIcon_C : UUIComponentCombineIcon {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x620(0x08)
	struct USizeBox* SizeBox_CombineIcon; // 0x628(0x08)
	float Size; // 0x630(0x04)
	bool bNeedBg; // 0x634(0x01)
	bool bNeedCornerMark; // 0x635(0x01)

	void UpdateSizeBoxOverride(struct FVector2D InSize); // Function UI_Component_CombineIcon.UI_Component_CombineIcon_C.UpdateSizeBoxOverride // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateSizeBoxHeightOverride(float Value); // Function UI_Component_CombineIcon.UI_Component_CombineIcon_C.UpdateSizeBoxHeightOverride // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetImgSize(struct FVector2D InSize); // Function UI_Component_CombineIcon.UI_Component_CombineIcon_C.SetImgSize // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_CombineIcon.UI_Component_CombineIcon_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateSizeBoxHeightOverrideEvent(float HeightOverride); // Function UI_Component_CombineIcon.UI_Component_CombineIcon_C.UpdateSizeBoxHeightOverrideEvent // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_CombineIcon(int32_t EntryPoint); // Function UI_Component_CombineIcon.UI_Component_CombineIcon_C.ExecuteUbergraph_UI_Component_CombineIcon // (Final|UbergraphFunction) // @ game+0x5764a50
};

