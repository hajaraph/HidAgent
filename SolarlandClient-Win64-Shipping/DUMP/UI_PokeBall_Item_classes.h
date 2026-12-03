// WidgetBlueprintGeneratedClass UI_PokeBall_Item.UI_PokeBall_Item_C
// Size: 0x6b6 (Inherited: 0x650)
struct UUI_PokeBall_Item_C : UBuddyBackpackItem {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x650(0x08)
	struct UWidgetAnimation* Anim_Refresh; // 0x658(0x08)
	struct UImage* Img_Arrow; // 0x660(0x08)
	struct UImage* Img_Mask; // 0x668(0x08)
	struct UImage* Img_PokeBg; // 0x670(0x08)
	struct UGaugeImage_C* Img_ShortCD; // 0x678(0x08)
	struct UOverlay* Overlay_LongCD; // 0x680(0x08)
	struct UCanvasPanel* Panel_Forbid; // 0x688(0x08)
	struct UCanvasPanel* Panel_Mask; // 0x690(0x08)
	struct UCanvasPanel* Panel_Select; // 0x698(0x08)
	struct USizeBox* Size_PokeBall; // 0x6a0(0x08)
	bool IsSelect; // 0x6a8(0x01)
	char pad_6A9[0x3]; // 0x6a9(0x03)
	float SizeHigh; // 0x6ac(0x04)
	float SizeWidth; // 0x6b0(0x04)
	bool IsBG; // 0x6b4(0x01)
	enum class ECurrentBuddyReadoutWidgetState InState; // 0x6b5(0x01)

	void UpdateItemState(enum class ECurrentBuddyReadoutWidgetState InState); // Function UI_PokeBall_Item.UI_PokeBall_Item_C.UpdateItemState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_PokeBall_Item.UI_PokeBall_Item_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_PokeBall_Item.UI_PokeBall_Item_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnItemStateChanged(enum class ECurrentBuddyReadoutWidgetState InState); // Function UI_PokeBall_Item.UI_PokeBall_Item_C.OnItemStateChanged // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetIsBuddyCurrentUseItem(bool bIsCurrentUseItem); // Function UI_PokeBall_Item.UI_PokeBall_Item_C.SetIsBuddyCurrentUseItem // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_PokeBall_Item(int32_t EntryPoint); // Function UI_PokeBall_Item.UI_PokeBall_Item_C.ExecuteUbergraph_UI_PokeBall_Item // (Final|UbergraphFunction) // @ game+0x5764a50
};

