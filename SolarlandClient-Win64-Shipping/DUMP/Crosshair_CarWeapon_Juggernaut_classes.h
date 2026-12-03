// WidgetBlueprintGeneratedClass Crosshair_CarWeapon_Juggernaut.Crosshair_CarWeapon_Juggernaut_C
// Size: 0x8f1 (Inherited: 0x8d0)
struct UCrosshair_CarWeapon_Juggernaut_C : UVehicleWeaponCrossHairWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x8d0(0x08)
	struct UCanvasPanel* Coredot; // 0x8d8(0x08)
	struct UCanvasPanel* SpreadCanvasPanel; // 0x8e0(0x08)
	struct UImage* SpreadImg_coredot; // 0x8e8(0x08)
	bool NewlyControlled; // 0x8f0(0x01)

	void OnCrosshairInNormalState(); // Function Crosshair_CarWeapon_Juggernaut.Crosshair_CarWeapon_Juggernaut_C.OnCrosshairInNormalState // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnUpdateGatlingRoll(float DeltaTmie, float InRollSpeedInterp, bool bWantFire); // Function Crosshair_CarWeapon_Juggernaut.Crosshair_CarWeapon_Juggernaut_C.OnUpdateGatlingRoll // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void Tick(struct FGeometry MyGeometry, float InDeltaTime); // Function Crosshair_CarWeapon_Juggernaut.Crosshair_CarWeapon_Juggernaut_C.Tick // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_Crosshair_CarWeapon_Juggernaut(int32_t EntryPoint); // Function Crosshair_CarWeapon_Juggernaut.Crosshair_CarWeapon_Juggernaut_C.ExecuteUbergraph_Crosshair_CarWeapon_Juggernaut // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

