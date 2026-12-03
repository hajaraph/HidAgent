// WidgetBlueprintGeneratedClass UI_HUD_PickupList_Mark.UI_HUD_PickupList_Mark_C
// Size: 0x679 (Inherited: 0x650)
struct UUI_HUD_PickupList_Mark_C : UPickupMarkWindowWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x650(0x08)
	struct UImage* Img_Icon; // 0x658(0x08)
	struct UImage* Img_Line; // 0x660(0x08)
	struct USizeBox* SizeBox_Mark; // 0x668(0x08)
	bool Is Drag; // 0x670(0x01)
	bool Is Marked; // 0x671(0x01)
	char pad_672[0x2]; // 0x672(0x02)
	float HeightOverride; // 0x674(0x04)
	bool DragToArea; // 0x678(0x01)

	void SetMarkState(bool DragToArea); // Function UI_HUD_PickupList_Mark.UI_HUD_PickupList_Mark_C.SetMarkState // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetMarkBg(float InHeightOverride); // Function UI_HUD_PickupList_Mark.UI_HUD_PickupList_Mark_C.SetMarkBg // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_PickupList_Mark.UI_HUD_PickupList_Mark_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_PickupList_Mark(int32_t EntryPoint); // Function UI_HUD_PickupList_Mark.UI_HUD_PickupList_Mark_C.ExecuteUbergraph_UI_HUD_PickupList_Mark // (Final|UbergraphFunction) // @ game+0x5764a50
};

