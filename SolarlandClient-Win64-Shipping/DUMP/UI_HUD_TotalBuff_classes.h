// WidgetBlueprintGeneratedClass UI_HUD_TotalBuff.UI_HUD_TotalBuff_C
// Size: 0x730 (Inherited: 0x718)
struct UUI_HUD_TotalBuff_C : USkillBuffUIContainer {
	struct UListView* List_Buff; // 0x718(0x08)
	struct UCanvasPanel* Panel_Buff; // 0x720(0x08)
	struct USizeBox* Slot_SignalValue; // 0x728(0x08)

	void Construct(); // Function UI_HUD_TotalBuff.UI_HUD_TotalBuff_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function UI_HUD_TotalBuff.UI_HUD_TotalBuff_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Destruct(); // Function UI_HUD_TotalBuff.UI_HUD_TotalBuff_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_HUD_TotalBuff.UI_HUD_TotalBuff_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void GetSafeAreaSignalClass(struct TSoftClassPtr<UObject>& SoftWidget); // Function UI_HUD_TotalBuff.UI_HUD_TotalBuff_C.GetSafeAreaSignalClass // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

