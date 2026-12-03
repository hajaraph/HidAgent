// WidgetBlueprintGeneratedClass UI_TrainingMode_ShootingData_DesSlot.UI_TrainingMode_ShootingData_DesSlot_C
// Size: 0x638 (Inherited: 0x618)
struct UUI_TrainingMode_ShootingData_DesSlot_C : UTrainingModeShootStatSlot {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x618(0x08)
	struct UImage* Img_Line; // 0x620(0x08)
	struct USolarTextBlock* Txt_Type; // 0x628(0x08)
	bool IsTypeLine; // 0x630(0x01)
	char pad_631[0x3]; // 0x631(0x03)
	int32_t DescTextID; // 0x634(0x04)

	void SetLineVisible(bool IsTypeLine); // Function UI_TrainingMode_ShootingData_DesSlot.UI_TrainingMode_ShootingData_DesSlot_C.SetLineVisible // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_TrainingMode_ShootingData_DesSlot.UI_TrainingMode_ShootingData_DesSlot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TrainingMode_ShootingData_DesSlot(int32_t EntryPoint); // Function UI_TrainingMode_ShootingData_DesSlot.UI_TrainingMode_ShootingData_DesSlot_C.ExecuteUbergraph_UI_TrainingMode_ShootingData_DesSlot // (Final|UbergraphFunction) // @ game+0x5764a50
};

