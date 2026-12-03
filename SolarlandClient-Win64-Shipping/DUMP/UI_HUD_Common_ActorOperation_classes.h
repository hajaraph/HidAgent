// WidgetBlueprintGeneratedClass UI_HUD_Common_ActorOperation.UI_HUD_Common_ActorOperation_C
// Size: 0x6f9 (Inherited: 0x6b0)
struct UUI_HUD_Common_ActorOperation_C : UHUD_WorldMarkOperation {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6b0(0x08)
	struct UUI_Component_HUDBlur_C* Blur_Mask; // 0x6b8(0x08)
	struct UCanvasPanel* CanvasPanel_lineLigature; // 0x6c0(0x08)
	struct UImage* Img_Key; // 0x6c8(0x08)
	struct UUI_KeyPrompt_C* Key_Mark; // 0x6d0(0x08)
	struct USolarTextBlock* Text_MarkDone; // 0x6d8(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt; // 0x6e0(0x08)
	struct UVerticalBox* Vertical_KeyPromt; // 0x6e8(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_ObjectInfo; // 0x6f0(0x08)
	bool IsMobilePlatform; // 0x6f8(0x01)

	void OnRefreshWorldMarkOperationWidgetExtraText(struct FString ExtraText); // Function UI_HUD_Common_ActorOperation.UI_HUD_Common_ActorOperation_C.OnRefreshWorldMarkOperationWidgetExtraText // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnRefreshWorldMarkOperationWidget(struct FWorldMarkOperationData& OperationData, bool IsNewOperationData); // Function UI_HUD_Common_ActorOperation.UI_HUD_Common_ActorOperation_C.OnRefreshWorldMarkOperationWidget // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void OnExpressStateChanged(struct ASolarCharacter* InCharacter); // Function UI_HUD_Common_ActorOperation.UI_HUD_Common_ActorOperation_C.OnExpressStateChanged // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void OnExpressProgressChanged(struct ASolarCharacter* InCharacter, bool bInProgress); // Function UI_HUD_Common_ActorOperation.UI_HUD_Common_ActorOperation_C.OnExpressProgressChanged // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_HUD_Common_ActorOperation.UI_HUD_Common_ActorOperation_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void ResetLineStartPosition(enum class EWorldMarkOperationBottomHalfStyle WidgetStyle); // Function UI_HUD_Common_ActorOperation.UI_HUD_Common_ActorOperation_C.ResetLineStartPosition // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Common_ActorOperation.UI_HUD_Common_ActorOperation_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Common_ActorOperation(int32_t EntryPoint); // Function UI_HUD_Common_ActorOperation.UI_HUD_Common_ActorOperation_C.ExecuteUbergraph_UI_HUD_Common_ActorOperation // (Final|UbergraphFunction) // @ game+0x5764a50
};

