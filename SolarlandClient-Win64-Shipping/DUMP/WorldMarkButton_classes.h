// WidgetBlueprintGeneratedClass WorldMarkButton.WorldMarkButton_C
// Size: 0x7d8 (Inherited: 0x778)
struct UWorldMarkButton_C : UWorldMarkButton {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x778(0x08)
	struct UImage* Img_Cancel_Bg_Slc; // 0x780(0x08)
	struct UImage* Img_Respond_Bg_Slc; // 0x788(0x08)
	struct UImage* Normal_Bg_Cancel; // 0x790(0x08)
	struct UImage* Normal_Bg_Respond; // 0x798(0x08)
	struct UCanvasPanel* Panel_Bg_Wheel; // 0x7a0(0x08)
	struct UImage* Press_Bg; // 0x7a8(0x08)
	struct UCanvasPanel* WorldMarkBtn; // 0x7b0(0x08)
	struct FMulticastInlineDelegate OnWorldMarkDoubleClick; // 0x7b8(0x10)
	struct FMulticastInlineDelegate OnWorldMarkSingleClick; // 0x7c8(0x10)

	void OnWorldMarkSingleClick_5BB5EEA4425902C3934B8187F4D44CE1(); // Function WorldMarkButton.WorldMarkButton_C.OnWorldMarkSingleClick_5BB5EEA4425902C3934B8187F4D44CE1 // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0xe00ac0
	void OnWorldMarkDoubleClick_B91F80ED404661AEF0B4FB80B0244993(); // Function WorldMarkButton.WorldMarkButton_C.OnWorldMarkDoubleClick_B91F80ED404661AEF0B4FB80B0244993 // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0xe00ac0
	void Construct(); // Function WorldMarkButton.WorldMarkButton_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Destruct(); // Function WorldMarkButton.WorldMarkButton_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnWorldMarkDoubleRequest(); // Function WorldMarkButton.WorldMarkButton_C.OnWorldMarkDoubleRequest // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnWorldMarkSingleRequest(); // Function WorldMarkButton.WorldMarkButton_C.OnWorldMarkSingleRequest // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function WorldMarkButton.WorldMarkButton_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetIsPressed(bool bIsPressed); // Function WorldMarkButton.WorldMarkButton_C.SetIsPressed // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnIsPressedChanged(bool IsPressed); // Function WorldMarkButton.WorldMarkButton_C.OnIsPressedChanged // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnMarkButtonStateChanged(enum class EMarkButtonState NewState); // Function WorldMarkButton.WorldMarkButton_C.OnMarkButtonStateChanged // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_WorldMarkButton(int32_t EntryPoint); // Function WorldMarkButton.WorldMarkButton_C.ExecuteUbergraph_WorldMarkButton // (Final|UbergraphFunction) // @ game+0x5764a50
	void OnWorldMarkSingleClick__DelegateSignature(); // Function WorldMarkButton.WorldMarkButton_C.OnWorldMarkSingleClick__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnWorldMarkDoubleClick__DelegateSignature(); // Function WorldMarkButton.WorldMarkButton_C.OnWorldMarkDoubleClick__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

