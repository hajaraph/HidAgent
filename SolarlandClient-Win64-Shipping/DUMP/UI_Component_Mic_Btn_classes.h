// WidgetBlueprintGeneratedClass UI_Component_Mic_Btn.UI_Component_Mic_Btn_C
// Size: 0x6d4 (Inherited: 0x640)
struct UUI_Component_Mic_Btn_C : USolarMicButtonWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x640(0x08)
	struct USolarMenuButton* Btn_Mic; // 0x648(0x08)
	struct UImage* Img_Mic; // 0x650(0x08)
	struct UImage* Img_MicBg; // 0x658(0x08)
	struct UImage* Img_MIcHover; // 0x660(0x08)
	struct UImage* Img_TalkingMute; // 0x668(0x08)
	struct UCanvasPanel* Overlay_TalkingMute; // 0x670(0x08)
	struct UOverlay* Overlay_UnopenedSpeak; // 0x678(0x08)
	struct UProgressBar* ProgressBar_TalkingMute; // 0x680(0x08)
	struct USizeBox* SizeBox_Btn; // 0x688(0x08)
	struct USizeBox* SizeBox_Speak; // 0x690(0x08)
	struct USizeBox* SizeBox_UnopenedSpeak; // 0x698(0x08)
	struct UUI_Component_Mic_C* UI_Component_Mic; // 0x6a0(0x08)
	enum class EMicUnSpeakState UnopenedSpeak; // 0x6a8(0x01)
	enum class E_Mic_Speak_Btn Speak; // 0x6a9(0x01)
	bool IsMic; // 0x6aa(0x01)
	char pad_6AB[0x5]; // 0x6ab(0x05)
	struct UUI_Component_Mic_C* UI_Component_Mic_1; // 0x6b0(0x08)
	bool bEnableBarOnMobile; // 0x6b8(0x01)
	char pad_6B9[0x3]; // 0x6b9(0x03)
	float M_IconSize; // 0x6bc(0x04)
	float M_BtnSizeX; // 0x6c0(0x04)
	float M_BtnSizeY; // 0x6c4(0x04)
	float PC_IconSize; // 0x6c8(0x04)
	float PC_BtnSizeX; // 0x6cc(0x04)
	float PC_BtnSizeY; // 0x6d0(0x04)

	void OnCloseMenuEntry_A98D535E4936A559ABD88680F3C60EAC(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnCloseMenuEntry_A98D535E4936A559ABD88680F3C60EAC // (Public|Delegate) // @ game+0xe00ac0
	struct UWidget* OnOpenMenuEntry_0F2CB8B540CF9F66908B7A8C5E46B447(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnOpenMenuEntry_0F2CB8B540CF9F66908B7A8C5E46B447 // (Public|Delegate) // @ game+0xe00ac0
	void OnClicked_CBE43E33449BE0FE56B4A98D32A69004(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnClicked_CBE43E33449BE0FE56B4A98D32A69004 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnCloseMenuEntry_50E1B11A493275BBAA0EC88E10D403B5(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnCloseMenuEntry_50E1B11A493275BBAA0EC88E10D403B5 // (Public|Delegate) // @ game+0xe00ac0
	struct UWidget* OnOpenMenuEntry_74B486F44CC0146822B72C80D291FA59(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnOpenMenuEntry_74B486F44CC0146822B72C80D291FA59 // (Public|Delegate) // @ game+0xe00ac0
	void OnClicked_31293915485C22B09DFBA79FD45D9CED(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnClicked_31293915485C22B09DFBA79FD45D9CED // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnCloseMenuEntry_1863B38B4BCFAD99C56901A42C6EFAE1(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnCloseMenuEntry_1863B38B4BCFAD99C56901A42C6EFAE1 // (Public|Delegate) // @ game+0xe00ac0
	struct UWidget* OnOpenMenuEntry_9325840F482889C4A3219DA2F577CDD2(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnOpenMenuEntry_9325840F482889C4A3219DA2F577CDD2 // (Public|Delegate) // @ game+0xe00ac0
	void OnClicked_9988997B453F0B6EF134DFB4C543EE22(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnClicked_9988997B453F0B6EF134DFB4C543EE22 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnCloseMenuEntry_5C31444D4B11B0732AF75BB1C5EB4AA8(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnCloseMenuEntry_5C31444D4B11B0732AF75BB1C5EB4AA8 // (Public|Delegate) // @ game+0xe00ac0
	struct UWidget* OnOpenMenuEntry_83D4B3E4499BB08CFB6E5BBE5ECC9F53(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnOpenMenuEntry_83D4B3E4499BB08CFB6E5BBE5ECC9F53 // (Public|Delegate) // @ game+0xe00ac0
	void OnClicked_2A518D134DA510A0B06B9BA7790FF476(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnClicked_2A518D134DA510A0B06B9BA7790FF476 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnCloseMenuEntry_B1F2C9B4466D451ADF3F929EB5D0E278(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnCloseMenuEntry_B1F2C9B4466D451ADF3F929EB5D0E278 // (Public|Delegate) // @ game+0xe00ac0
	struct UWidget* OnOpenMenuEntry_518F2D004F9AA49A15D82EB289F81026(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnOpenMenuEntry_518F2D004F9AA49A15D82EB289F81026 // (Public|Delegate) // @ game+0xe00ac0
	void OnClicked_96A1581D456C590462690FB4194C72FD(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnClicked_96A1581D456C590462690FB4194C72FD // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnCloseMenuEntry_EEE4D8A1467112840842708807AFF726(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnCloseMenuEntry_EEE4D8A1467112840842708807AFF726 // (Public|Delegate) // @ game+0xe00ac0
	struct UWidget* OnOpenMenuEntry_6E2892BB4200DF7397B2299C92CDC73A(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnOpenMenuEntry_6E2892BB4200DF7397B2299C92CDC73A // (Public|Delegate) // @ game+0xe00ac0
	void OnClicked_E34B3474433E9A7B667695BA6899D43C(); // DelegateFunction UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnClicked_E34B3474433E9A7B667695BA6899D43C // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void Destruct(); // Function UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetSize(float IconSize, float BtnSizeX, float BtnSizeY); // Function UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.SetSize // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BpSetMicItemHovered(bool bHovered); // Function UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.BpSetMicItemHovered // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BpSetMic(bool IsMic); // Function UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.BpSetMic // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BpSetSpeak(enum class E_Mic_Speak_Btn Speak); // Function UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.BpSetSpeak // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BpSetUnopenedSpeak(enum class EMicUnSpeakState UnopenedSpeak); // Function UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.BpSetUnopenedSpeak // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Mic_Btn(int32_t EntryPoint); // Function UI_Component_Mic_Btn.UI_Component_Mic_Btn_C.ExecuteUbergraph_UI_Component_Mic_Btn // (Final|UbergraphFunction) // @ game+0x5764a50
};

