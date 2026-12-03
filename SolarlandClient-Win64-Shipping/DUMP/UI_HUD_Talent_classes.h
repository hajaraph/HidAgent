// WidgetBlueprintGeneratedClass UI_HUD_Talent.UI_HUD_Talent_C
// Size: 0x6c8 (Inherited: 0x698)
struct UUI_HUD_Talent_C : UTalentWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x698(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6a0(0x08)
	struct USafeZone* SafeZone; // 0x6a8(0x08)
	struct USolarTextBlock* Txt_Core_Title; // 0x6b0(0x08)
	struct UUI_Component_ReturnBtn_C* UI_Component_ReturnBtn; // 0x6b8(0x08)
	float CoreSizePC; // 0x6c0(0x04)
	float CoreSizeMobile; // 0x6c4(0x04)

	void SetCoreSizeMobile(float CoreSizeMobile); // Function UI_HUD_Talent.UI_HUD_Talent_C.SetCoreSizeMobile // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetCoreSizePC(float CoreSize); // Function UI_HUD_Talent.UI_HUD_Talent_C.SetCoreSizePC // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Talent.UI_HUD_Talent_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_Talent.UI_HUD_Talent_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Talent.UI_HUD_Talent_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetHeroCoreQualityColor(int32_t InLevel); // Function UI_HUD_Talent.UI_HUD_Talent_C.SetHeroCoreQualityColor // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Talent(int32_t EntryPoint); // Function UI_HUD_Talent.UI_HUD_Talent_C.ExecuteUbergraph_UI_HUD_Talent // (Final|UbergraphFunction) // @ game+0x5764a50
};

