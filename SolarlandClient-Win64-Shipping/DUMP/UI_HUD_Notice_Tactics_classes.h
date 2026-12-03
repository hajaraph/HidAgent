// WidgetBlueprintGeneratedClass UI_HUD_Notice_Tactics.UI_HUD_Notice_Tactics_C
// Size: 0x6e0 (Inherited: 0x6a8)
struct UUI_HUD_Notice_Tactics_C : UBattleNoticeTacticalEquipUnlock {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6a8(0x08)
	struct UWidgetAnimation* ant_exit; // 0x6b0(0x08)
	struct UWidgetAnimation* Appear_Anim; // 0x6b8(0x08)
	struct UUI_HUD_ItemTips_Quality_C* BG_Quality; // 0x6c0(0x08)
	struct UImage* Img_Icon_bg; // 0x6c8(0x08)
	struct UImage* Img_Txt_bg; // 0x6d0(0x08)
	struct USolarRichTextBlock* Txt_Battle_Notice; // 0x6d8(0x08)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_Notice_Tactics.UI_HUD_Notice_Tactics_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_Notice_Tactics.UI_HUD_Notice_Tactics_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_Notice_Tactics.UI_HUD_Notice_Tactics_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Notice_Tactics.UI_HUD_Notice_Tactics_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdateQualityView(int32_t InQuality); // Function UI_HUD_Notice_Tactics.UI_HUD_Notice_Tactics_C.BP_UpdateQualityView // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_Tactics(int32_t EntryPoint); // Function UI_HUD_Notice_Tactics.UI_HUD_Notice_Tactics_C.ExecuteUbergraph_UI_HUD_Notice_Tactics // (Final|UbergraphFunction) // @ game+0x5764a50
};

