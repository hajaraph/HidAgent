// WidgetBlueprintGeneratedClass UI_TrainingMode_Item_CheckBox.UI_TrainingMode_Item_CheckBox_C
// Size: 0x681 (Inherited: 0x648)
struct UUI_TrainingMode_Item_CheckBox_C : UTMMenuSettingSwitchWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x648(0x08)
	struct UImage* Img_Bg_6; // 0x650(0x08)
	struct UImage* Img_Bg_Group; // 0x658(0x08)
	struct UCanvasPanel* Panel_Choice; // 0x660(0x08)
	struct UCanvasPanel* Panel_Title; // 0x668(0x08)
	struct USizeBox* SizeBox; // 0x670(0x08)
	int32_t LocID; // 0x678(0x04)
	int32_t Style; // 0x67c(0x04)
	bool IsDisable; // 0x680(0x01)

	void SetDisable(bool Disable); // Function UI_TrainingMode_Item_CheckBox.UI_TrainingMode_Item_CheckBox_C.SetDisable // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetStyle(int32_t Style); // Function UI_TrainingMode_Item_CheckBox.UI_TrainingMode_Item_CheckBox_C.SetStyle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetTitle(int32_t InLocID); // Function UI_TrainingMode_Item_CheckBox.UI_TrainingMode_Item_CheckBox_C.SetTitle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_TrainingMode_Item_CheckBox.UI_TrainingMode_Item_CheckBox_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Tick(struct FGeometry MyGeometry, float InDeltaTime); // Function UI_TrainingMode_Item_CheckBox.UI_TrainingMode_Item_CheckBox_C.Tick // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TrainingMode_Item_CheckBox(int32_t EntryPoint); // Function UI_TrainingMode_Item_CheckBox.UI_TrainingMode_Item_CheckBox_C.ExecuteUbergraph_UI_TrainingMode_Item_CheckBox // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

