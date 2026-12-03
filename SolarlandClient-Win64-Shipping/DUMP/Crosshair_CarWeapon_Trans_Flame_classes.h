// WidgetBlueprintGeneratedClass Crosshair_CarWeapon_Trans_Flame.Crosshair_CarWeapon_Trans_Flame_C
// Size: 0x970 (Inherited: 0x8d0)
struct UCrosshair_CarWeapon_Trans_Flame_C : UVehicleWeaponCrossHairWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x8d0(0x08)
	struct UWidgetAnimation* Anim_ResetOverheat; // 0x8d8(0x08)
	struct UWidgetAnimation* Anim_Overheat; // 0x8e0(0x08)
	struct UWidgetAnimation* Anim_transform; // 0x8e8(0x08)
	struct UCanvasPanel* Container_SecondReticle; // 0x8f0(0x08)
	struct UCanvasPanel* Coredot; // 0x8f8(0x08)
	struct UImage* img_flame; // 0x900(0x08)
	struct UImage* img_lb; // 0x908(0x08)
	struct UImage* img_lt; // 0x910(0x08)
	struct UImage* img_overload; // 0x918(0x08)
	struct UImage* Img_Overload_vx; // 0x920(0x08)
	struct UImage* img_rb; // 0x928(0x08)
	struct UImage* img_rt; // 0x930(0x08)
	struct UCanvasPanel* panel_trans; // 0x938(0x08)
	struct UImage* ReticleDirection; // 0x940(0x08)
	struct UImage* SpreadImg_coredot; // 0x948(0x08)
	struct UImage* SpreadImg_downarrow_2; // 0x950(0x08)
	struct UImage* SpreadImg_leftarrow_2; // 0x958(0x08)
	struct UImage* SpreadImg_rightarrow_2; // 0x960(0x08)
	struct UImage* SpreadImg_uparrow_2; // 0x968(0x08)

	void Construct(); // Function Crosshair_CarWeapon_Trans_Flame.Crosshair_CarWeapon_Trans_Flame_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnTransformerWeaponChanged(enum class ETransformerType InType); // Function Crosshair_CarWeapon_Trans_Flame.Crosshair_CarWeapon_Trans_Flame_C.OnTransformerWeaponChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnOverloadStateChanged(bool bEnter); // Function Crosshair_CarWeapon_Trans_Flame.Crosshair_CarWeapon_Trans_Flame_C.OnOverloadStateChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnCrosshairInNormalState(); // Function Crosshair_CarWeapon_Trans_Flame.Crosshair_CarWeapon_Trans_Flame_C.OnCrosshairInNormalState // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_Crosshair_CarWeapon_Trans_Flame(int32_t EntryPoint); // Function Crosshair_CarWeapon_Trans_Flame.Crosshair_CarWeapon_Trans_Flame_C.ExecuteUbergraph_Crosshair_CarWeapon_Trans_Flame // (Final|UbergraphFunction) // @ game+0x5764a50
};

