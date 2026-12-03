// WidgetBlueprintGeneratedClass UI_Tornado.UI_Tornado_C
// Size: 0x680 (Inherited: 0x668)
struct UUI_Tornado_C : UTornadoWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x668(0x08)
	struct UImage* Img_Icon; // 0x670(0x08)
	struct UCanvasPanel* Panel_Progress; // 0x678(0x08)

	bool BP_IsNotSelectableOrNavigable(); // Function UI_Tornado.UI_Tornado_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_Tornado.UI_Tornado_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_Tornado.UI_Tornado_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_Tornado.UI_Tornado_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_Tornado.UI_Tornado_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Tornado(int32_t EntryPoint); // Function UI_Tornado.UI_Tornado_C.ExecuteUbergraph_UI_Tornado // (Final|UbergraphFunction) // @ game+0x5764a50
};

