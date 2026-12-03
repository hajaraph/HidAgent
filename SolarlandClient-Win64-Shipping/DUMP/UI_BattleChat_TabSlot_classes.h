// WidgetBlueprintGeneratedClass UI_BattleChat_TabSlot.UI_BattleChat_TabSlot_C
// Size: 0x638 (Inherited: 0x608)
struct UUI_BattleChat_TabSlot_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_Bg; // 0x610(0x08)
	struct UImage* Img_Icon; // 0x618(0x08)
	struct USolarRedHint_General_C* SolarRedHint_General; // 0x620(0x08)
	bool Select; // 0x628(0x01)
	char pad_629[0x7]; // 0x629(0x07)
	struct UObject* Icon; // 0x630(0x08)

	void SetSelect(bool Select); // Function UI_BattleChat_TabSlot.UI_BattleChat_TabSlot_C.SetSelect // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BattleChat_TabSlot.UI_BattleChat_TabSlot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BattleChat_TabSlot(int32_t EntryPoint); // Function UI_BattleChat_TabSlot.UI_BattleChat_TabSlot_C.ExecuteUbergraph_UI_BattleChat_TabSlot // (Final|UbergraphFunction) // @ game+0x5764a50
};

