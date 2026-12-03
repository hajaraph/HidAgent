// WidgetBlueprintGeneratedClass UI_HUD_Component_CoreArticle.UI_HUD_Component_CoreArticle_C
// Size: 0x658 (Inherited: 0x630)
struct UUI_HUD_Component_CoreArticle_C : UUIQualityProgressbarWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x630(0x08)
	struct UImage* Img_Bg; // 0x638(0x08)
	struct UImage* Img_Quality; // 0x640(0x08)
	struct USizeBox* Size_CoreArticle; // 0x648(0x08)
	bool bFixWidth; // 0x650(0x01)
	char pad_651[0x3]; // 0x651(0x03)
	float Spacing; // 0x654(0x04)

	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Component_CoreArticle.UI_HUD_Component_CoreArticle_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateWidth(); // Function UI_HUD_Component_CoreArticle.UI_HUD_Component_CoreArticle_C.UpdateWidth // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Component_CoreArticle(int32_t EntryPoint); // Function UI_HUD_Component_CoreArticle.UI_HUD_Component_CoreArticle_C.ExecuteUbergraph_UI_HUD_Component_CoreArticle // (Final|UbergraphFunction) // @ game+0x5764a50
};

