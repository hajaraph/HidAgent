// WidgetBlueprintGeneratedClass UI_TabControl_Horizontal_Desktop.UI_TabControl_Horizontal_Desktop_C
// Size: 0x758 (Inherited: 0x738)
struct UUI_TabControl_Horizontal_Desktop_C : UUI_TabControl_Base_C {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x738(0x08)
	struct UUI_KeyPrompt_C* KeyPromptSecondLeft; // 0x740(0x08)
	struct UUI_KeyPrompt_C* KeyPromptSecondRight; // 0x748(0x08)
	struct USolarListView* List_Tap; // 0x750(0x08)

	void Callback_226026B544D6A32ED8EA38A342F33976(); // DelegateFunction UI_TabControl_Horizontal_Desktop.UI_TabControl_Horizontal_Desktop_C.Callback_226026B544D6A32ED8EA38A342F33976 // (Public|Delegate) // @ game+0xe00ac0
	void Callback_DB05E2694996C0A1535154A47047EE48(); // DelegateFunction UI_TabControl_Horizontal_Desktop.UI_TabControl_Horizontal_Desktop_C.Callback_DB05E2694996C0A1535154A47047EE48 // (Public|Delegate) // @ game+0xe00ac0
	void GetListTap(struct USolarListView*& NewParam); // Function UI_TabControl_Horizontal_Desktop.UI_TabControl_Horizontal_Desktop_C.GetListTap // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBindWidget(struct UListView*& BindList); // Function UI_TabControl_Horizontal_Desktop.UI_TabControl_Horizontal_Desktop_C.SetBindWidget // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_TabControl_Horizontal_Desktop.UI_TabControl_Horizontal_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TabControl_Horizontal_Desktop(int32_t EntryPoint); // Function UI_TabControl_Horizontal_Desktop.UI_TabControl_Horizontal_Desktop_C.ExecuteUbergraph_UI_TabControl_Horizontal_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

