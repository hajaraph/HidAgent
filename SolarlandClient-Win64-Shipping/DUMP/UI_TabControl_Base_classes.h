// WidgetBlueprintGeneratedClass UI_TabControl_Base.UI_TabControl_Base_C
// Size: 0x738 (Inherited: 0x608)
struct UUI_TabControl_Base_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	enum class E_TabStyle Style; // 0x610(0x01)
	char pad_611[0x7]; // 0x611(0x07)
	struct UWidgetSwitcher* BindSwitcher; // 0x618(0x08)
	struct FString DefaultSelection; // 0x620(0x10)
	struct TMap<struct FString, struct FS_TabItem> QueryItem_base; // 0x630(0x50)
	struct TMap<struct FString, struct UBP_TabItemObj_C*> QueryItem; // 0x680(0x50)
	struct FMulticastInlineDelegate OnActiveTabChanged; // 0x6d0(0x10)
	struct UListView* BindList; // 0x6e0(0x08)
	struct FVector2D ItemDefaultSize; // 0x6e8(0x08)
	struct TArray<struct FS_TabItem> PresetItems; // 0x6f0(0x10)
	struct TArray<struct FS_TabItem> Items; // 0x700(0x10)
	struct FString CurrentSelection; // 0x710(0x10)
	bool IsDisableScroll; // 0x720(0x01)
	bool IsEnableController; // 0x721(0x01)
	enum class E_TabLevel TabLevel; // 0x722(0x01)
	bool bCustomLoad; // 0x723(0x01)
	char pad_724[0x4]; // 0x724(0x04)
	struct FMulticastInlineDelegate OnTabClicked; // 0x728(0x10)

	void Destruct(); // Function UI_TabControl_Base.UI_TabControl_Base_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_TabControl_Base.UI_TabControl_Base_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnDeinitialize(); // Function UI_TabControl_Base.UI_TabControl_Base_C.OnDeinitialize // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function UI_TabControl_Base.UI_TabControl_Base_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_TabControl_Base.UI_TabControl_Base_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void CallPreItemsNumChange(int32_t ItemsNum, struct FVector2D& Size); // Function UI_TabControl_Base.UI_TabControl_Base_C.CallPreItemsNumChange // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreItemsNumChange(int32_t ItemsNum, struct FVector2D& Size); // Function UI_TabControl_Base.UI_TabControl_Base_C.PreItemsNumChange // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetIsControllerEnabled(bool IsEnable); // Function UI_TabControl_Base.UI_TabControl_Base_C.SetIsControllerEnabled // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Onitemschane(); // Function UI_TabControl_Base.UI_TabControl_Base_C.Onitemschane // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetBindListView(struct UListView*& NewParam); // Function UI_TabControl_Base.UI_TabControl_Base_C.GetBindListView // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSelectedIndexPrev(); // Function UI_TabControl_Base.UI_TabControl_Base_C.SetSelectedIndexPrev // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSelectedIndexNext(); // Function UI_TabControl_Base.UI_TabControl_Base_C.SetSelectedIndexNext // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void AddItemByItemData(struct FS_TabItem TabData, bool& Success); // Function UI_TabControl_Base.UI_TabControl_Base_C.AddItemByItemData // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void AddSizedItem(struct FString Key, struct FString Text, struct UObject* Icon, struct FS_HintData HintDotData, struct UWidget* LinkWidget, struct FVector2D Szie, bool& Success); // Function UI_TabControl_Base.UI_TabControl_Base_C.AddSizedItem // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReviseItem(struct FString Key, struct FString Text, struct UObject* Icon, struct FS_HintData HintDotData, struct UWidget* LinkWidget, bool& Success); // Function UI_TabControl_Base.UI_TabControl_Base_C.ReviseItem // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshAllItems(); // Function UI_TabControl_Base.UI_TabControl_Base_C.RefreshAllItems // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InsertItem(int32_t Index, struct FString Key, struct FString Text, struct UObject* Icon, struct FS_HintData HintDotData, struct UWidget* LinkWidget); // Function UI_TabControl_Base.UI_TabControl_Base_C.InsertItem // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void AddItemByPreset(struct FS_TabItem& S_TabItem); // Function UI_TabControl_Base.UI_TabControl_Base_C.AddItemByPreset // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BindChildWidget(); // Function UI_TabControl_Base.UI_TabControl_Base_C.BindChildWidget // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBindWidget(struct UListView*& BindList); // Function UI_TabControl_Base.UI_TabControl_Base_C.SetBindWidget // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ScrollToItem(struct FString Key, bool Active, float InScrollOffset); // Function UI_TabControl_Base.UI_TabControl_Base_C.ScrollToItem // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ClearItems(); // Function UI_TabControl_Base.UI_TabControl_Base_C.ClearItems // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetStyle(); // Function UI_TabControl_Base.UI_TabControl_Base_C.SetStyle // (Private|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetKeys(struct TArray<struct FString>& Keys); // Function UI_TabControl_Base.UI_TabControl_Base_C.GetKeys // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void AddPresetItem(); // Function UI_TabControl_Base.UI_TabControl_Base_C.AddPresetItem // (Private|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetActiveTab(struct FString Key, bool& Success); // Function UI_TabControl_Base.UI_TabControl_Base_C.SetActiveTab // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetLinkedWidgetByKey(struct FString Key, struct UWidget*& Widget); // Function UI_TabControl_Base.UI_TabControl_Base_C.GetLinkedWidgetByKey // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RemoveItem(struct FString Key, bool& Success); // Function UI_TabControl_Base.UI_TabControl_Base_C.RemoveItem // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void AddItem(struct FString Key, struct FString Text, struct UObject* Icon, struct FS_HintData HintDotData, struct UWidget* LinkWidget, bool& Success); // Function UI_TabControl_Base.UI_TabControl_Base_C.AddItem // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnItemClicked(struct UObject* Item); // Function UI_TabControl_Base.UI_TabControl_Base_C.OnItemClicked // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnItemSelected(struct UObject* Item, bool bIsSelected); // Function UI_TabControl_Base.UI_TabControl_Base_C.OnItemSelected // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemIsHoveredChanged_Event(struct UObject* Item, bool bIsHovered); // Function UI_TabControl_Base.UI_TabControl_Base_C.BP_OnItemIsHoveredChanged_Event // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_TabControl_Base.UI_TabControl_Base_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TabControl_Base(int32_t EntryPoint); // Function UI_TabControl_Base.UI_TabControl_Base_C.ExecuteUbergraph_UI_TabControl_Base // (Final|UbergraphFunction) // @ game+0x5764a50
	void OnTabClicked__DelegateSignature(struct FString Key, int32_t Index); // Function UI_TabControl_Base.UI_TabControl_Base_C.OnTabClicked__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnActiveTabChanged__DelegateSignature(struct FString Key, int32_t Index); // Function UI_TabControl_Base.UI_TabControl_Base_C.OnActiveTabChanged__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

