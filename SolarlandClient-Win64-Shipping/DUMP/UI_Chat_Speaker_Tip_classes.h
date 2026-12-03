// WidgetBlueprintGeneratedClass UI_Chat_Speaker_Tip.UI_Chat_Speaker_Tip_C
// Size: 0x6e1 (Inherited: 0x628)
struct UUI_Chat_Speaker_Tip_C : UUIChatSpeakerTip {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x628(0x08)
	struct USolarButton* Button_Report; // 0x630(0x08)
	struct USizeBox* Button_Report_Wrap; // 0x638(0x08)
	struct UImage* Img_Border; // 0x640(0x08)
	struct UUI_MicroPhoneOperation_Item_C* Micro1; // 0x648(0x08)
	struct UUI_MicroPhoneOperation_Item_C* Micro2; // 0x650(0x08)
	struct UUI_MicroPhoneOperation_Item_C* Micro3; // 0x658(0x08)
	struct UUI_MicroPhoneOperation_Item_C* Micro4; // 0x660(0x08)
	struct UVerticalBox* PartnerList; // 0x668(0x08)
	struct USolarCheckBox* Speaker_AllOpen; // 0x670(0x08)
	struct USolarCheckBox* Speaker_MuteAll; // 0x678(0x08)
	struct USolarCheckBox* Speaker_TeamOpen; // 0x680(0x08)
	struct UCheckBoxGroup* SpeakerPanelType; // 0x688(0x08)
	struct TMap<int32_t, struct UUI_MicroPhoneOperation_Item_C*> PlayerChatMap; // 0x690(0x50)
	enum class EHUDTipsContainerKey TipsKey; // 0x6e0(0x01)

	void OnClicked_D59058E84DA4D143FBD631BD872D6112(); // DelegateFunction UI_Chat_Speaker_Tip.UI_Chat_Speaker_Tip_C.OnClicked_D59058E84DA4D143FBD631BD872D6112 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnStateChangedEvent_5A4ACB5343A42B7771228FBF4D6BD7CC(struct TArray<struct UCheckBox*>& ChildChangedArray, int32_t CheckedChildIndex); // DelegateFunction UI_Chat_Speaker_Tip.UI_Chat_Speaker_Tip_C.OnStateChangedEvent_5A4ACB5343A42B7771228FBF4D6BD7CC // (MulticastDelegate|Public|Delegate|HasOutParms) // @ game+0xe00ac0
	void Destruct(); // Function UI_Chat_Speaker_Tip.UI_Chat_Speaker_Tip_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_Chat_Speaker_Tip.UI_Chat_Speaker_Tip_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_Chat_Speaker_Tip.UI_Chat_Speaker_Tip_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Chat_Speaker_Tip.UI_Chat_Speaker_Tip_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Chat_Speaker_Tip(int32_t EntryPoint); // Function UI_Chat_Speaker_Tip.UI_Chat_Speaker_Tip_C.ExecuteUbergraph_UI_Chat_Speaker_Tip // (Final|UbergraphFunction) // @ game+0x5764a50
};

