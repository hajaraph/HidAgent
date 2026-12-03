// WidgetBlueprintGeneratedClass UI_Multipoint_Bombing_Select.UI_Multipoint_Bombing_Select_C
// Size: 0x639 (Inherited: 0x628)
struct UUI_Multipoint_Bombing_Select_C : UHellStrikeCursorWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x628(0x08)
	struct USolarButton* Btn_Select; // 0x630(0x08)
	bool IsSelecting; // 0x638(0x01)

	void SetSelect(bool IsSelecting); // Function UI_Multipoint_Bombing_Select.UI_Multipoint_Bombing_Select_C.SetSelect // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Multipoint_Bombing_Select.UI_Multipoint_Bombing_Select_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Multipoint_Bombing_Select(int32_t EntryPoint); // Function UI_Multipoint_Bombing_Select.UI_Multipoint_Bombing_Select_C.ExecuteUbergraph_UI_Multipoint_Bombing_Select // (Final|UbergraphFunction) // @ game+0x5764a50
};

