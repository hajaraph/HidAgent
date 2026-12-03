// WidgetBlueprintGeneratedClass Crosshair_CarWeapon_Float.Crosshair_CarWeapon_Float_C
// Size: 0x996 (Inherited: 0x8d0)
struct UCrosshair_CarWeapon_Float_C : UVehicleWeaponCrossHairWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x8d0(0x08)
	struct UWidgetAnimation* Normal_Anim; // 0x8d8(0x08)
	struct UWidgetAnimation* Aim_Anim; // 0x8e0(0x08)
	struct UWidgetAnimation* Overheat_Anim_Quit; // 0x8e8(0x08)
	struct UWidgetAnimation* Fullcharge_Anim; // 0x8f0(0x08)
	struct UWidgetAnimation* Overheat_Anim_Enter; // 0x8f8(0x08)
	struct UCanvasPanel* Container_SecondReticle; // 0x900(0x08)
	struct UCanvasPanel* Coredot; // 0x908(0x08)
	struct UImage* Img_Charge; // 0x910(0x08)
	struct UImage* Img_Circle; // 0x918(0x08)
	struct UImage* Img_Circle_2; // 0x920(0x08)
	struct UImage* Img_Glow; // 0x928(0x08)
	struct UImage* img_overload_cordot; // 0x930(0x08)
	struct UCanvasPanel* Panel_Aim; // 0x938(0x08)
	struct UCanvasPanel* panel_enlarge; // 0x940(0x08)
	struct UImage* ReticleDirection; // 0x948(0x08)
	struct UImage* SpreadImg_coredot; // 0x950(0x08)
	struct UImage* SpreadImg_coredot_3; // 0x958(0x08)
	struct UImage* SpreadImg_coredot_5; // 0x960(0x08)
	struct UWidgetSwitcher* wgs_enlarge; // 0x968(0x08)
	struct UWidgetSwitcher* wgs_overload; // 0x970(0x08)
	float ChargeProgress; // 0x978(0x04)
	bool IsChargingLast; // 0x97c(0x01)
	char pad_97D[0x3]; // 0x97d(0x03)
	struct FVector2D OriChargeSize; // 0x980(0x08)
	bool IsCharging; // 0x988(0x01)
	char pad_989[0x3]; // 0x989(0x03)
	struct FVector2D TempSize; // 0x98c(0x08)
	bool IsOverloading; // 0x994(0x01)
	bool bLockedEnemy; // 0x995(0x01)

	void OnOverloadChanged(bool InOverload); // Function Crosshair_CarWeapon_Float.Crosshair_CarWeapon_Float_C.OnOverloadChanged // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Set Charge Panel Size(); // Function Crosshair_CarWeapon_Float.Crosshair_CarWeapon_Float_C.Set Charge Panel Size // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetChargeProgress(); // Function Crosshair_CarWeapon_Float.Crosshair_CarWeapon_Float_C.SetChargeProgress // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetWidgetResources(struct UCanvasPanel*& InSecondReticlePanel, struct UImage*& InReticleDirectionImage, struct UImage*& InRangedImage, struct USizeBox*& InAssistLockSizeBox, struct UCanvasPanel*& InChangeNewAssistLockPawnPanel, struct UCanvasPanel*& InEnterLockPawnPanel, struct UCanvasPanel*& InCanvas_Dynamic); // Function Crosshair_CarWeapon_Float.Crosshair_CarWeapon_Float_C.SetWidgetResources // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function Crosshair_CarWeapon_Float.Crosshair_CarWeapon_Float_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnUpdateChargeProgress(bool InbCharging, int32_t InChargeMode, float InChargeProgress, int32_t InChargeBurstCount); // Function Crosshair_CarWeapon_Float.Crosshair_CarWeapon_Float_C.OnUpdateChargeProgress // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnOverloadStateChanged(bool bEnter); // Function Crosshair_CarWeapon_Float.Crosshair_CarWeapon_Float_C.OnOverloadStateChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnCrosshairInNormalState(); // Function Crosshair_CarWeapon_Float.Crosshair_CarWeapon_Float_C.OnCrosshairInNormalState // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnAnimationFinished(struct UWidgetAnimation* Animation); // Function Crosshair_CarWeapon_Float.Crosshair_CarWeapon_Float_C.OnAnimationFinished // (BlueprintCosmetic|Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnUpdateAimState(bool InbLockEnemy); // Function Crosshair_CarWeapon_Float.Crosshair_CarWeapon_Float_C.OnUpdateAimState // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_Crosshair_CarWeapon_Float(int32_t EntryPoint); // Function Crosshair_CarWeapon_Float.Crosshair_CarWeapon_Float_C.ExecuteUbergraph_Crosshair_CarWeapon_Float // (Final|UbergraphFunction) // @ game+0x5764a50
};

