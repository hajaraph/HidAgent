// WidgetBlueprintGeneratedClass UI_Component_EmptyState.UI_Component_EmptyState_C
// Size: 0x678 (Inherited: 0x608)
struct UUI_Component_EmptyState_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_None; // 0x610(0x08)
	struct UNamedSlot* NamedSlot_MainTitle; // 0x618(0x08)
	struct UNamedSlot* NamedSlot_SubTxt; // 0x620(0x08)
	struct UOverlay* Overlay_Main; // 0x628(0x08)
	struct UOverlay* Overlay_Txt; // 0x630(0x08)
	struct USolarTextBlock* Text_SubNone; // 0x638(0x08)
	struct USolarTextBlock* Txt_MainNotice; // 0x640(0x08)
	bool UseSubText; // 0x648(0x01)
	char pad_649[0x7]; // 0x649(0x07)
	struct FText Text; // 0x650(0x18)
	bool UseLocID; // 0x668(0x01)
	char pad_669[0x3]; // 0x669(0x03)
	int32_t SubLocalID; // 0x66c(0x04)
	enum class ESolarSupportLanguages Preview Language; // 0x670(0x01)
	bool UseMainTxt; // 0x671(0x01)
	bool NewVar_1; // 0x672(0x01)
	char pad_673[0x1]; // 0x673(0x01)
	int32_t MainLocalID; // 0x674(0x04)

	void SetLocID(int32_t LocID, bool UseLocID); // Function UI_Component_EmptyState.UI_Component_EmptyState_C.SetLocID // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLoadAdapterSlotWidgetFinished(); // Function UI_Component_EmptyState.UI_Component_EmptyState_C.OnLoadAdapterSlotWidgetFinished // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_EmptyState.UI_Component_EmptyState_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_Component_EmptyState.UI_Component_EmptyState_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnChangeAdapterSlotWidgetParameters(struct TArray<struct FWidgetOverrideParam>& Params); // Function UI_Component_EmptyState.UI_Component_EmptyState_C.OnChangeAdapterSlotWidgetParameters // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_EmptyState(int32_t EntryPoint); // Function UI_Component_EmptyState.UI_Component_EmptyState_C.ExecuteUbergraph_UI_Component_EmptyState // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

