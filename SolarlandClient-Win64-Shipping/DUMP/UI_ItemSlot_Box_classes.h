// WidgetBlueprintGeneratedClass UI_ItemSlot_Box.UI_ItemSlot_Box_C
// Size: 0xc10 (Inherited: 0xba0)
struct UUI_ItemSlot_Box_C : UPickupItemWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xba0(0x08)
	struct UCanvasPanel* Item; // 0xba8(0x08)
	struct UOverlay* Item_weapon; // 0xbb0(0x08)
	struct UCanvasPanel* Panel_Mark; // 0xbb8(0x08)
	struct UCanvasPanel* Panel_Num; // 0xbc0(0x08)
	struct UWidgetSwitcher* Switcher; // 0xbc8(0x08)
	struct UUserWidget* CardIconWidget; // 0xbd0(0x08)
	struct FMulticastInlineDelegate OnItemClicked; // 0xbd8(0x10)
	int32_t QualityStyle; // 0xbe8(0x04)
	char pad_BEC[0x4]; // 0xbec(0x04)
	struct TArray<struct TSoftObjectPtr<UTexture2D>> ImgBG; // 0xbf0(0x10)
	struct TArray<struct TSoftObjectPtr<UTexture2D>> ImgLine; // 0xc00(0x10)

	void SetLineQualityStyle(int32_t QualityStyle); // Function UI_ItemSlot_Box.UI_ItemSlot_Box_C.SetLineQualityStyle // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBGQualityStyle(int32_t QualityStyle); // Function UI_ItemSlot_Box.UI_ItemSlot_Box_C.SetBGQualityStyle // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetOtherPickupItemInternal(struct UObject* Item); // Function UI_ItemSlot_Box.UI_ItemSlot_Box_C.SetOtherPickupItemInternal // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Reset(); // Function UI_ItemSlot_Box.UI_ItemSlot_Box_C.Reset // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnCustomizedItemClicked(struct UObject* InObject); // Function UI_ItemSlot_Box.UI_ItemSlot_Box_C.OnCustomizedItemClicked // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnUpdateCustomizedItem(struct UObject* InObject); // Function UI_ItemSlot_Box.UI_ItemSlot_Box_C.OnUpdateCustomizedItem // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_ItemSlot_Box.UI_ItemSlot_Box_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PrePickupAnimationUpdate(bool bPlay); // Function UI_ItemSlot_Box.UI_ItemSlot_Box_C.PrePickupAnimationUpdate // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_ItemSlot_Box(int32_t EntryPoint); // Function UI_ItemSlot_Box.UI_ItemSlot_Box_C.ExecuteUbergraph_UI_ItemSlot_Box // (Final|UbergraphFunction) // @ game+0x5764a50
	void OnItemClicked__DelegateSignature(struct UBP_PickupEntry_C* NewParam); // Function UI_ItemSlot_Box.UI_ItemSlot_Box_C.OnItemClicked__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

