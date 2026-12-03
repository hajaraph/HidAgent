// WidgetBlueprintGeneratedClass UI_HUD_PickupList_Box.UI_HUD_PickupList_Box_C
// Size: 0x674 (Inherited: 0x660)
struct UUI_HUD_PickupList_Box_C : UPickupTileWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x660(0x08)
	struct UWidgetAnimation* Anim_PickUpList_Box_Enter; // 0x668(0x08)
	float BoxMarkHeightOverride; // 0x670(0x04)

	bool ShouldEnableDelayAdd(); // Function UI_HUD_PickupList_Box.UI_HUD_PickupList_Box_C.ShouldEnableDelayAdd // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetMarkBg(float InHeightOverride); // Function UI_HUD_PickupList_Box.UI_HUD_PickupList_Box_C.SetMarkBg // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_PickupList_Box.UI_HUD_PickupList_Box_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_PickupList_Box.UI_HUD_PickupList_Box_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Pickup_BoxList_K2Node_ComponentBoundEvent_0_SimpleListItemEventDynamic__DelegateSignature(struct UObject* Item); // Function UI_HUD_PickupList_Box.UI_HUD_PickupList_Box_C.BndEvt__Pickup_BoxList_K2Node_ComponentBoundEvent_0_SimpleListItemEventDynamic__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_PickupList_Box(int32_t EntryPoint); // Function UI_HUD_PickupList_Box.UI_HUD_PickupList_Box_C.ExecuteUbergraph_UI_HUD_PickupList_Box // (Final|UbergraphFunction) // @ game+0x5764a50
};

