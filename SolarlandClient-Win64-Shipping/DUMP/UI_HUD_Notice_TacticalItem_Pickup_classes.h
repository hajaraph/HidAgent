// WidgetBlueprintGeneratedClass UI_HUD_Notice_TacticalItem_Pickup.UI_HUD_Notice_TacticalItem_Pickup_C
// Size: 0x798 (Inherited: 0x788)
struct UUI_HUD_Notice_TacticalItem_Pickup_C : UBattleNoticeTacticalEquipPickup {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x788(0x08)
	struct UImage* Img_Txt_bg; // 0x790(0x08)

	struct FVector2D GetNoticeSize(); // Function UI_HUD_Notice_TacticalItem_Pickup.UI_HUD_Notice_TacticalItem_Pickup_C.GetNoticeSize // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_Notice_TacticalItem_Pickup.UI_HUD_Notice_TacticalItem_Pickup_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_Notice_TacticalItem_Pickup.UI_HUD_Notice_TacticalItem_Pickup_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetNoticeText(struct FString InText); // Function UI_HUD_Notice_TacticalItem_Pickup.UI_HUD_Notice_TacticalItem_Pickup_C.SetNoticeText // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_Notice_TacticalItem_Pickup.UI_HUD_Notice_TacticalItem_Pickup_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Notice_TacticalItem_Pickup.UI_HUD_Notice_TacticalItem_Pickup_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_TacticalItem_Pickup(int32_t EntryPoint); // Function UI_HUD_Notice_TacticalItem_Pickup.UI_HUD_Notice_TacticalItem_Pickup_C.ExecuteUbergraph_UI_HUD_Notice_TacticalItem_Pickup // (Final|UbergraphFunction) // @ game+0x5764a50
};

