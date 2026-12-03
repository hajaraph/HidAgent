// WidgetBlueprintGeneratedClass UI_Tutorial_BtnStyle_SpGuideBG_Desktop.UI_Tutorial_BtnStyle_SpGuideBG_Desktop_C
// Size: 0x63c (Inherited: 0x608)
struct UUI_Tutorial_BtnStyle_SpGuideBG_Desktop_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Loop; // 0x610(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x618(0x08)
	struct UCanvasPanel* Highlight_Btn; // 0x620(0x08)
	struct UImage* Img_Guide; // 0x628(0x08)
	struct UOverlay* Overlay_Guide; // 0x630(0x08)
	float ArrowPaddingNum; // 0x638(0x04)

	void PlayHighlightAnim(); // Function UI_Tutorial_BtnStyle_SpGuideBG_Desktop.UI_Tutorial_BtnStyle_SpGuideBG_Desktop_C.PlayHighlightAnim // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void StopHighlightAnim(); // Function UI_Tutorial_BtnStyle_SpGuideBG_Desktop.UI_Tutorial_BtnStyle_SpGuideBG_Desktop_C.StopHighlightAnim // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void AnimEnd(); // Function UI_Tutorial_BtnStyle_SpGuideBG_Desktop.UI_Tutorial_BtnStyle_SpGuideBG_Desktop_C.AnimEnd // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Tutorial_BtnStyle_SpGuideBG_Desktop(int32_t EntryPoint); // Function UI_Tutorial_BtnStyle_SpGuideBG_Desktop.UI_Tutorial_BtnStyle_SpGuideBG_Desktop_C.ExecuteUbergraph_UI_Tutorial_BtnStyle_SpGuideBG_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

