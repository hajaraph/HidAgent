// WidgetBlueprintGeneratedClass HUD_Sperated_Pickup.HUD_Sperated_Pickup_C
// Size: 0x638 (Inherited: 0x608)
struct UHUD_Sperated_Pickup_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UCanvasPanel* Panel_PickUpList; // 0x610(0x08)
	struct UCanvasPanel* Panel_PickUpList_hand; // 0x618(0x08)
	struct UUI_HUD_Pickup_List_C* PickupList; // 0x620(0x08)
	struct UUI_PickUpButton_C* UI_PickUpButton; // 0x628(0x08)
	float BoxMarkPanelHeight; // 0x630(0x04)
	float ListMarkPanelHeight; // 0x634(0x04)

	void SetMarkBgState(float BoxMarkPanelHeight, float ListMarkPanelHeight); // Function HUD_Sperated_Pickup.HUD_Sperated_Pickup_C.SetMarkBgState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function HUD_Sperated_Pickup.HUD_Sperated_Pickup_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_HUD_Sperated_Pickup(int32_t EntryPoint); // Function HUD_Sperated_Pickup.HUD_Sperated_Pickup_C.ExecuteUbergraph_HUD_Sperated_Pickup // (Final|UbergraphFunction) // @ game+0x5764a50
};

