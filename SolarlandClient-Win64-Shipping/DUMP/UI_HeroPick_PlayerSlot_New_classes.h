// WidgetBlueprintGeneratedClass UI_HeroPick_PlayerSlot_New.UI_HeroPick_PlayerSlot_New_C
// Size: 0x669 (Inherited: 0x608)
struct UUI_HeroPick_PlayerSlot_New_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USolarButton* Btn_Ranking; // 0x610(0x08)
	struct UImage* Img_Line; // 0x618(0x08)
	struct UCanvasPanel* Panel_Name; // 0x620(0x08)
	struct UUI_Component_Ranking_C* Ranking; // 0x628(0x08)
	struct USizeBox* SizeBox_Num; // 0x630(0x08)
	struct USizeBox* SizeBox_Player; // 0x638(0x08)
	struct USolarTextBlock* Txt_Num; // 0x640(0x08)
	struct USolarTextBlock* Txt_Player; // 0x648(0x08)
	struct UUI_Chat_Wave_C* UI_Chat_Wave; // 0x650(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Rank; // 0x658(0x08)
	bool IsOwn; // 0x660(0x01)
	enum class E_HeroPick_Stage Stage; // 0x661(0x01)
	char pad_662[0x2]; // 0x662(0x02)
	int32_t SlotNum; // 0x664(0x04)
	bool IsTalking; // 0x668(0x01)

	struct FString GetModuleName(); // Function UI_HeroPick_PlayerSlot_New.UI_HeroPick_PlayerSlot_New_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void PlayVoice(bool IsTalking); // Function UI_HeroPick_PlayerSlot_New.UI_HeroPick_PlayerSlot_New_C.PlayVoice // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetOwn(bool IsOwn); // Function UI_HeroPick_PlayerSlot_New.UI_HeroPick_PlayerSlot_New_C.SetOwn // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetHeropickStage(enum class E_HeroPick_Stage Stage); // Function UI_HeroPick_PlayerSlot_New.UI_HeroPick_PlayerSlot_New_C.SetHeropickStage // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HeroPick_PlayerSlot_New.UI_HeroPick_PlayerSlot_New_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HeroPick_PlayerSlot_New(int32_t EntryPoint); // Function UI_HeroPick_PlayerSlot_New.UI_HeroPick_PlayerSlot_New_C.ExecuteUbergraph_UI_HeroPick_PlayerSlot_New // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

