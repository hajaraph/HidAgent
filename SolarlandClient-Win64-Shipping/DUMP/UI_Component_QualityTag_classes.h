// WidgetBlueprintGeneratedClass UI_Component_QualityTag.UI_Component_QualityTag_C
// Size: 0xcf0 (Inherited: 0x608)
struct UUI_Component_QualityTag_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_Bg; // 0x610(0x08)
	struct UOverlay* Overlay_Quality; // 0x618(0x08)
	enum class E_Item_Quality Quality; // 0x620(0x01)
	char pad_621[0xf]; // 0x621(0x0f)
	struct FSlateBrush ImgBgQualityN; // 0x630(0x120)
	struct FSlateBrush ImgBgQualityR; // 0x750(0x120)
	struct FSlateBrush ImgBgQualitySR; // 0x870(0x120)
	struct FSlateBrush ImgBgQualitySSR; // 0x990(0x120)
	struct FSlateBrush ImgBgQualityUR; // 0xab0(0x120)
	struct FSlateBrush ImgBgQualityMR; // 0xbd0(0x120)

	void OnQualityChanged(enum class E_Item_Quality Quality); // Function UI_Component_QualityTag.UI_Component_QualityTag_C.OnQualityChanged // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_QualityTag.UI_Component_QualityTag_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_Component_QualityTag.UI_Component_QualityTag_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_QualityTag(int32_t EntryPoint); // Function UI_Component_QualityTag.UI_Component_QualityTag_C.ExecuteUbergraph_UI_Component_QualityTag // (Final|UbergraphFunction) // @ game+0x5764a50
};

