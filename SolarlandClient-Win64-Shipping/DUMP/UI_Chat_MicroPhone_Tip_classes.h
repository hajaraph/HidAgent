// WidgetBlueprintGeneratedClass UI_Chat_MicroPhone_Tip.UI_Chat_MicroPhone_Tip_C
// Size: 0x629 (Inherited: 0x608)
struct UUI_Chat_MicroPhone_Tip_C : USolarUserWidget {
	struct USolarCheckBox* Microphone_AllOpen; // 0x608(0x08)
	struct USolarCheckBox* Microphone_MuteAll; // 0x610(0x08)
	struct USolarCheckBox* Microphone_TeamOpen; // 0x618(0x08)
	struct UCheckBoxGroup* MicroPhoneType; // 0x620(0x08)
	enum class EHUDTipsContainerKey TipsKey; // 0x628(0x01)

	void OnStateChangedEvent_AC0793AA462DBE897A77F6994B178097(struct TArray<struct UCheckBox*>& ChildChangedArray, int32_t CheckedChildIndex); // DelegateFunction UI_Chat_MicroPhone_Tip.UI_Chat_MicroPhone_Tip_C.OnStateChangedEvent_AC0793AA462DBE897A77F6994B178097 // (MulticastDelegate|Public|Delegate|HasOutParms) // @ game+0xe00ac0
	void Destruct(); // Function UI_Chat_MicroPhone_Tip.UI_Chat_MicroPhone_Tip_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_Chat_MicroPhone_Tip.UI_Chat_MicroPhone_Tip_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_Chat_MicroPhone_Tip.UI_Chat_MicroPhone_Tip_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
};

