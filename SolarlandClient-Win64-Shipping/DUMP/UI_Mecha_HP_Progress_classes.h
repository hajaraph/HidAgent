// WidgetBlueprintGeneratedClass UI_Mecha_HP_Progress.UI_Mecha_HP_Progress_C
// Size: 0x638 (Inherited: 0x620)
struct UUI_Mecha_HP_Progress_C : UMechaHPProgressWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x620(0x08)
	struct USizeBox* SizeBox_Mecha; // 0x628(0x08)
	enum class E_Type_Mecha HpType; // 0x630(0x01)
	char pad_631[0x3]; // 0x631(0x03)
	float X; // 0x634(0x04)

	void SetMechaHP(enum class E_Type_Mecha HpType); // Function UI_Mecha_HP_Progress.UI_Mecha_HP_Progress_C.SetMechaHP // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Mecha_HP_Progress.UI_Mecha_HP_Progress_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateHPType(char InTile); // Function UI_Mecha_HP_Progress.UI_Mecha_HP_Progress_C.UpdateHPType // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Mecha_HP_Progress(int32_t EntryPoint); // Function UI_Mecha_HP_Progress.UI_Mecha_HP_Progress_C.ExecuteUbergraph_UI_Mecha_HP_Progress // (Final|UbergraphFunction) // @ game+0x5764a50
};

