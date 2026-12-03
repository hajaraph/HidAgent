// WidgetBlueprintGeneratedClass UI_HUD_Component_Tips_AttirbuteSlot.UI_HUD_Component_Tips_AttirbuteSlot_C
// Size: 0x639 (Inherited: 0x620)
struct UUI_HUD_Component_Tips_AttirbuteSlot_C : UHUDTipsAttributeSlotWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x620(0x08)
	struct USizeBox* Size_Info; // 0x628(0x08)
	struct UWidgetSwitcher* Switcher_State; // 0x630(0x08)
	enum class ETEUILockState LockState; // 0x638(0x01)

	void SetUnlock(enum class ETEUILockState InLockState); // Function UI_HUD_Component_Tips_AttirbuteSlot.UI_HUD_Component_Tips_AttirbuteSlot_C.SetUnlock // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Component_Tips_AttirbuteSlot.UI_HUD_Component_Tips_AttirbuteSlot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetState(enum class ETEUILockState InLockState); // Function UI_HUD_Component_Tips_AttirbuteSlot.UI_HUD_Component_Tips_AttirbuteSlot_C.SetState // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Component_Tips_AttirbuteSlot(int32_t EntryPoint); // Function UI_HUD_Component_Tips_AttirbuteSlot.UI_HUD_Component_Tips_AttirbuteSlot_C.ExecuteUbergraph_UI_HUD_Component_Tips_AttirbuteSlot // (Final|UbergraphFunction) // @ game+0x5764a50
};

