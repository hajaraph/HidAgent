// WidgetBlueprintGeneratedClass UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C
// Size: 0x690 (Inherited: 0x608)
struct UUI_Notice_Top3Victory_Desktop_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x610(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x618(0x08)
	struct UImage* Img_Victory; // 0x620(0x08)
	struct UUI_KeyPrompt_C* KeyPrompt_Continue; // 0x628(0x08)
	struct UUI_KeyPrompt_C* KeyPrompt_Continue_Handle; // 0x630(0x08)
	struct UUI_KeyPrompt_C* KeyPrompt_Exit; // 0x638(0x08)
	struct UUI_KeyPrompt_C* KeyPrompt_Exit_Handle; // 0x640(0x08)
	struct UCanvasPanel* Panel_ContinueFighting; // 0x648(0x08)
	struct UTextBlock* Txt_CD; // 0x650(0x08)
	struct UHorizontalBox* Victor_Interact; // 0x658(0x08)
	struct FTimerHandle DisappearTimerHandle; // 0x660(0x08)
	int32_t CurDurationTime; // 0x668(0x04)
	int32_t CDToDisappear; // 0x66c(0x04)
	struct FName TopTeamEscape; // 0x670(0x08)
	struct FName TopTeamCoutinue; // 0x678(0x08)
	struct FName TopTeamEscape_G; // 0x680(0x08)
	struct FName TopTeamCoutinue_G; // 0x688(0x08)

	void OnTopTeamEscapeCopy(); // Function UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C.OnTopTeamEscapeCopy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void OnTopTeamEscape(); // Function UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C.OnTopTeamEscape // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void Finished_A4505EA84670CC23DAF61F9F0751BA2A(); // Function UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C.Finished_A4505EA84670CC23DAF61F9F0751BA2A // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Finished_3D88930043DD2A411E2650BE89180A54(); // Function UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C.Finished_3D88930043DD2A411E2650BE89180A54 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__KeyPrompt_Exit_K2Node_ComponentBoundEvent_0_OnClicked__DelegateSignature(); // Function UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C.BndEvt__KeyPrompt_Exit_K2Node_ComponentBoundEvent_0_OnClicked__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void CustomEvent_1(); // Function UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C.CustomEvent_1 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void NotifyDisapppear(); // Function UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C.NotifyDisapppear // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__KeyPrompt_Continue_K2Node_ComponentBoundEvent_3_OnClicked__DelegateSignature(); // Function UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C.BndEvt__KeyPrompt_Continue_K2Node_ComponentBoundEvent_3_OnClicked__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnTopTeamContinue(); // Function UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C.OnTopTeamContinue // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Destruct(); // Function UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void DomesticVictoryDelegate_Event_1(); // Function UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C.DomesticVictoryDelegate_Event_1 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void VictoryLeave_Event_1(); // Function UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C.VictoryLeave_Event_1 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Continue(); // Function UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C.Continue // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CustomEvent_3(); // Function UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C.CustomEvent_3 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Notice_Top3Victory_Desktop(int32_t EntryPoint); // Function UI_Notice_Top3Victory_Desktop.UI_Notice_Top3Victory_Desktop_C.ExecuteUbergraph_UI_Notice_Top3Victory_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

