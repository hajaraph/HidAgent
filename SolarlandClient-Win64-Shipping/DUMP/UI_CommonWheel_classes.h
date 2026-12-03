// WidgetBlueprintGeneratedClass UI_CommonWheel.UI_CommonWheel_C
// Size: 0x9c1 (Inherited: 0x870)
struct UUI_CommonWheel_C : UActionWheelWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x870(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x878(0x08)
	struct UMaterialInstanceDynamic* BgMaterial; // 0x880(0x08)
	int32_t ItemCount; // 0x888(0x04)
	char pad_88C[0x4]; // 0x88c(0x04)
	struct TArray<struct UUI_WheelItem_C*> WheelItems_1; // 0x890(0x10)
	enum class EActionWheelCommandType Style; // 0x8a0(0x01)
	char pad_8A1[0x3]; // 0x8a1(0x03)
	struct FActionWheelStyle ColorStyle; // 0x8a4(0xb4)
	bool UserCanceled; // 0x958(0x01)
	bool bIsEmpty; // 0x959(0x01)
	char pad_95A[0x6]; // 0x95a(0x06)
	struct FMulticastInlineDelegate OnVisible; // 0x960(0x10)
	struct TMap<int32_t, struct UTexture2D*> WheelLineTextures; // 0x970(0x50)
	bool bUseArrow; // 0x9c0(0x01)

	struct FVector2D GetWorldMarkDotTargetPosition(); // Function UI_CommonWheel.UI_CommonWheel_C.GetWorldMarkDotTargetPosition // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ResetWheelItem(struct UActionWheelItem*& WheelItem); // Function UI_CommonWheel.UI_CommonWheel_C.ResetWheelItem // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Set Crosshair Visible(bool bShow); // Function UI_CommonWheel.UI_CommonWheel_C.Set Crosshair Visible // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetEachItemAlpha(float Alpha, struct UActionWheelItem* WheelItem); // Function UI_CommonWheel.UI_CommonWheel_C.SetEachItemAlpha // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetActionWheelCommandByType(int32_t Index, struct FActionWheelCommand& ActionWheelCommand); // Function UI_CommonWheel.UI_CommonWheel_C.GetActionWheelCommandByType // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateLastSelectedIndex(struct FString ItemID, int32_t GroupID); // Function UI_CommonWheel.UI_CommonWheel_C.UpdateLastSelectedIndex // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetPosition(float Radius, float Angle, struct FVector2D& Position); // Function UI_CommonWheel.UI_CommonWheel_C.GetPosition // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_CommonWheel.UI_CommonWheel_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnActionWheelOpened(); // Function UI_CommonWheel.UI_CommonWheel_C.OnActionWheelOpened // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnActionWheelClosed(); // Function UI_CommonWheel.UI_CommonWheel_C.OnActionWheelClosed // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnCancel(); // Function UI_CommonWheel.UI_CommonWheel_C.OnCancel // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateQuickItemEvent(struct UObject* Publisher, struct UObject* Payload, struct TArray<struct FString>& MetaData); // Function UI_CommonWheel.UI_CommonWheel_C.UpdateQuickItemEvent // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_CommonWheel.UI_CommonWheel_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_CommonWheel(int32_t EntryPoint); // Function UI_CommonWheel.UI_CommonWheel_C.ExecuteUbergraph_UI_CommonWheel // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
	void OnVisible__DelegateSignature(bool IsVisible); // Function UI_CommonWheel.UI_CommonWheel_C.OnVisible__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

