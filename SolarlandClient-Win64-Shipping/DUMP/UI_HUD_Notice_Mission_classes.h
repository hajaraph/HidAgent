// WidgetBlueprintGeneratedClass UI_HUD_Notice_Mission.UI_HUD_Notice_Mission_C
// Size: 0x708 (Inherited: 0x6d8)
struct UUI_HUD_Notice_Mission_C : UUINotice_TaskComplete {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6d8(0x08)
	struct UWidgetAnimation* ExitTaskAnimIns; // 0x6e0(0x08)
	struct UWidgetAnimation* FinishTaskAnimIns; // 0x6e8(0x08)
	struct USizeBox* Size_WeekMission; // 0x6f0(0x08)
	struct USolarTextBlock* Txt_TaskDesc; // 0x6f8(0x08)
	struct USolarTextBlock* Txt_TaskDesc_Stage; // 0x700(0x08)

	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Notice_Mission.UI_HUD_Notice_Mission_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_Mission(int32_t EntryPoint); // Function UI_HUD_Notice_Mission.UI_HUD_Notice_Mission_C.ExecuteUbergraph_UI_HUD_Notice_Mission // (Final|UbergraphFunction) // @ game+0x5764a50
};

