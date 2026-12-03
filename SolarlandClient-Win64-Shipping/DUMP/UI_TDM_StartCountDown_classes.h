// WidgetBlueprintGeneratedClass UI_TDM_StartCountDown.UI_TDM_StartCountDown_C
// Size: 0x708 (Inherited: 0x6e8)
struct UUI_TDM_StartCountDown_C : UUINotice_CountDown {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6e8(0x08)
	struct UWidgetAnimation* CDAnim; // 0x6f0(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6f8(0x08)
	struct USolarRichTextBlock* Txt_Waiti; // 0x700(0x08)

	struct UWidgetAnimation* GetCDAnim(); // Function UI_TDM_StartCountDown.UI_TDM_StartCountDown_C.GetCDAnim // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_TDM_StartCountDown.UI_TDM_StartCountDown_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void NewFunction_1(struct UObject* Object); // Function UI_TDM_StartCountDown.UI_TDM_StartCountDown_C.NewFunction_1 // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_TDM_StartCountDown.UI_TDM_StartCountDown_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_OnNoticeShow(); // Function UI_TDM_StartCountDown.UI_TDM_StartCountDown_C.BP_OnNoticeShow // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_TDM_StartCountDown(int32_t EntryPoint); // Function UI_TDM_StartCountDown.UI_TDM_StartCountDown_C.ExecuteUbergraph_UI_TDM_StartCountDown // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

