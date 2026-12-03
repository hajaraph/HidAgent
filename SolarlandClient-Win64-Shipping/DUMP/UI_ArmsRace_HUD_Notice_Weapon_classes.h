// WidgetBlueprintGeneratedClass UI_ArmsRace_HUD_Notice_Weapon.UI_ArmsRace_HUD_Notice_Weapon_C
// Size: 0x6e8 (Inherited: 0x6c0)
struct UUI_ArmsRace_HUD_Notice_Weapon_C : UUI_ArmsRace_Notice_FactionStage {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6c0(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x6c8(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6d0(0x08)
	struct UImage* Img_Bg_Enemy; // 0x6d8(0x08)
	struct UImage* Img_Bg_Self; // 0x6e0(0x08)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_ArmsRace_HUD_Notice_Weapon.UI_ArmsRace_HUD_Notice_Weapon_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_ArmsRace_HUD_Notice_Weapon.UI_ArmsRace_HUD_Notice_Weapon_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_ArmsRace_HUD_Notice_Weapon.UI_ArmsRace_HUD_Notice_Weapon_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_ArmsRace_HUD_Notice_Weapon(int32_t EntryPoint); // Function UI_ArmsRace_HUD_Notice_Weapon.UI_ArmsRace_HUD_Notice_Weapon_C.ExecuteUbergraph_UI_ArmsRace_HUD_Notice_Weapon // (Final|UbergraphFunction) // @ game+0x5764a50
};

