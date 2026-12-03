// WidgetBlueprintGeneratedClass UI_BackPack_Capacity_Slot_Desktop.UI_BackPack_Capacity_Slot_Desktop_C
// Size: 0x63a (Inherited: 0x610)
struct UUI_BackPack_Capacity_Slot_Desktop_C : UUIBackpackCapacitySlot {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x610(0x08)
	struct UImage* Img_Box; // 0x618(0x08)
	struct UImage* Img_Grid; // 0x620(0x08)
	struct UImage* Img_Lock; // 0x628(0x08)
	struct USizeBox* Size_Capacity; // 0x630(0x08)
	enum class EBackpackCapacityState CapacityState; // 0x638(0x01)
	bool IsNomal; // 0x639(0x01)

	void SetCapcityStateColor(enum class EBackpackCapacityState CapacityState, bool IsNomals); // Function UI_BackPack_Capacity_Slot_Desktop.UI_BackPack_Capacity_Slot_Desktop_C.SetCapcityStateColor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BackPack_Capacity_Slot_Desktop.UI_BackPack_Capacity_Slot_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_SetCapcityState(enum class EBackpackCapacityState State, bool bIsFull); // Function UI_BackPack_Capacity_Slot_Desktop.UI_BackPack_Capacity_Slot_Desktop_C.BP_SetCapcityState // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BackPack_Capacity_Slot_Desktop(int32_t EntryPoint); // Function UI_BackPack_Capacity_Slot_Desktop.UI_BackPack_Capacity_Slot_Desktop_C.ExecuteUbergraph_UI_BackPack_Capacity_Slot_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

