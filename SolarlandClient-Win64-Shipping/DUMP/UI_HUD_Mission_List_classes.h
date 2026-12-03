// WidgetBlueprintGeneratedClass UI_HUD_Mission_List.UI_HUD_Mission_List_C
// Size: 0x648 (Inherited: 0x608)
struct UUI_HUD_Mission_List_C : USolarUserWidget {
	struct UUI_Component_EmptyState_C* Img_Logo; // 0x608(0x08)
	struct UUI_Component_EmptyState_C* Img_Logo_2; // 0x610(0x08)
	struct UUI_KeyPrompt_C* KeyBack; // 0x618(0x08)
	struct UUI_KeyPrompt_C* KeyPromptSecondLeft; // 0x620(0x08)
	struct UUI_KeyPrompt_C* KeyPromptSecondRight; // 0x628(0x08)
	struct USolarListView* ListView_Mission; // 0x630(0x08)
	struct USolarAdapterWidget* UI_TabControl_Horizontal_Adapter; // 0x638(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Task; // 0x640(0x08)

	void Destruct(); // Function UI_HUD_Mission_List.UI_HUD_Mission_List_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_HUD_Mission_List.UI_HUD_Mission_List_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function UI_HUD_Mission_List.UI_HUD_Mission_List_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_HUD_Mission_List.UI_HUD_Mission_List_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
};

