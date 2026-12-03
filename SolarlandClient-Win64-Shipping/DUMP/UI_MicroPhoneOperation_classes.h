// WidgetBlueprintGeneratedClass UI_MicroPhoneOperation.UI_MicroPhoneOperation_C
// Size: 0x6a3 (Inherited: 0x628)
struct UUI_MicroPhoneOperation_C : UMicroPhoneOperationBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x628(0x08)
	struct UHorizontalBox* HorizontalBox_129; // 0x630(0x08)
	struct UImage* img_MicroPhone_Bg_Slc; // 0x638(0x08)
	struct UImage* img_on_Bg; // 0x640(0x08)
	struct UImage* img_on_Bg_2; // 0x648(0x08)
	struct UImage* img_Speaker_Bg_Slc; // 0x650(0x08)
	struct UCanvasPanel* Panel_Phone; // 0x658(0x08)
	struct UImage* TabMicroPhoneImg; // 0x660(0x08)
	struct UImage* TabSpeakerImg; // 0x668(0x08)
	struct UVerticalBox* Vertical; // 0x670(0x08)
	struct UObject* ImgClose; // 0x678(0x08)
	struct UObject* SpeakImgOn; // 0x680(0x08)
	struct UObject* SpeakImgOff; // 0x688(0x08)
	struct UObject* MicroImgOn; // 0x690(0x08)
	struct UObject* MicroImgOff; // 0x698(0x08)
	bool CanUpdateHoldingUI; // 0x6a0(0x01)
	enum class E_Type_HUD_Settings HudSettingType; // 0x6a1(0x01)
	enum class E_MIcSpeakerStateEnum State; // 0x6a2(0x01)

	struct FEventReply OnMouseButtonDownEvent_E34E857E4B380A343E1E41A7B460B3A2(struct FGeometry MyGeometry, struct FPointerEvent& MouseEvent); // DelegateFunction UI_MicroPhoneOperation.UI_MicroPhoneOperation_C.OnMouseButtonDownEvent_E34E857E4B380A343E1E41A7B460B3A2 // (Public|Delegate|HasOutParms) // @ game+0xe00ac0
	struct FEventReply OnMouseButtonDownEvent_1DBB689945C555B91CCB15A77FCD352D(struct FGeometry MyGeometry, struct FPointerEvent& MouseEvent); // DelegateFunction UI_MicroPhoneOperation.UI_MicroPhoneOperation_C.OnMouseButtonDownEvent_1DBB689945C555B91CCB15A77FCD352D // (Public|Delegate|HasOutParms) // @ game+0xe00ac0
	void Destruct(); // Function UI_MicroPhoneOperation.UI_MicroPhoneOperation_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void CloseMicOperator(); // Function UI_MicroPhoneOperation.UI_MicroPhoneOperation_C.CloseMicOperator // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_MicroPhoneOperation.UI_MicroPhoneOperation_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnSolarUIOpened(); // Function UI_MicroPhoneOperation.UI_MicroPhoneOperation_C.OnSolarUIOpened // (Native|Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void CloseSpeakOperator(); // Function UI_MicroPhoneOperation.UI_MicroPhoneOperation_C.CloseSpeakOperator // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ReceiveWidgetGroupForceHide(enum class EUIWidgetName InWidgetName); // Function UI_MicroPhoneOperation.UI_MicroPhoneOperation_C.ReceiveWidgetGroupForceHide // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_MicroPhoneOperation.UI_MicroPhoneOperation_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void BpUpdateMicSpeakerShow(enum class E_MIcSpeakerStateEnum State); // Function UI_MicroPhoneOperation.UI_MicroPhoneOperation_C.BpUpdateMicSpeakerShow // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CanUpdateChatHolding(bool& bCanUpdate); // Function UI_MicroPhoneOperation.UI_MicroPhoneOperation_C.CanUpdateChatHolding // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_MicroPhoneOperation.UI_MicroPhoneOperation_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_MicroPhoneOperation(int32_t EntryPoint); // Function UI_MicroPhoneOperation.UI_MicroPhoneOperation_C.ExecuteUbergraph_UI_MicroPhoneOperation // (Final|UbergraphFunction) // @ game+0x5764a50
};

