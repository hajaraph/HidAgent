// WidgetBlueprintGeneratedClass UI_Map_MakeList.UI_Map_MakeList_C
// Size: 0x628 (Inherited: 0x608)
struct UUI_Map_MakeList_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Btn_ClearSelect; // 0x610(0x08)
	struct UTileView* List_MakeItem; // 0x618(0x08)
	struct UUI_Component_Tips_HUD_C* UI_Component_Tips_HUD; // 0x620(0x08)

	struct FString GetModuleName(); // Function UI_Map_MakeList.UI_Map_MakeList_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void Construct(); // Function UI_Map_MakeList.UI_Map_MakeList_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Map_MakeList(int32_t EntryPoint); // Function UI_Map_MakeList.UI_Map_MakeList_C.ExecuteUbergraph_UI_Map_MakeList // (Final|UbergraphFunction) // @ game+0x5764a50
};

