// WidgetBlueprintGeneratedClass Crosshair_CarWeapon_Flame_New.Crosshair_CarWeapon_Flame_New_C
// Size: 0x931 (Inherited: 0x8d0)
struct UCrosshair_CarWeapon_Flame_New_C : UVehicleWeaponCrossHairWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x8d0(0x08)
	struct UWidgetAnimation* Overheat_Anim_Quit; // 0x8d8(0x08)
	struct UWidgetAnimation* Overheat_Anim_Enter; // 0x8e0(0x08)
	struct UCanvasPanel* Container_SecondReticle; // 0x8e8(0x08)
	struct UCanvasPanel* Coredot; // 0x8f0(0x08)
	struct UImage* img_normal; // 0x8f8(0x08)
	struct UImage* img_overload; // 0x900(0x08)
	struct UImage* Img_Overload_vx; // 0x908(0x08)
	struct UCanvasPanel* panel_overload; // 0x910(0x08)
	struct UImage* ReticleDirection; // 0x918(0x08)
	struct UImage* SpreadImg_coredot; // 0x920(0x08)
	struct UWidgetSwitcher* wgs_status; // 0x928(0x08)
	bool IsOverloading; // 0x930(0x01)

	void OnOverloadChanged(bool InOverload); // Function Crosshair_CarWeapon_Flame_New.Crosshair_CarWeapon_Flame_New_C.OnOverloadChanged // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetWidgetResources(struct UCanvasPanel*& InSecondReticlePanel, struct UImage*& InReticleDirectionImage, struct UImage*& InRangedImage, struct USizeBox*& InAssistLockSizeBox, struct UCanvasPanel*& InChangeNewAssistLockPawnPanel, struct UCanvasPanel*& InEnterLockPawnPanel, struct UCanvasPanel*& InCanvas_Dynamic); // Function Crosshair_CarWeapon_Flame_New.Crosshair_CarWeapon_Flame_New_C.SetWidgetResources // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnOverloadStateChanged(bool bEnter); // Function Crosshair_CarWeapon_Flame_New.Crosshair_CarWeapon_Flame_New_C.OnOverloadStateChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnAnimationFinished(struct UWidgetAnimation* Animation); // Function Crosshair_CarWeapon_Flame_New.Crosshair_CarWeapon_Flame_New_C.OnAnimationFinished // (BlueprintCosmetic|Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnCrosshairInNormalState(); // Function Crosshair_CarWeapon_Flame_New.Crosshair_CarWeapon_Flame_New_C.OnCrosshairInNormalState // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_Crosshair_CarWeapon_Flame_New(int32_t EntryPoint); // Function Crosshair_CarWeapon_Flame_New.Crosshair_CarWeapon_Flame_New_C.ExecuteUbergraph_Crosshair_CarWeapon_Flame_New // (Final|UbergraphFunction) // @ game+0x5764a50
};

