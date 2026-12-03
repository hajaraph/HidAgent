// WidgetBlueprintGeneratedClass UI_Setting_Hint_Desktop.UI_Setting_Hint_Desktop_C
// Size: 0x619 (Inherited: 0x608)
struct UUI_Setting_Hint_Desktop_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UCanvasPanel* Panel_Hint; // 0x610(0x08)
	bool IsHint; // 0x618(0x01)

	void SetHint(bool IsHint); // Function UI_Setting_Hint_Desktop.UI_Setting_Hint_Desktop_C.SetHint // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Setting_Hint_Desktop.UI_Setting_Hint_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Setting_Hint_Desktop(int32_t EntryPoint); // Function UI_Setting_Hint_Desktop.UI_Setting_Hint_Desktop_C.ExecuteUbergraph_UI_Setting_Hint_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

