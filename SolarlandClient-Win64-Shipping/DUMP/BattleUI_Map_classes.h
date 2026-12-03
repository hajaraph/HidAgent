// WidgetBlueprintGeneratedClass BattleUI_Map.BattleUI_Map_C
// Size: 0x641 (Inherited: 0x608)
struct UBattleUI_Map_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UUI_Component_HUDBlur_C* Blur_Map; // 0x610(0x08)
	struct UImage* Img_Bg; // 0x618(0x08)
	struct UButton* MapSwitcher; // 0x620(0x08)
	struct UMiniMapUMG_C* MiniMapUMG_C_1; // 0x628(0x08)
	struct UCanvasPanel* Panel_BG; // 0x630(0x08)
	struct UCanvasPanel* RetainerBox_62; // 0x638(0x08)
	bool IsExtraBgVisible; // 0x640(0x01)

	void Set Extra Bg Visible(bool IsExtraBgVisible); // Function BattleUI_Map.BattleUI_Map_C.Set Extra Bg Visible // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnWidgetVisibilitySet(struct UObject* Publisher, struct UObject* Payload, struct TArray<struct FString>& MetaData); // Function BattleUI_Map.BattleUI_Map_C.OnWidgetVisibilitySet // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function BattleUI_Map.BattleUI_Map_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BattleUI_Map(int32_t EntryPoint); // Function BattleUI_Map.BattleUI_Map_C.ExecuteUbergraph_BattleUI_Map // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

