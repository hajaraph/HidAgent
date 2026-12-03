// WidgetBlueprintGeneratedClass Crosshair_CarWeapon_Gatling.Crosshair_CarWeapon_Gatling_C
// Size: 0x901 (Inherited: 0x8d0)
struct UCrosshair_CarWeapon_Gatling_C : UVehicleWeaponCrossHairWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x8d0(0x08)
	struct UCanvasPanel* Coredot; // 0x8d8(0x08)
	struct UCanvasPanel* SpreadCanvasPanel; // 0x8e0(0x08)
	struct UImage* SpreadImg_coredot; // 0x8e8(0x08)
	struct UImage* SpreadImg_leftarrow_2; // 0x8f0(0x08)
	struct UImage* SpreadImg_rightarrow_2; // 0x8f8(0x08)
	bool NewlyControlled; // 0x900(0x01)

	void CalculateRotAngle(float DeltaTime, float InSpeed, bool bFire, float& OutAngle); // Function Crosshair_CarWeapon_Gatling.Crosshair_CarWeapon_Gatling_C.CalculateRotAngle // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnUpdateGatlingRoll(float DeltaTmie, float InRollSpeedInterp, bool bWantFire); // Function Crosshair_CarWeapon_Gatling.Crosshair_CarWeapon_Gatling_C.OnUpdateGatlingRoll // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnCrosshairInNormalState(); // Function Crosshair_CarWeapon_Gatling.Crosshair_CarWeapon_Gatling_C.OnCrosshairInNormalState // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_Crosshair_CarWeapon_Gatling(int32_t EntryPoint); // Function Crosshair_CarWeapon_Gatling.Crosshair_CarWeapon_Gatling_C.ExecuteUbergraph_Crosshair_CarWeapon_Gatling // (Final|UbergraphFunction) // @ game+0x5764a50
};

