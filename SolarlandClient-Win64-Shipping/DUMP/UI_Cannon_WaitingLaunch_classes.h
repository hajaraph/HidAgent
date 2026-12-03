// WidgetBlueprintGeneratedClass UI_Cannon_WaitingLaunch.UI_Cannon_WaitingLaunch_C
// Size: 0x640 (Inherited: 0x618)
struct UUI_Cannon_WaitingLaunch_C : UHumanCannonStateWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x618(0x08)
	struct UImage* Img_Icon; // 0x620(0x08)
	struct UImage* Progress; // 0x628(0x08)
	struct UProgressBar* ProgressBar_HP; // 0x630(0x08)
	struct FName ProgressParamName; // 0x638(0x08)

	void SetHPPercent(float HP); // Function UI_Cannon_WaitingLaunch.UI_Cannon_WaitingLaunch_C.SetHPPercent // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetRemainTimePercent(float RemainTimePercent); // Function UI_Cannon_WaitingLaunch.UI_Cannon_WaitingLaunch_C.SetRemainTimePercent // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Cannon_WaitingLaunch(int32_t EntryPoint); // Function UI_Cannon_WaitingLaunch.UI_Cannon_WaitingLaunch_C.ExecuteUbergraph_UI_Cannon_WaitingLaunch // (Final|UbergraphFunction) // @ game+0x5764a50
};

