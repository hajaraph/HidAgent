// WidgetBlueprintGeneratedClass UI_TrainingMode_ChangeRole_Btn.UI_TrainingMode_ChangeRole_Btn_C
// Size: 0x620 (Inherited: 0x608)
struct UUI_TrainingMode_ChangeRole_Btn_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USolarButton* Btn_ChangeRole; // 0x610(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Change; // 0x618(0x08)

	struct FString GetModuleName(); // Function UI_TrainingMode_ChangeRole_Btn.UI_TrainingMode_ChangeRole_Btn_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void GetChangeRoleManager(struct UBPC_ChangeCharacterManager_TrainingMode_C*& ChangeCharacterManager); // Function UI_TrainingMode_ChangeRole_Btn.UI_TrainingMode_ChangeRole_Btn_C.GetChangeRoleManager // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void BndEvt__Btn_ChangeRole_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // Function UI_TrainingMode_ChangeRole_Btn.UI_TrainingMode_ChangeRole_Btn_C.BndEvt__Btn_ChangeRole_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void OnKeyPressed(); // Function UI_TrainingMode_ChangeRole_Btn.UI_TrainingMode_ChangeRole_Btn_C.OnKeyPressed // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnShow(); // Function UI_TrainingMode_ChangeRole_Btn.UI_TrainingMode_ChangeRole_Btn_C.OnShow // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnHide(); // Function UI_TrainingMode_ChangeRole_Btn.UI_TrainingMode_ChangeRole_Btn_C.OnHide // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnBackKey(enum class EWidgetBackKeyType BackKeyType); // Function UI_TrainingMode_ChangeRole_Btn.UI_TrainingMode_ChangeRole_Btn_C.OnBackKey // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TrainingMode_ChangeRole_Btn(int32_t EntryPoint); // Function UI_TrainingMode_ChangeRole_Btn.UI_TrainingMode_ChangeRole_Btn_C.ExecuteUbergraph_UI_TrainingMode_ChangeRole_Btn // (Final|UbergraphFunction) // @ game+0x5764a50
};

