// WidgetBlueprintGeneratedClass UI_TDM_HUD.UI_TDM_HUD_C
// Size: 0x668 (Inherited: 0x650)
struct UUI_TDM_HUD_C : UUITDMHUD {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x650(0x08)
	struct UWidgetAnimation* Anim_DesktopLayout; // 0x658(0x08)
	struct USafeZone* SafeZone_1; // 0x660(0x08)

	void Construct(); // Function UI_TDM_HUD.UI_TDM_HUD_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SwitchBigScoreboard(); // Function UI_TDM_HUD.UI_TDM_HUD_C.SwitchBigScoreboard // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TDM_HUD(int32_t EntryPoint); // Function UI_TDM_HUD.UI_TDM_HUD_C.ExecuteUbergraph_UI_TDM_HUD // (Final|UbergraphFunction) // @ game+0x5764a50
};

