// WidgetBlueprintGeneratedClass UI_BattleChat_Message.UI_BattleChat_Message_C
// Size: 0x651 (Inherited: 0x628)
struct UUI_BattleChat_Message_C : UBattleChatButton {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x628(0x08)
	struct UWidgetAnimation* Anim_Refresh; // 0x630(0x08)
	struct UImage* Img_Icon; // 0x638(0x08)
	struct UCanvasPanel* Panel_CD; // 0x640(0x08)
	struct UProgressBar* ProgressCD; // 0x648(0x08)
	enum class E_BattleChat_Message State; // 0x650(0x01)

	void SetState(enum class E_BattleChat_Message Sate); // Function UI_BattleChat_Message.UI_BattleChat_Message_C.SetState // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BattleChat_Message.UI_BattleChat_Message_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetBattleChatButtonState(enum class EBattleChatButtonState NewState); // Function UI_BattleChat_Message.UI_BattleChat_Message_C.SetBattleChatButtonState // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BattleChat_Message(int32_t EntryPoint); // Function UI_BattleChat_Message.UI_BattleChat_Message_C.ExecuteUbergraph_UI_BattleChat_Message // (Final|UbergraphFunction) // @ game+0x5764a50
};

