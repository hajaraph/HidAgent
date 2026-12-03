// WidgetBlueprintGeneratedClass UI_HUD_TeammateStates_Panel.UI_HUD_TeammateStates_Panel_C
// Size: 0x6a0 (Inherited: 0x678)
struct UUI_HUD_TeammateStates_Panel_C : UHUD_TeammateStates_Panel {
	struct UWidgetAnimation* Anim_change_Enter; // 0x678(0x08)
	struct UWidgetAnimation* Anim_Change; // 0x680(0x08)
	struct UVerticalBox* VerticalBox_States; // 0x688(0x08)
	struct TArray<struct UWidget*> NewVar_1; // 0x690(0x10)

	void Is_OB_Player(bool& Result); // Function UI_HUD_TeammateStates_Panel.UI_HUD_TeammateStates_Panel_C.Is_OB_Player // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void PC_HideOperateCursor(struct APlayerController* OwnerPlayer); // Function UI_HUD_TeammateStates_Panel.UI_HUD_TeammateStates_Panel_C.PC_HideOperateCursor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PC_ShowOperateCursor(struct APlayerController* OwnerPlayer); // Function UI_HUD_TeammateStates_Panel.UI_HUD_TeammateStates_Panel_C.PC_ShowOperateCursor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

