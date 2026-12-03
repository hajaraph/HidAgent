// WidgetBlueprintGeneratedClass UI_WorldMark_Operation.UI_WorldMark_Operation_C
// Size: 0x739 (Inherited: 0x6b0)
struct UUI_WorldMark_Operation_C : UHUD_WorldMarkOperation {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6b0(0x08)
	struct UCanvasPanel* CanvasPanel_lineLigature; // 0x6b8(0x08)
	struct USolarImage* Image_Icon; // 0x6c0(0x08)
	struct USolarImage* Img_Bg; // 0x6c8(0x08)
	struct UImage* Img_Line; // 0x6d0(0x08)
	struct UUI_KeyPrompt_C* Key_Express; // 0x6d8(0x08)
	struct UUI_KeyPrompt_C* Key_Mark; // 0x6e0(0x08)
	struct UCanvasPanel* Panel_ExtraTxt; // 0x6e8(0x08)
	struct UCanvasPanel* Panel_Info_OverLine; // 0x6f0(0x08)
	struct UUI_Express_WorldMark_C* UI_Express_WorldMark; // 0x6f8(0x08)
	struct UUI_WorldMark_Operation_InfoItem_C* UI_InfoItem_Object; // 0x700(0x08)
	struct UUI_WorldMark_Operation_InfoItem_C* UI_InfoItem_Object_Info; // 0x708(0x08)
	struct UUI_WorldMark_Operation_InfoItem_C* UI_InfoItem_OverLine; // 0x710(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt; // 0x718(0x08)
	struct UVerticalBox* Vertical_KeyPromt; // 0x720(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_ObjectInfo; // 0x728(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_OperationInfo; // 0x730(0x08)
	bool IsMobilePlatform; // 0x738(0x01)

	struct FString GetModuleName(); // Function UI_WorldMark_Operation.UI_WorldMark_Operation_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_WorldMark_Operation.UI_WorldMark_Operation_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_WorldMark_Operation(int32_t EntryPoint); // Function UI_WorldMark_Operation.UI_WorldMark_Operation_C.ExecuteUbergraph_UI_WorldMark_Operation // (Final|UbergraphFunction) // @ game+0x5764a50
};

