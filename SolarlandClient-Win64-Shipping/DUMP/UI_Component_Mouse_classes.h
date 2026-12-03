// WidgetBlueprintGeneratedClass UI_Component_Mouse.UI_Component_Mouse_C
// Size: 0x308 (Inherited: 0x290)
struct UUI_Component_Mouse_C : USolarComponentMouse {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x290(0x08)
	struct UImage* Img_Mouse; // 0x298(0x08)
	struct USizeBox* SizeBox_1; // 0x2a0(0x08)
	enum class E_Type_Mouse Mouse; // 0x2a8(0x01)
	char pad_2A9[0x3]; // 0x2a9(0x03)
	struct FVector2D Size; // 0x2ac(0x08)
	float ImgSize; // 0x2b4(0x04)
	struct TMap<struct FKey, enum class E_Type_Mouse> MouseTypeMap; // 0x2b8(0x50)

	void OnInitialized(); // Function UI_Component_Mouse.UI_Component_Mouse_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Destruct(); // Function UI_Component_Mouse.UI_Component_Mouse_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_Component_Mouse.UI_Component_Mouse_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_Component_Mouse.UI_Component_Mouse_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetSize(float ImgSize); // Function UI_Component_Mouse.UI_Component_Mouse_C.SetSize // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetMouseCustomInfo(struct FS_KeyPromptMouse InMouseInfo); // Function UI_Component_Mouse.UI_Component_Mouse_C.SetMouseCustomInfo // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetData(struct FKey KeySetting, enum class E_Type_Mouse& Type, bool& Succeed); // Function UI_Component_Mouse.UI_Component_Mouse_C.SetData // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateImage(); // Function UI_Component_Mouse.UI_Component_Mouse_C.UpdateImage // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Mouse.UI_Component_Mouse_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void RefreshMouseUIImpl(struct TArray<struct FInputChord>& InInputChordArray, enum class ESolarTablesEnum_InputTriggerType InInputTrigger); // Function UI_Component_Mouse.UI_Component_Mouse_C.RefreshMouseUIImpl // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateMouseType(struct FKey InKey); // Function UI_Component_Mouse.UI_Component_Mouse_C.UpdateMouseType // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Mouse(int32_t EntryPoint); // Function UI_Component_Mouse.UI_Component_Mouse_C.ExecuteUbergraph_UI_Component_Mouse // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

