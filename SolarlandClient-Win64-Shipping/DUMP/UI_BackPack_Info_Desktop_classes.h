// WidgetBlueprintGeneratedClass UI_BackPack_Info_Desktop.UI_BackPack_Info_Desktop_C
// Size: 0x645 (Inherited: 0x608)
struct UUI_BackPack_Info_Desktop_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UCanvasPanel* Panel_Option; // 0x610(0x08)
	struct USolarTextBlock* Text_Info; // 0x618(0x08)
	struct USolarTextBlock* Text_Option_Close; // 0x620(0x08)
	struct USolarTextBlock* Text_Option_Open; // 0x628(0x08)
	struct USolarTextBlock* Text_Title; // 0x630(0x08)
	struct USolarTextBlock* Text_Title_Option; // 0x638(0x08)
	int32_t TitleID; // 0x640(0x04)
	bool IsStuck ; // 0x644(0x01)

	struct FString GetModuleName(); // Function UI_BackPack_Info_Desktop.UI_BackPack_Info_Desktop_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetView(int32_t InTitle, int32_t InContent, bool InShowOptional, int32_t InOption1_Txt, int32_t InOption2_Txt); // Function UI_BackPack_Info_Desktop.UI_BackPack_Info_Desktop_C.SetView // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BackPack_Info_Desktop.UI_BackPack_Info_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BackPack_Info_Desktop(int32_t EntryPoint); // Function UI_BackPack_Info_Desktop.UI_BackPack_Info_Desktop_C.ExecuteUbergraph_UI_BackPack_Info_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

