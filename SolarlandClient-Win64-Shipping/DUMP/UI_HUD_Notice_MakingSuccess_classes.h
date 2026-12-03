// WidgetBlueprintGeneratedClass UI_HUD_Notice_MakingSuccess.UI_HUD_Notice_MakingSuccess_C
// Size: 0x6c8 (Inherited: 0x698)
struct UUI_HUD_Notice_MakingSuccess_C : UUIFabricationDeviceNotice {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x698(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x6a0(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6a8(0x08)
	struct UImage* Img_Txt_bg; // 0x6b0(0x08)
	struct UListView* ItemList; // 0x6b8(0x08)
	struct USolarRichTextBlock* Txt_Battle_Notice; // 0x6c0(0x08)

	void OnInitialized(); // Function UI_HUD_Notice_MakingSuccess.UI_HUD_Notice_MakingSuccess_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SetItemToList(int32_t Index, int32_t ItemID); // Function UI_HUD_Notice_MakingSuccess.UI_HUD_Notice_MakingSuccess_C.SetItemToList // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_HUD_Notice_MakingSuccess.UI_HUD_Notice_MakingSuccess_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_Notice_MakingSuccess.UI_HUD_Notice_MakingSuccess_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_Notice_MakingSuccess.UI_HUD_Notice_MakingSuccess_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HUD_Notice_MakingSuccess.UI_HUD_Notice_MakingSuccess_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HUD_Notice_MakingSuccess.UI_HUD_Notice_MakingSuccess_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_MakingSuccess(int32_t EntryPoint); // Function UI_HUD_Notice_MakingSuccess.UI_HUD_Notice_MakingSuccess_C.ExecuteUbergraph_UI_HUD_Notice_MakingSuccess // (Final|UbergraphFunction) // @ game+0x5764a50
};

