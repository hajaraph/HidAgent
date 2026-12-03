// WidgetBlueprintGeneratedClass UI_Lobby_Consume_Diamonds.UI_Lobby_Consume_Diamonds_C
// Size: 0x640 (Inherited: 0x608)
struct UUI_Lobby_Consume_Diamonds_C : USolarUserWidget {
	struct UWidgetAnimation* Anim_Exit; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x610(0x08)
	struct UUI_Lobby_Consume_Diamonds_Slot_C* Free_Diamond; // 0x618(0x08)
	struct UImage* ImgIcon; // 0x620(0x08)
	struct USolarListView* ListView_Diamond; // 0x628(0x08)
	struct UUI_Lobby_Consume_Diamonds_Slot_C* Paid_Diamond; // 0x630(0x08)
	struct USolarTextBlock* Txt_Num; // 0x638(0x08)

	void Destruct(); // Function UI_Lobby_Consume_Diamonds.UI_Lobby_Consume_Diamonds_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_Lobby_Consume_Diamonds.UI_Lobby_Consume_Diamonds_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnBackKey(enum class EWidgetBackKeyType BackKeyType); // Function UI_Lobby_Consume_Diamonds.UI_Lobby_Consume_Diamonds_C.OnBackKey // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function UI_Lobby_Consume_Diamonds.UI_Lobby_Consume_Diamonds_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_Lobby_Consume_Diamonds.UI_Lobby_Consume_Diamonds_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
};

