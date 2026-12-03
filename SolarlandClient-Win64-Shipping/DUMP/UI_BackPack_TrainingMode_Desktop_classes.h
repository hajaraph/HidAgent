// WidgetBlueprintGeneratedClass UI_BackPack_TrainingMode_Desktop.UI_BackPack_TrainingMode_Desktop_C
// Size: 0x6e8 (Inherited: 0x6c8)
struct UUI_BackPack_TrainingMode_Desktop_C : UTrainingModeMenuDesktopWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6c8(0x08)
	struct UWidgetAnimation* Anim_Ener; // 0x6d0(0x08)
	struct UUI_BackPack_Info_Desktop_C* Panel_PlainText; // 0x6d8(0x08)
	struct UUI_Settings_Item_Title_C* UI_Settings_Item_Title; // 0x6e0(0x08)

	void Construct(); // Function UI_BackPack_TrainingMode_Desktop.UI_BackPack_TrainingMode_Desktop_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnMenuSlotSwitchChanged(struct FTMMenuDesktopData& InData); // Function UI_BackPack_TrainingMode_Desktop.UI_BackPack_TrainingMode_Desktop_C.OnMenuSlotSwitchChanged // (Event|Protected|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BackPack_TrainingMode_Desktop(int32_t EntryPoint); // Function UI_BackPack_TrainingMode_Desktop.UI_BackPack_TrainingMode_Desktop_C.ExecuteUbergraph_UI_BackPack_TrainingMode_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

