// WidgetBlueprintGeneratedClass UI_BattleChat_Exchange.UI_BattleChat_Exchange_C
// Size: 0x642 (Inherited: 0x608)
struct UUI_BattleChat_Exchange_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USolarButton* Btn_Close; // 0x610(0x08)
	struct UImage* Img_Icon; // 0x618(0x08)
	struct UUI_BattleChat_Message_C* Message; // 0x620(0x08)
	struct UUI_RescueAvatar_C* RescueAvatar; // 0x628(0x08)
	struct USizeBox* SizeBox_Close; // 0x630(0x08)
	struct UUI_BattleChat_Appointment_Notice_C* UI_BattleChat_Appointment_Notice; // 0x638(0x08)
	enum class E_BattleChat_Exchange Exchange; // 0x640(0x01)
	bool IsExpand; // 0x641(0x01)

	void OnClicked_A080474D4EB0F47AE5B139A3EEDCC266(); // DelegateFunction UI_BattleChat_Exchange.UI_BattleChat_Exchange_C.OnClicked_A080474D4EB0F47AE5B139A3EEDCC266 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnClicked_F7B4242A4208942763FEADB5B5CA4DBC(); // DelegateFunction UI_BattleChat_Exchange.UI_BattleChat_Exchange_C.OnClicked_F7B4242A4208942763FEADB5B5CA4DBC // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void Destruct(); // Function UI_BattleChat_Exchange.UI_BattleChat_Exchange_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_BattleChat_Exchange.UI_BattleChat_Exchange_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_BattleChat_Exchange.UI_BattleChat_Exchange_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetState(enum class E_BattleChat_Exchange Exchange, bool IsExpand); // Function UI_BattleChat_Exchange.UI_BattleChat_Exchange_C.SetState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BattleChat_Exchange.UI_BattleChat_Exchange_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BattleChat_Exchange(int32_t EntryPoint); // Function UI_BattleChat_Exchange.UI_BattleChat_Exchange_C.ExecuteUbergraph_UI_BattleChat_Exchange // (Final|UbergraphFunction) // @ game+0x5764a50
};

