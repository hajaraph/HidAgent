// WidgetBlueprintGeneratedClass UI_HUD_Chat_InputBtn.UI_HUD_Chat_InputBtn_C
// Size: 0x640 (Inherited: 0x608)
struct UUI_HUD_Chat_InputBtn_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USolarTextBlock* ChatInputBtnText; // 0x610(0x08)
	struct USolarTextBlock* ChatInputBtnText_MB; // 0x618(0x08)
	struct USolarButton* EnterMessageBtn; // 0x620(0x08)
	struct UImage* Img_EnterMessageBg01; // 0x628(0x08)
	struct UImage* Img_EnterMessageBg02; // 0x630(0x08)
	struct USolarEditableText* InGameChatMobile; // 0x638(0x08)

	void OnTextCommitted_BA444C034AC5A538A13D7B9893A4639A(struct FText& Text, enum class ETextCommit CommitMethod); // DelegateFunction UI_HUD_Chat_InputBtn.UI_HUD_Chat_InputBtn_C.OnTextCommitted_BA444C034AC5A538A13D7B9893A4639A // (MulticastDelegate|Public|Delegate|HasOutParms) // @ game+0xe00ac0
	void OnClicked_76E5C7F640B95BEFA8C5AAACADE1E936(); // DelegateFunction UI_HUD_Chat_InputBtn.UI_HUD_Chat_InputBtn_C.OnClicked_76E5C7F640B95BEFA8C5AAACADE1E936 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnTextCommitted_B8DB3162477A610056DF86B80D94FEE6(struct FText& Text, enum class ETextCommit CommitMethod); // DelegateFunction UI_HUD_Chat_InputBtn.UI_HUD_Chat_InputBtn_C.OnTextCommitted_B8DB3162477A610056DF86B80D94FEE6 // (MulticastDelegate|Public|Delegate|HasOutParms) // @ game+0xe00ac0
	void OnClicked_DD3F62564FF19C5FFD27F39DB46AA83B(); // DelegateFunction UI_HUD_Chat_InputBtn.UI_HUD_Chat_InputBtn_C.OnClicked_DD3F62564FF19C5FFD27F39DB46AA83B // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnTextCommitted_EF92CDDE41D597EDC10D8E89CF68D1FF(struct FText& Text, enum class ETextCommit CommitMethod); // DelegateFunction UI_HUD_Chat_InputBtn.UI_HUD_Chat_InputBtn_C.OnTextCommitted_EF92CDDE41D597EDC10D8E89CF68D1FF // (MulticastDelegate|Public|Delegate|HasOutParms) // @ game+0xe00ac0
	void OnClicked_DD14E9A24C7911C9E3262DAC39AFE5EC(); // DelegateFunction UI_HUD_Chat_InputBtn.UI_HUD_Chat_InputBtn_C.OnClicked_DD14E9A24C7911C9E3262DAC39AFE5EC // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void Destruct(); // Function UI_HUD_Chat_InputBtn.UI_HUD_Chat_InputBtn_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_HUD_Chat_InputBtn.UI_HUD_Chat_InputBtn_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function UI_HUD_Chat_InputBtn.UI_HUD_Chat_InputBtn_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_HUD_Chat_InputBtn.UI_HUD_Chat_InputBtn_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Chat_InputBtn.UI_HUD_Chat_InputBtn_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Chat_InputBtn(int32_t EntryPoint); // Function UI_HUD_Chat_InputBtn.UI_HUD_Chat_InputBtn_C.ExecuteUbergraph_UI_HUD_Chat_InputBtn // (Final|UbergraphFunction) // @ game+0x5764a50
};

