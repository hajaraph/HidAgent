// WidgetBlueprintGeneratedClass UI_Component_Emoji_List.UI_Component_Emoji_List_C
// Size: 0x658 (Inherited: 0x608)
struct UUI_Component_Emoji_List_C : USolarUserWidget {
	struct UWidgetAnimation* Anim_Exit; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x610(0x08)
	struct USolarCheckButton* Btn_Action; // 0x618(0x08)
	struct USolarCheckButton* Btn_Emoji; // 0x620(0x08)
	struct USolarCheckButton* Btn_Voice; // 0x628(0x08)
	struct UTileView* List_Emoji; // 0x630(0x08)
	struct UListView* ListView_Voice; // 0x638(0x08)
	struct UCanvasPanel* Panel_Tab; // 0x640(0x08)
	struct USolarCheckButtonGroup* Tab; // 0x648(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Content; // 0x650(0x08)

	void Destruct(); // Function UI_Component_Emoji_List.UI_Component_Emoji_List_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_Component_Emoji_List.UI_Component_Emoji_List_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_Component_Emoji_List.UI_Component_Emoji_List_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
};

