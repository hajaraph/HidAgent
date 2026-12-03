// WidgetBlueprintGeneratedClass UI_Settings_Item_Title.UI_Settings_Item_Title_C
// Size: 0x628 (Inherited: 0x608)
struct UUI_Settings_Item_Title_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USizeBox* SizeBox; // 0x610(0x08)
	struct USolarTextBlock* Text_Title; // 0x618(0x08)
	bool IsFristTitle; // 0x620(0x01)
	char pad_621[0x3]; // 0x621(0x03)
	int32_t TitleID; // 0x624(0x04)

	void OnSelection(); // Function UI_Settings_Item_Title.UI_Settings_Item_Title_C.OnSelection // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ClearSelection(); // Function UI_Settings_Item_Title.UI_Settings_Item_Title_C.ClearSelection // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetTitleText(struct FText InText); // Function UI_Settings_Item_Title.UI_Settings_Item_Title_C.SetTitleText // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetFristTitle(bool IsFristTitle); // Function UI_Settings_Item_Title.UI_Settings_Item_Title_C.SetFristTitle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetTitle(int32_t InLocID); // Function UI_Settings_Item_Title.UI_Settings_Item_Title_C.SetTitle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Settings_Item_Title.UI_Settings_Item_Title_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Settings_Item_Title(int32_t EntryPoint); // Function UI_Settings_Item_Title.UI_Settings_Item_Title_C.ExecuteUbergraph_UI_Settings_Item_Title // (Final|UbergraphFunction) // @ game+0x5764a50
};

