// WidgetBlueprintGeneratedClass UI_Common_Transition_Anim_03.UI_Common_Transition_Anim_03_C
// Size: 0x628 (Inherited: 0x608)
struct UUI_Common_Transition_Anim_03_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x610(0x08)
	struct FMulticastInlineDelegate CloseLoadingEvent; // 0x618(0x10)

	bool SetLoadingTransitionCallback(struct FDelegate& InCallback); // Function UI_Common_Transition_Anim_03.UI_Common_Transition_Anim_03_C.SetLoadingTransitionCallback // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetTransitionAnimation(); // Function UI_Common_Transition_Anim_03.UI_Common_Transition_Anim_03_C.GetTransitionAnimation // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function UI_Common_Transition_Anim_03.UI_Common_Transition_Anim_03_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SequenceEvent__ENTRYPOINTUI_Common_Transition_Anim_03_1(); // Function UI_Common_Transition_Anim_03.UI_Common_Transition_Anim_03_C.SequenceEvent__ENTRYPOINTUI_Common_Transition_Anim_03_1 // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SequenceEvent_1(); // Function UI_Common_Transition_Anim_03.UI_Common_Transition_Anim_03_C.SequenceEvent_1 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Common_Transition_Anim_03.UI_Common_Transition_Anim_03_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Common_Transition_Anim_03(int32_t EntryPoint); // Function UI_Common_Transition_Anim_03.UI_Common_Transition_Anim_03_C.ExecuteUbergraph_UI_Common_Transition_Anim_03 // (Final|UbergraphFunction) // @ game+0x5764a50
	void CloseLoadingEvent__DelegateSignature(); // Function UI_Common_Transition_Anim_03.UI_Common_Transition_Anim_03_C.CloseLoadingEvent__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

