// WidgetBlueprintGeneratedClass UI_HUD_Pickup_List.UI_HUD_Pickup_List_C
// Size: 0x7e4 (Inherited: 0x7d8)
struct UUI_HUD_Pickup_List_C : UPickupListWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x7d8(0x08)
	float MarkHeightOverride; // 0x7e0(0x04)

	void SetMarkBg(float InHeightOverride); // Function UI_HUD_Pickup_List.UI_HUD_Pickup_List_C.SetMarkBg // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Pickup_List.UI_HUD_Pickup_List_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_Pickup_List.UI_HUD_Pickup_List_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__ItemList_K2Node_ComponentBoundEvent_1_SimpleListItemEventDynamic__DelegateSignature(struct UObject* Item); // Function UI_HUD_Pickup_List.UI_HUD_Pickup_List_C.BndEvt__ItemList_K2Node_ComponentBoundEvent_1_SimpleListItemEventDynamic__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__ItemList_K2Node_ComponentBoundEvent_2_OnListItemSelectionChangedDynamic__DelegateSignature(struct UObject* Item, bool bIsSelected); // Function UI_HUD_Pickup_List.UI_HUD_Pickup_List_C.BndEvt__ItemList_K2Node_ComponentBoundEvent_2_OnListItemSelectionChangedDynamic__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Pickup_List(int32_t EntryPoint); // Function UI_HUD_Pickup_List.UI_HUD_Pickup_List_C.ExecuteUbergraph_UI_HUD_Pickup_List // (Final|UbergraphFunction) // @ game+0x5764a50
};

