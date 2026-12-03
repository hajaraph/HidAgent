// WidgetBlueprintGeneratedClass WorldMark.WorldMark_C
// Size: 0xdb4 (Inherited: 0xcc0)
struct UWorldMark_C : UHUD_WorldMark {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xcc0(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0xcc8(0x08)
	struct UWidgetAnimation* Anim_Mark_Enter_Warning; // 0xcd0(0x08)
	struct UWidgetAnimation* Anim_Response; // 0xcd8(0x08)
	struct UWidgetAnimation* Anim_Mark_Enter; // 0xce0(0x08)
	struct UWidgetAnimation* InitAnimation; // 0xce8(0x08)
	struct UWidgetAnimation* Anim_Mark; // 0xcf0(0x08)
	struct UCanvasPanel* CanvasPanel_2; // 0xcf8(0x08)
	struct USolarTextBlock* Distance_Common_Time_Unit; // 0xd00(0x08)
	struct USolarTextBlock* Distance_Common_Unit; // 0xd08(0x08)
	struct USolarTextBlock* Distance_Unit; // 0xd10(0x08)
	struct UImage* ImgMarkArrow; // 0xd18(0x08)
	struct UCanvasPanel* Panel_Item; // 0xd20(0x08)
	struct UCanvasPanel* Panel_Out_Bottom; // 0xd28(0x08)
	struct UCanvasPanel* Panel_Out_Left; // 0xd30(0x08)
	struct UCanvasPanel* Panel_Out_Right; // 0xd38(0x08)
	struct UCanvasPanel* Panel_Out_Up; // 0xd40(0x08)
	struct UCanvasPanel* Panel_Response_Multiplayer; // 0xd48(0x08)
	struct UCanvasPanel* Panel_Response_Single; // 0xd50(0x08)
	struct UCanvasPanel* Panel_Time; // 0xd58(0x08)
	struct UWidgetSwitcher* Switcher_Mark; // 0xd60(0x08)
	struct USolarTextBlock* Text_AgreeNum; // 0xd68(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Response_Symbol; // 0xd70(0x08)
	struct UWorldMark_FrameType_C* WorldMark_FrameType; // 0xd78(0x08)
	struct UCurveFloat* Curve; // 0xd80(0x08)
	bool InitAnimationFinished; // 0xd88(0x01)
	char pad_D89[0x7]; // 0xd89(0x07)
	struct UCurveFloat* DistanceOffsetX; // 0xd90(0x08)
	struct FLinearColor WarningIconColor; // 0xd98(0x10)
	float ArrowAngle; // 0xda8(0x04)
	float ArrowOriginalAngle; // 0xdac(0x04)
	float ArrowPositionY; // 0xdb0(0x04)

	void OnMeshWidgetAnimationFinished(); // Function WorldMark.WorldMark_C.OnMeshWidgetAnimationFinished // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Destruct(); // Function WorldMark.WorldMark_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void CancelResponse(); // Function WorldMark.WorldMark_C.CancelResponse // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void DestroySelf(); // Function WorldMark.WorldMark_C.DestroySelf // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void RemoveItemMarkWhenPlayerPicked(); // Function WorldMark.WorldMark_C.RemoveItemMarkWhenPlayerPicked // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void RefreshStyleOnWorldMarkDataChanged(); // Function WorldMark.WorldMark_C.RefreshStyleOnWorldMarkDataChanged // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void LuaInit(struct UObject* Owner, struct FWorldMarkData& InWorldMarkedData); // Function WorldMark.WorldMark_C.LuaInit // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void ResponseByLocal(); // Function WorldMark.WorldMark_C.ResponseByLocal // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function WorldMark.WorldMark_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function WorldMark.WorldMark_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void RefreshWorldMarkOperation(); // Function WorldMark.WorldMark_C.RefreshWorldMarkOperation // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetArrowAngleAndPosition(float Value); // Function WorldMark.WorldMark_C.SetArrowAngleAndPosition // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InitWarningIconVisibleByScreenCoordinate(struct FVector2D ScreenCoordinate); // Function WorldMark.WorldMark_C.InitWarningIconVisibleByScreenCoordinate // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetIconVisibility(struct UImage* IconImage, bool Visible); // Function WorldMark.WorldMark_C.SetIconVisibility // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayInitAnimationByMarkData(struct FWorldMarkData MarkData); // Function WorldMark.WorldMark_C.PlayInitAnimationByMarkData // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBGByType(enum class EWorldMarkType MarkType); // Function WorldMark.WorldMark_C.SetBGByType // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnWarningInitAnimationFinished(); // Function WorldMark.WorldMark_C.OnWarningInitAnimationFinished // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnNormalInitAnimationFinished(); // Function WorldMark.WorldMark_C.OnNormalInitAnimationFinished // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InitAttachedWidgetStyle(); // Function WorldMark.WorldMark_C.InitAttachedWidgetStyle // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnWidgetRecycled(); // Function WorldMark.WorldMark_C.OnWidgetRecycled // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnIsInCenterRangeStateChanged(bool IsInCenterRange); // Function WorldMark.WorldMark_C.OnIsInCenterRangeStateChanged // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SwitchWidget(bool bOutOfRange); // Function WorldMark.WorldMark_C.SwitchWidget // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function WorldMark.WorldMark_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetWidgetPendingRemoveStyle(bool bInPendingRemove, bool bInNeedPlayRemoveAnimation); // Function WorldMark.WorldMark_C.SetWidgetPendingRemoveStyle // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateProgressBarStyle(float NewProgress); // Function WorldMark.WorldMark_C.UpdateProgressBarStyle // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_WorldMark(int32_t EntryPoint); // Function WorldMark.WorldMark_C.ExecuteUbergraph_WorldMark // (Final|UbergraphFunction) // @ game+0x5764a50
};

