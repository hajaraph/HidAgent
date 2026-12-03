// WidgetBlueprintGeneratedClass UI_HUD_Buff.UI_HUD_Buff_C
// Size: 0x648 (Inherited: 0x640)
struct UUI_HUD_Buff_C : USkillBuffUI {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x640(0x08)

	bool BP_IsNotSelectableOrNavigable(); // Function UI_HUD_Buff.UI_HUD_Buff_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_HUD_Buff.UI_HUD_Buff_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_HUD_Buff.UI_HUD_Buff_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_HUD_Buff.UI_HUD_Buff_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Buff.UI_HUD_Buff_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Buff(int32_t EntryPoint); // Function UI_HUD_Buff.UI_HUD_Buff_C.ExecuteUbergraph_UI_HUD_Buff // (Final|UbergraphFunction) // @ game+0x5764a50
};

