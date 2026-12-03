// WidgetBlueprintGeneratedClass UI_Component_Keyboard.UI_Component_Keyboard_C
// Size: 0x399 (Inherited: 0x2e0)
struct UUI_Component_Keyboard_C : USolarComponentKeyboard {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x2e0(0x08)
	struct USizeBox* SizeBox_1; // 0x2e8(0x08)
	struct USizeBox* SizeBox_2; // 0x2f0(0x08)
	struct USizeBox* Sizebox_Mouse; // 0x2f8(0x08)
	struct FS_KeyPromptKeyBoard KeyBoardInfo; // 0x300(0x98)
	bool bHasSecondKey; // 0x398(0x01)

	void OnInitialized(); // Function UI_Component_Keyboard.UI_Component_Keyboard_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Destruct(); // Function UI_Component_Keyboard.UI_Component_Keyboard_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ConstructCopy(); // Function UI_Component_Keyboard.UI_Component_Keyboard_C.ConstructCopy // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function UI_Component_Keyboard.UI_Component_Keyboard_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetKeyboardCustomInfo(struct FS_KeyPromptKeyBoard InKeyBoardInfo, struct FS_KeyPromptMouse InMouseInfo); // Function UI_Component_Keyboard.UI_Component_Keyboard_C.SetKeyboardCustomInfo // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_RefreshKeyboardUIAll(); // Function UI_Component_Keyboard.UI_Component_Keyboard_C.BP_RefreshKeyboardUIAll // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_RefreshKeyboardUI(struct UTextBlock* InTxtKey, struct UImage* InImgBg, struct USizeBox* InSizeBox, struct UImage* InImgColor); // Function UI_Component_Keyboard.UI_Component_Keyboard_C.BP_RefreshKeyboardUI // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Keyboard.UI_Component_Keyboard_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_Component_Keyboard.UI_Component_Keyboard_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void RefreshKeyboardUIImpl(struct TArray<struct FInputChord>& InInputChordArray, enum class ESolarTablesEnum_InputTriggerType InInputTrigger); // Function UI_Component_Keyboard.UI_Component_Keyboard_C.RefreshKeyboardUIImpl // (Event|Protected|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void SetDirectionKeyIndex(struct UImage* InImage, int32_t InIndex); // Function UI_Component_Keyboard.UI_Component_Keyboard_C.SetDirectionKeyIndex // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void SetImgBgUseLargeIcon(); // Function UI_Component_Keyboard.UI_Component_Keyboard_C.SetImgBgUseLargeIcon // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Keyboard(int32_t EntryPoint); // Function UI_Component_Keyboard.UI_Component_Keyboard_C.ExecuteUbergraph_UI_Component_Keyboard // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

