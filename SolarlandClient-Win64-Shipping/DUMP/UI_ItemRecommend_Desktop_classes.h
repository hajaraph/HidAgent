// WidgetBlueprintGeneratedClass UI_ItemRecommend_Desktop.UI_ItemRecommend_Desktop_C
// Size: 0x6d0 (Inherited: 0x698)
struct UUI_ItemRecommend_Desktop_C : UHUDRecommendPanelPC {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x698(0x08)
	struct UImage* Img_Recom_Bg; // 0x6a0(0x08)
	struct UCanvasPanel* Panel_Guide; // 0x6a8(0x08)
	struct UCanvasPanel* Panel_Recom; // 0x6b0(0x08)
	struct UCanvasPanel* Panel_SpGuideBG; // 0x6b8(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_3; // 0x6c0(0x08)
	struct UUI_Tutorial_BtnStyle_SpGuideBG_Desktop_C* UI_Tutorial_BtnStyle_SpGuideBG_Desktop_C_1; // 0x6c8(0x08)

	void UpdateActionName(struct FString InActionName); // Function UI_ItemRecommend_Desktop.UI_ItemRecommend_Desktop_C.UpdateActionName // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_ItemRecommend_Desktop(int32_t EntryPoint); // Function UI_ItemRecommend_Desktop.UI_ItemRecommend_Desktop_C.ExecuteUbergraph_UI_ItemRecommend_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

