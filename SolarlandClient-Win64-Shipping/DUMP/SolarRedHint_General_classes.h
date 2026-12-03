// WidgetBlueprintGeneratedClass SolarRedHint_General.SolarRedHint_General_C
// Size: 0x63e (Inherited: 0x608)
struct USolarRedHint_General_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Number_Loop; // 0x610(0x08)
	struct UImage* Img_HintPoint; // 0x618(0x08)
	struct UImage* Img_HintPoint_Num; // 0x620(0x08)
	struct UTextBlock* Text_HintNum; // 0x628(0x08)
	int64_t HintKey; // 0x630(0x08)
	enum class ERedHintPath HintPath; // 0x638(0x01)
	bool IsAutoRefresh; // 0x639(0x01)
	enum class E_Type_RedHint Type; // 0x63a(0x01)
	bool UseNewHintPath; // 0x63b(0x01)
	enum class E_RedHintPath_New HintPathNew; // 0x63c(0x01)
	bool IsPC; // 0x63d(0x01)

	void Destruct(); // Function SolarRedHint_General.SolarRedHint_General_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnSetHintDataCompleteCopy(); // Function SolarRedHint_General.SolarRedHint_General_C.OnSetHintDataCompleteCopy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnInitialized(); // Function SolarRedHint_General.SolarRedHint_General_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ConstructCopy(); // Function SolarRedHint_General.SolarRedHint_General_C.ConstructCopy // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function SolarRedHint_General.SolarRedHint_General_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void OnSetHintDataComplete(); // Function SolarRedHint_General.SolarRedHint_General_C.OnSetHintDataComplete // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void SetStyle(enum class E_Type_RedHint Type); // Function SolarRedHint_General.SolarRedHint_General_C.SetStyle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetHintData(int64_t Key, enum class ERedHintPath Path, bool bAutoRefresh, enum class E_Type_RedHint Type, bool bNewHintPath, enum class E_RedHintPath_New NewPath); // Function SolarRedHint_General.SolarRedHint_General_C.SetHintData // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function SolarRedHint_General.SolarRedHint_General_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function SolarRedHint_General.SolarRedHint_General_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function SolarRedHint_General.SolarRedHint_General_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_SolarRedHint_General(int32_t EntryPoint); // Function SolarRedHint_General.SolarRedHint_General_C.ExecuteUbergraph_SolarRedHint_General // (Final|UbergraphFunction) // @ game+0x5764a50
};

