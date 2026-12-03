// WidgetBlueprintGeneratedClass UI_Component_TabFrist_DeskTop.UI_Component_TabFrist_DeskTop_C
// Size: 0x778 (Inherited: 0x738)
struct UUI_Component_TabFrist_DeskTop_C : UUI_TabControl_Base_C {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x738(0x08)
	struct UUI_KeyPrompt_C* KeyPromptFirstLeft; // 0x740(0x08)
	struct UUI_KeyPrompt_C* KeyPromptFirstRight; // 0x748(0x08)
	struct USolarListView* List_Tap; // 0x750(0x08)
	struct FString LeftKeyActionName; // 0x758(0x10)
	struct FString RightKeyActionName; // 0x768(0x10)

	void SetBindWidget(struct UListView*& BindList); // Function UI_Component_TabFrist_DeskTop.UI_Component_TabFrist_DeskTop_C.SetBindWidget // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_TabFrist_DeskTop.UI_Component_TabFrist_DeskTop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_TabFrist_DeskTop(int32_t EntryPoint); // Function UI_Component_TabFrist_DeskTop.UI_Component_TabFrist_DeskTop_C.ExecuteUbergraph_UI_Component_TabFrist_DeskTop // (Final|UbergraphFunction) // @ game+0x5764a50
};

