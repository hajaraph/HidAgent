// WidgetBlueprintGeneratedClass UI_TrainingMode_CheckBox_Generate_Slot.UI_TrainingMode_CheckBox_Generate_Slot_C
// Size: 0x674 (Inherited: 0x628)
struct UUI_TrainingMode_CheckBox_Generate_Slot_C : UTMMenuSettingSwitchSlotWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x628(0x08)
	struct UImage* Img_Bg_On; // 0x630(0x08)
	struct USolarImage* Img_Line; // 0x638(0x08)
	struct UImage* Img_RecommendBg; // 0x640(0x08)
	struct UOverlay* Overlay_Bg; // 0x648(0x08)
	struct UCanvasPanel* Panel_Recommend; // 0x650(0x08)
	struct USizeBox* SizeBox_14; // 0x658(0x08)
	struct USolarTextBlock* Txt_Tag; // 0x660(0x08)
	bool IsOn; // 0x668(0x01)
	bool IsRecommend; // 0x669(0x01)
	bool IsLine; // 0x66a(0x01)
	char pad_66B[0x1]; // 0x66b(0x01)
	int32_t TitleID; // 0x66c(0x04)
	int32_t TagID; // 0x670(0x04)

	void SetTxtID(int32_t TitleID, int32_t TagID); // Function UI_TrainingMode_CheckBox_Generate_Slot.UI_TrainingMode_CheckBox_Generate_Slot_C.SetTxtID // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetLine(bool End); // Function UI_TrainingMode_CheckBox_Generate_Slot.UI_TrainingMode_CheckBox_Generate_Slot_C.SetLine // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetRecommend(bool Recommend); // Function UI_TrainingMode_CheckBox_Generate_Slot.UI_TrainingMode_CheckBox_Generate_Slot_C.SetRecommend // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetState(bool On); // Function UI_TrainingMode_CheckBox_Generate_Slot.UI_TrainingMode_CheckBox_Generate_Slot_C.SetState // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_TrainingMode_CheckBox_Generate_Slot.UI_TrainingMode_CheckBox_Generate_Slot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdateSelectView(bool bSelected); // Function UI_TrainingMode_CheckBox_Generate_Slot.UI_TrainingMode_CheckBox_Generate_Slot_C.BP_UpdateSelectView // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TrainingMode_CheckBox_Generate_Slot(int32_t EntryPoint); // Function UI_TrainingMode_CheckBox_Generate_Slot.UI_TrainingMode_CheckBox_Generate_Slot_C.ExecuteUbergraph_UI_TrainingMode_CheckBox_Generate_Slot // (Final|UbergraphFunction) // @ game+0x5764a50
};

