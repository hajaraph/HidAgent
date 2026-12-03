// WidgetBlueprintGeneratedClass UI_HUD_KillCombo_killleader.UI_HUD_KillCombo_killleader_C
// Size: 0x6e8 (Inherited: 0x6c0)
struct UUI_HUD_KillCombo_killleader_C : UUINoticeKillLeader {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6c0(0x08)
	struct UWidgetAnimation* Shutdown_quit; // 0x6c8(0x08)
	struct UWidgetAnimation* Shutdown_in; // 0x6d0(0x08)
	struct UWidgetAnimation* Killleader_quit; // 0x6d8(0x08)
	struct UWidgetAnimation* Killleader_in; // 0x6e0(0x08)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_KillCombo_killleader.UI_HUD_KillCombo_killleader_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_KillCombo_killleader.UI_HUD_KillCombo_killleader_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_KillCombo_killleader.UI_HUD_KillCombo_killleader_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_KillCombo_killleader(int32_t EntryPoint); // Function UI_HUD_KillCombo_killleader.UI_HUD_KillCombo_killleader_C.ExecuteUbergraph_UI_HUD_KillCombo_killleader // (Final|UbergraphFunction) // @ game+0x5764a50
};

