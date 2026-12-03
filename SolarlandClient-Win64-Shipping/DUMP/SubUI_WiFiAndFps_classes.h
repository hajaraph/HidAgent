// WidgetBlueprintGeneratedClass SubUI_WiFiAndFps.SubUI_WiFiAndFps_C
// Size: 0x840 (Inherited: 0x810)
struct USubUI_WiFiAndFps_C : USolarPingFpsWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x810(0x08)
	struct UHorizontalBox* FPS; // 0x818(0x08)
	struct USolarTextBlock* MatchInfo; // 0x820(0x08)
	struct USizeBox* SizeBox_WIFI; // 0x828(0x08)
	struct USolarTextBlock* Txt_BattleID; // 0x830(0x08)
	struct USolarTextBlock* Txt_PlayerID; // 0x838(0x08)

	void OnSpecTargetChanged_C1BEB7254C73134CA0FB659BA563C139(struct ASolarPlayerState* OldTarget, struct ASolarPlayerState* NewTarget); // DelegateFunction SubUI_WiFiAndFps.SubUI_WiFiAndFps_C.OnSpecTargetChanged_C1BEB7254C73134CA0FB659BA563C139 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void Destruct(); // Function SubUI_WiFiAndFps.SubUI_WiFiAndFps_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ConstructCopy(); // Function SubUI_WiFiAndFps.SubUI_WiFiAndFps_C.ConstructCopy // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function SubUI_WiFiAndFps.SubUI_WiFiAndFps_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function SubUI_WiFiAndFps.SubUI_WiFiAndFps_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function SubUI_WiFiAndFps.SubUI_WiFiAndFps_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ExecuteUbergraph_SubUI_WiFiAndFps(int32_t EntryPoint); // Function SubUI_WiFiAndFps.SubUI_WiFiAndFps_C.ExecuteUbergraph_SubUI_WiFiAndFps // (Final|UbergraphFunction) // @ game+0x5764a50
};

