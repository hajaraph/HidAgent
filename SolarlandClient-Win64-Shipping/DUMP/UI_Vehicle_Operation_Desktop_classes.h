// WidgetBlueprintGeneratedClass UI_Vehicle_Operation_Desktop.UI_Vehicle_Operation_Desktop_C
// Size: 0x659 (Inherited: 0x630)
struct UUI_Vehicle_Operation_Desktop_C : USolarVehicleOperationWidgetPC {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x630(0x08)
	struct USubUI_Item_Desktop_C* SubUI_Item_Desktop_2; // 0x638(0x08)
	struct USubUI_Item_Desktop_C* SubUI_Item_Desktop_3; // 0x640(0x08)
	struct USubUI_Item_Desktop_C* SubUI_Item_Desktop_4; // 0x648(0x08)
	struct UUI_ItemRecommend_Desktop_C* UI_ItemRecommend_Desktop; // 0x650(0x08)
	bool IsAll; // 0x658(0x01)

	void SetState(bool IsAll); // Function UI_Vehicle_Operation_Desktop.UI_Vehicle_Operation_Desktop_C.SetState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetStateBPImplement(enum class ESolarITemHUDStyle InStyle); // Function UI_Vehicle_Operation_Desktop.UI_Vehicle_Operation_Desktop_C.SetStateBPImplement // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Vehicle_Operation_Desktop(int32_t EntryPoint); // Function UI_Vehicle_Operation_Desktop.UI_Vehicle_Operation_Desktop_C.ExecuteUbergraph_UI_Vehicle_Operation_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

