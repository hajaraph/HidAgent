// WidgetBlueprintGeneratedClass Crosshair_Simple_Sniper.Crosshair_Simple_Sniper_C
// Size: 0x758 (Inherited: 0x748)
struct UCrosshair_Simple_Sniper_C : UCrossHairWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x748(0x08)
	struct UWidgetAnimation* Sniper_Anim; // 0x750(0x08)

	void InitializeCrosshairSpread(float Spread); // Function Crosshair_Simple_Sniper.Crosshair_Simple_Sniper_C.InitializeCrosshairSpread // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void SetCrosshairSprite(struct UPaperSprite* InCenterSprite, struct UPaperSprite* InSprite); // Function Crosshair_Simple_Sniper.Crosshair_Simple_Sniper_C.SetCrosshairSprite // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_Crosshair_Simple_Sniper(int32_t EntryPoint); // Function Crosshair_Simple_Sniper.Crosshair_Simple_Sniper_C.ExecuteUbergraph_Crosshair_Simple_Sniper // (Final|UbergraphFunction) // @ game+0x5764a50
};

