// WidgetBlueprintGeneratedClass UI_BattleChat_Main.UI_BattleChat_Main_C
// Size: 0x6b2 (Inherited: 0x638)
struct UUI_BattleChat_Main_C : UBattleChatMainUI {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x638(0x08)
	struct UWidgetAnimation* Anim_Enter_Desktop; // 0x640(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x648(0x08)
	struct UUI_BattleChat_TabSlot_C* Appointment_Off; // 0x650(0x08)
	struct UUI_BattleChat_TabSlot_C* Appointment_On; // 0x658(0x08)
	struct UUI_HUD_CancelBtn_C* Btn_Cancel; // 0x660(0x08)
	struct UUI_BattleChat_TabSlot_C* Convenient_Off; // 0x668(0x08)
	struct UUI_BattleChat_TabSlot_C* Convenient_On; // 0x670(0x08)
	struct UUI_BattleChat_TabSlot_C* Message_Off; // 0x678(0x08)
	struct UUI_BattleChat_TabSlot_C* Message_On; // 0x680(0x08)
	struct USizeBox* SizeBox_QuickChat; // 0x688(0x08)
	struct USizeBox* SizeBox_TextChat; // 0x690(0x08)
	struct USolarCheckButton* SolarCheckButton_Message; // 0x698(0x08)
	struct UUI_BattleChat_Appointment_C* UI_BattleChat_Appointment; // 0x6a0(0x08)
	struct UUI_BattleChat_Convenient_C* UI_BattleChat_Convenient; // 0x6a8(0x08)
	bool QuickChat; // 0x6b0(0x01)
	bool TextChat; // 0x6b1(0x01)

	void SetQuickChat(bool IsVisible); // Function UI_BattleChat_Main.UI_BattleChat_Main_C.SetQuickChat // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetTextChat(bool IsVisible); // Function UI_BattleChat_Main.UI_BattleChat_Main_C.SetTextChat // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BattleChat_Main.UI_BattleChat_Main_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_BattleChat_Main.UI_BattleChat_Main_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetBattleChatUIStyle(bool IsConvenient); // Function UI_BattleChat_Main.UI_BattleChat_Main_C.SetBattleChatUIStyle // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SolarCheckButtonGroup_Tab_K2Node_ComponentBoundEvent_0_OnCheckButtonGroupStateChangedEvent__DelegateSignature(int32_t InLastButtonIndex); // Function UI_BattleChat_Main.UI_BattleChat_Main_C.BndEvt__SolarCheckButtonGroup_Tab_K2Node_ComponentBoundEvent_0_OnCheckButtonGroupStateChangedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BattleChat_Main(int32_t EntryPoint); // Function UI_BattleChat_Main.UI_BattleChat_Main_C.ExecuteUbergraph_UI_BattleChat_Main // (Final|UbergraphFunction) // @ game+0x5764a50
};

