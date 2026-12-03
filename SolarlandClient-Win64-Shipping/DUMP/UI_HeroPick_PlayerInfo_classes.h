// WidgetBlueprintGeneratedClass UI_HeroPick_PlayerInfo.UI_HeroPick_PlayerInfo_C
// Size: 0x641 (Inherited: 0x608)
struct UUI_HeroPick_PlayerInfo_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Switch_Stage; // 0x610(0x08)
	struct UUI_HeroPick_PlayerSlot_New_C* Panel_Player_2; // 0x618(0x08)
	struct UUI_HeroPick_PlayerSlot_New_C* Panel_Player_3; // 0x620(0x08)
	struct UUI_HeroPick_PlayerSlot_New_C* Panel_Player_4; // 0x628(0x08)
	struct USizeBox* SizeBox_Player; // 0x630(0x08)
	struct USizeBox* SizeBox_Player_3; // 0x638(0x08)
	enum class E_HeroPick_Stage Stage; // 0x640(0x01)

	struct FString GetModuleName(); // Function UI_HeroPick_PlayerInfo.UI_HeroPick_PlayerInfo_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetHeropickStage(enum class E_HeroPick_Stage Stage); // Function UI_HeroPick_PlayerInfo.UI_HeroPick_PlayerInfo_C.SetHeropickStage // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HeroPick_PlayerInfo.UI_HeroPick_PlayerInfo_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HeroPick_PlayerInfo(int32_t EntryPoint); // Function UI_HeroPick_PlayerInfo.UI_HeroPick_PlayerInfo_C.ExecuteUbergraph_UI_HeroPick_PlayerInfo // (Final|UbergraphFunction) // @ game+0x5764a50
};

