// WidgetBlueprintGeneratedClass UI_PokeBall_HUD.UI_PokeBall_HUD_C
// Size: 0x6c9 (Inherited: 0x680)
struct UUI_PokeBall_HUD_C : UBuddyBackpack {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x680(0x08)
	struct UImage* Img_BuddyBg; // 0x688(0x08)
	struct UImage* Img_CancelBox; // 0x690(0x08)
	struct UImage* Img_Open; // 0x698(0x08)
	struct UCanvasPanel* Panel_Arrow; // 0x6a0(0x08)
	struct UCanvasPanel* Panel_Guide; // 0x6a8(0x08)
	struct UCanvasPanel* Panel_PokeBall; // 0x6b0(0x08)
	struct UWidgetSwitcher* Switcher_Arrow; // 0x6b8(0x08)
	struct UWidgetSwitcher* NewVar_1; // 0x6c0(0x08)
	bool IsEmpty; // 0x6c8(0x01)

	void UpdateEmptyState(bool IsEmpty); // Function UI_PokeBall_HUD.UI_PokeBall_HUD_C.UpdateEmptyState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateExpandState(bool IsOpen); // Function UI_PokeBall_HUD.UI_PokeBall_HUD_C.UpdateExpandState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_PokeBall_HUD.UI_PokeBall_HUD_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnExpandStateChange(bool bExpand); // Function UI_PokeBall_HUD.UI_PokeBall_HUD_C.OnExpandStateChange // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnItemEmptyStateChange(bool bEmpty); // Function UI_PokeBall_HUD.UI_PokeBall_HUD_C.OnItemEmptyStateChange // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_PokeBall_HUD(int32_t EntryPoint); // Function UI_PokeBall_HUD.UI_PokeBall_HUD_C.ExecuteUbergraph_UI_PokeBall_HUD // (Final|UbergraphFunction) // @ game+0x5764a50
};

