// WidgetBlueprintGeneratedClass UI_Backpack_PickupBubble_Desktop.UI_Backpack_PickupBubble_Desktop_C
// Size: 0x6b8 (Inherited: 0x688)
struct UUI_Backpack_PickupBubble_Desktop_C : UUIBackpackPickupBubbleWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x688(0x08)
	struct UWidgetAnimation* Anim_Picking; // 0x690(0x08)
	struct UImage* Img_Light; // 0x698(0x08)
	struct UCanvasPanel* Panel_PickingUp; // 0x6a0(0x08)
	struct FString NewVar_1; // 0x6a8(0x10)

	void PrePickupAnimationUpdate(bool bPlay); // Function UI_Backpack_PickupBubble_Desktop.UI_Backpack_PickupBubble_Desktop_C.PrePickupAnimationUpdate // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Backpack_PickupBubble_Desktop(int32_t EntryPoint); // Function UI_Backpack_PickupBubble_Desktop.UI_Backpack_PickupBubble_Desktop_C.ExecuteUbergraph_UI_Backpack_PickupBubble_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

