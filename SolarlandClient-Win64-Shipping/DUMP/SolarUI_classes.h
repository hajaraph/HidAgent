// Class SolarUI.SolarNavigationBase
// Size: 0x310 (Inherited: 0x268)
struct USolarNavigationBase : UUserWidget {
	struct TMap<struct FName, struct FSolarWidgetNavigationData> VisualNavigationData; // 0x268(0x50)
	struct TMap<struct FName, uint16_t> WidgetHashTable; // 0x2b8(0x50)
	char pad_308[0x8]; // 0x308(0x08)
};

// Class SolarUI.SolarUserWidgetBase
// Size: 0x3b8 (Inherited: 0x310)
struct USolarUserWidgetBase : USolarNavigationBase {
	bool bPreviewUseWidget; // 0x310(0x01)
	char pad_311[0x3]; // 0x311(0x03)
	struct TWeakObjectPtr<struct UWidgetAnimation> PlayingAnimation; // 0x314(0x08)
	char pad_31C[0x14]; // 0x31c(0x14)
	struct TArray<struct FPlayAnimationParams> PendingPlayAnimations; // 0x330(0x10)
	struct TArray<struct USolarWidgetTimelinePlayer*> ActiveTimelinePlayers; // 0x340(0x10)
	struct TArray<struct USolarWidgetTimelinePlayer*> StoppedTimelinePlayers; // 0x350(0x10)
	struct TMap<struct UWidgetAnimation*, struct UUMGSequencePlayer*> DummyPlayers; // 0x360(0x50)
	char pad_3B0[0x8]; // 0x3b0(0x08)

	void SetBlockInputForOneTick(); // Function SolarUI.SolarUserWidgetBase.SetBlockInputForOneTick // (Final|Native|Public) // @ game+0x1139400
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function SolarUI.SolarUserWidgetBase.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	bool PlayAnimationByName(struct FName& AnimationName, float StartAtTime, int32_t NumLoopsToPlay, enum class EUMGSequencePlayMode PlayMode, float PlaybackSpeed); // Function SolarUI.SolarUserWidgetBase.PlayAnimationByName // (Final|Native|Public|HasOutParms) // @ game+0x1138fe0
	void PlayAnimationByExclusively(struct UWidgetAnimation* InAnimation, float StartAtTime, int32_t NumLoopsToPlay, enum class EUMGSequencePlayMode PlayMode, float PlaybackSpeed, bool bRestoreState); // Function SolarUI.SolarUserWidgetBase.PlayAnimationByExclusively // (Final|BlueprintCosmetic|Native|Public|BlueprintCallable) // @ game+0x1138e10
	void OnSynchronizeProperties(); // Function SolarUI.SolarUserWidgetBase.OnSynchronizeProperties // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnExclusivelyAnimationFinished(); // Function SolarUI.SolarUserWidgetBase.OnExclusivelyAnimationFinished // (Final|Native|Protected) // @ game+0x1138d70
	bool IsPlatformDesktop(); // Function SolarUI.SolarUserWidgetBase.IsPlatformDesktop // (Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x1138aa0
	struct UWidget* GetChildWidgetFromName_BP(struct FName& InWidgetName); // Function SolarUI.SolarUserWidgetBase.GetChildWidgetFromName_BP // (Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const) // @ game+0x1138770
	struct USolarUserWidgetBase* GetChildUserWidgetFromName_BP(struct FString InWidgetName); // Function SolarUI.SolarUserWidgetBase.GetChildUserWidgetFromName_BP // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x1138610
	struct USolarAdapterWidgetBase* GetChildAdapterWidgetFromName_BP(struct FString InWidgetName); // Function SolarUI.SolarUserWidgetBase.GetChildAdapterWidgetFromName_BP // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x11384b0
	struct UWidgetAnimation* GetAnimationByName(struct FName& AnimationName); // Function SolarUI.SolarUserWidgetBase.GetAnimationByName // (Final|Native|Public|HasOutParms|Const) // @ game+0x11381d0
};

// Class SolarUI.SolarAdapterSlotInterface
// Size: 0x28 (Inherited: 0x28)
struct USolarAdapterSlotInterface : UInterface {

	void OnLoadAdapterSlotWidgetFinished(); // Function SolarUI.SolarAdapterSlotInterface.OnLoadAdapterSlotWidgetFinished // (Native|Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0xf73b30
	void OnChangeAdapterSlotWidgetParameters(struct TArray<struct FWidgetOverrideParam>& Params); // Function SolarUI.SolarAdapterSlotInterface.OnChangeAdapterSlotWidgetParameters // (Native|Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x1138c10
};

// Class SolarUI.SolarAdapterWidgetBase
// Size: 0x240 (Inherited: 0x158)
struct USolarAdapterWidgetBase : UContentWidget {
	struct FMulticastInlineDelegate OnWidgetLoaded; // 0x158(0x10)
	enum class EWidgetLoadType WidgetLoadType; // 0x168(0x01)
	char pad_169[0x7]; // 0x169(0x07)
	struct FSoftClassPath MobileWidgetPath; // 0x170(0x18)
	struct FSoftClassPath DesktopWidgetPath; // 0x188(0x18)
	enum class EUseDesktopWidgetType UseDesktopWidgetType; // 0x1a0(0x01)
	char pad_1A1[0x7]; // 0x1a1(0x07)
	struct TArray<struct FWidgetOverrideParam> OverrideParamList; // 0x1a8(0x10)
	struct UUserWidget* CacheUserWidgetClass; // 0x1b8(0x08)
	struct TMap<struct FString, struct UUserWidget*> CacheWidgetMap; // 0x1c0(0x50)
	struct UUserWidget* AdapteeWidget; // 0x210(0x08)
	bool bNeedExecuteWidgetOpened; // 0x218(0x01)
	char pad_219[0x27]; // 0x219(0x27)

	void SetUseDesktopWidgetType(enum class EUseDesktopWidgetType InType); // Function SolarUI.SolarAdapterWidgetBase.SetUseDesktopWidgetType // (Final|Native|Public|BlueprintCallable) // @ game+0x113a030
	void SetNeedExecuteWidgetOpened(bool bInNeedExecuteWidgetOpened); // Function SolarUI.SolarAdapterWidgetBase.SetNeedExecuteWidgetOpened // (Final|Native|Public) // @ game+0x11398c0
	void SetAdapterMargin(struct FMargin InMargin); // Function SolarUI.SolarAdapterWidgetBase.SetAdapterMargin // (Final|Native|Public) // @ game+0x11392e0
	void RefreshUIByOverrideParams(struct TArray<struct FWidgetOverrideParam>& WidgetOverrideParams); // Function SolarUI.SolarAdapterWidgetBase.RefreshUIByOverrideParams // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x11391a0
	void LoadUserWidgetResource(); // Function SolarUI.SolarAdapterWidgetBase.LoadUserWidgetResource // (Final|Native|Public|BlueprintCallable) // @ game+0x1138af0
	void LoadUserWidgetAsync(); // Function SolarUI.SolarAdapterWidgetBase.LoadUserWidgetAsync // (Final|Native|Public|BlueprintCallable) // @ game+0x1138ad0
	bool IsNeedExecuteWidgetOpened(); // Function SolarUI.SolarAdapterWidgetBase.IsNeedExecuteWidgetOpened // (Final|Native|Public|Const) // @ game+0x1138a70
	bool IsLoadedWidget(); // Function SolarUI.SolarAdapterWidgetBase.IsLoadedWidget // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x1138a40
	bool GetNeedAdapter(struct FMargin& OutMargin); // Function SolarUI.SolarAdapterWidgetBase.GetNeedAdapter // (Final|Native|Public|HasOutParms|Const) // @ game+0x11388f0
	struct UWidget* GetChildWidgetFromName_BP(struct FString InWidgetName); // Function SolarUI.SolarAdapterWidgetBase.GetChildWidgetFromName_BP // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x11386c0
	struct USolarUserWidgetBase* GetChildUserWidgetFromName_BP(struct FString InWidgetName); // Function SolarUI.SolarAdapterWidgetBase.GetChildUserWidgetFromName_BP // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x1138560
	struct USolarAdapterWidgetBase* GetChildAdapterWidgetFromName_BP(struct FString InWidgetName); // Function SolarUI.SolarAdapterWidgetBase.GetChildAdapterWidgetFromName_BP // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x1138400
	struct UUserWidget* GetAdapteeWidget(); // Function SolarUI.SolarAdapterWidgetBase.GetAdapteeWidget // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x11381a0
};

// Class SolarUI.SolarNavigableWidgetBase
// Size: 0x298 (Inherited: 0x268)
struct USolarNavigableWidgetBase : UUserWidget {
	struct FMulticastInlineDelegate BeginNavigateEvent; // 0x268(0x10)
	struct FMulticastInlineDelegate EndNavigateEvent; // 0x278(0x10)
	struct TArray<struct FKey> NavigationAcceptKeys; // 0x288(0x10)

	void EndNavigate(); // Function SolarUI.SolarNavigableWidgetBase.EndNavigate // (Native|Event|Protected|BlueprintEvent) // @ game+0x1138180
	void BeginNavigate(); // Function SolarUI.SolarNavigableWidgetBase.BeginNavigate // (Native|Event|Protected|BlueprintEvent) // @ game+0x1138010
	struct FEventReply AcceptNavigate(); // Function SolarUI.SolarNavigableWidgetBase.AcceptNavigate // (Native|Event|Protected|BlueprintEvent) // @ game+0x1137ee0
};

// Class SolarUI.SolarNavigableButtonWidget
// Size: 0x410 (Inherited: 0x298)
struct USolarNavigableButtonWidget : USolarNavigableWidgetBase {
	struct FMulticastInlineDelegate OnClicked; // 0x298(0x10)
	struct FMulticastInlineDelegate OnPressed; // 0x2a8(0x10)
	struct FMulticastInlineDelegate OnReleased; // 0x2b8(0x10)
	struct FMulticastInlineDelegate OnHovered; // 0x2c8(0x10)
	struct FMulticastInlineDelegate OnUnhovered; // 0x2d8(0x10)
	struct UButton* Button; // 0x2e8(0x08)
	struct FSlateBrush CachedNormalBrush; // 0x2f0(0x120)

	void OnUnhoveredEvent(); // Function SolarUI.SolarNavigableButtonWidget.OnUnhoveredEvent // (Native|Event|Protected|BlueprintEvent) // @ game+0x1138df0
	void OnReleasedEvent(); // Function SolarUI.SolarNavigableButtonWidget.OnReleasedEvent // (Native|Event|Protected|BlueprintEvent) // @ game+0x1138dd0
	void OnPressedEvent(); // Function SolarUI.SolarNavigableButtonWidget.OnPressedEvent // (Native|Event|Protected|BlueprintEvent) // @ game+0x1138db0
	void OnHoveredEvent(); // Function SolarUI.SolarNavigableButtonWidget.OnHoveredEvent // (Native|Event|Protected|BlueprintEvent) // @ game+0x1138d90
	void OnClickedEvent(); // Function SolarUI.SolarNavigableButtonWidget.OnClickedEvent // (Native|Event|Protected|BlueprintEvent) // @ game+0x1138d50
	void HandleUnhoveredEvent(); // Function SolarUI.SolarNavigableButtonWidget.HandleUnhoveredEvent // (Final|Native|Protected) // @ game+0x1138a20
	void HandleReleasedEvent(); // Function SolarUI.SolarNavigableButtonWidget.HandleReleasedEvent // (Final|Native|Protected) // @ game+0x1138a00
	void HandlePressedEvent(); // Function SolarUI.SolarNavigableButtonWidget.HandlePressedEvent // (Final|Native|Protected) // @ game+0x11389e0
	void HandleHoveredEvent(); // Function SolarUI.SolarNavigableButtonWidget.HandleHoveredEvent // (Final|Native|Protected) // @ game+0x11389c0
	void HandleClickEvent(); // Function SolarUI.SolarNavigableButtonWidget.HandleClickEvent // (Final|Native|Protected) // @ game+0x11389a0
};

// Class SolarUI.SolarPanelSlotAdapter
// Size: 0x38 (Inherited: 0x28)
struct USolarPanelSlotAdapter : UObject {
	char pad_28[0x10]; // 0x28(0x10)
};

// Class SolarUI.SolarButtonSlotAdapter
// Size: 0x50 (Inherited: 0x38)
struct USolarButtonSlotAdapter : USolarPanelSlotAdapter {
	char pad_38[0x18]; // 0x38(0x18)
};

// Class SolarUI.SolarCanvasPanelSlotAdapter
// Size: 0x70 (Inherited: 0x38)
struct USolarCanvasPanelSlotAdapter : USolarPanelSlotAdapter {
	char pad_38[0x38]; // 0x38(0x38)
};

// Class SolarUI.SolarGridSlotAdapter
// Size: 0x50 (Inherited: 0x38)
struct USolarGridSlotAdapter : USolarPanelSlotAdapter {
	char pad_38[0x18]; // 0x38(0x18)
};

// Class SolarUI.SolarHorizontalBoxSlotAdapter
// Size: 0x50 (Inherited: 0x38)
struct USolarHorizontalBoxSlotAdapter : USolarPanelSlotAdapter {
	char pad_38[0x18]; // 0x38(0x18)
};

// Class SolarUI.SolarOverlaySlotAdapter
// Size: 0x50 (Inherited: 0x38)
struct USolarOverlaySlotAdapter : USolarPanelSlotAdapter {
	char pad_38[0x18]; // 0x38(0x18)
};

// Class SolarUI.SolarScaleBoxSlotAdapter
// Size: 0x50 (Inherited: 0x38)
struct USolarScaleBoxSlotAdapter : USolarPanelSlotAdapter {
	char pad_38[0x18]; // 0x38(0x18)
};

// Class SolarUI.SolarScrollBoxSlotAdapter
// Size: 0x50 (Inherited: 0x38)
struct USolarScrollBoxSlotAdapter : USolarPanelSlotAdapter {
	char pad_38[0x18]; // 0x38(0x18)
};

// Class SolarUI.SolarSizeBoxSlotAdapter
// Size: 0x50 (Inherited: 0x38)
struct USolarSizeBoxSlotAdapter : USolarPanelSlotAdapter {
	char pad_38[0x18]; // 0x38(0x18)
};

// Class SolarUI.SolarUniformGridSlotAdapter
// Size: 0x48 (Inherited: 0x38)
struct USolarUniformGridSlotAdapter : USolarPanelSlotAdapter {
	char pad_38[0x10]; // 0x38(0x10)
};

// Class SolarUI.SolarVerticalBoxSlotAdapter
// Size: 0x50 (Inherited: 0x38)
struct USolarVerticalBoxSlotAdapter : USolarPanelSlotAdapter {
	char pad_38[0x18]; // 0x38(0x18)
};

// Class SolarUI.SolarWidgetSwitcherSlotAdapter
// Size: 0x50 (Inherited: 0x38)
struct USolarWidgetSwitcherSlotAdapter : USolarPanelSlotAdapter {
	char pad_38[0x18]; // 0x38(0x18)
};

// Class SolarUI.SolarWrapBoxSlotAdapter
// Size: 0x58 (Inherited: 0x38)
struct USolarWrapBoxSlotAdapter : USolarPanelSlotAdapter {
	char pad_38[0x20]; // 0x38(0x20)
};

// Class SolarUI.SolarScrollTextBase
// Size: 0x750 (Inherited: 0x140)
struct USolarScrollTextBase : UWidget {
	struct FText Text; // 0x140(0x18)
	enum class ESolarScrollTextType ScrollType; // 0x158(0x01)
	enum class ESolarScrollTextDirection ScrollDirection; // 0x159(0x01)
	char pad_15A[0x2]; // 0x15a(0x02)
	float ScrollSpeed; // 0x15c(0x04)
	float DisplayTime; // 0x160(0x04)
	enum class ESolarScrollTextWaitingType WaitingType; // 0x164(0x01)
	char pad_165[0x3]; // 0x165(0x03)
	float Interval; // 0x168(0x04)
	float StartPosition; // 0x16c(0x04)
	float EndPosition; // 0x170(0x04)
	struct FVector2D WidgetSize; // 0x174(0x08)
	bool bOverrideTextLayoutSize; // 0x17c(0x01)
	char pad_17D[0x3]; // 0x17d(0x03)
	struct FVector2D TextLayoutSize; // 0x180(0x08)
	char pad_188[0x8]; // 0x188(0x08)
	struct FTextBlockStyle TextStyle; // 0x190(0x590)
	float MinDesiredWidth; // 0x720(0x04)
	enum class ETextJustify Justification; // 0x724(0x01)
	enum class ETextWrappingPolicy WrappingPolicy; // 0x725(0x01)
	bool AutoWrapText; // 0x726(0x01)
	char pad_727[0x1]; // 0x727(0x01)
	float WrapTextAt; // 0x728(0x04)
	struct FMargin Margin; // 0x72c(0x10)
	float LineHeightPercentage; // 0x73c(0x04)
	char pad_740[0x10]; // 0x740(0x10)

	void SetWrapTextAt(float InWrapTextAt); // Function SolarUI.SolarScrollTextBase.SetWrapTextAt // (Native|Public|BlueprintCallable) // @ game+0x113a130
	void SetWaitingType(enum class ESolarScrollTextWaitingType InWaitingType); // Function SolarUI.SolarScrollTextBase.SetWaitingType // (Native|Public|BlueprintCallable) // @ game+0x113a0b0
	void SetTextLayoutSize(struct FVector2D InTextLayoutSize); // Function SolarUI.SolarScrollTextBase.SetTextLayoutSize // (Native|Public|HasDefaults|BlueprintCallable) // @ game+0x1139fb0
	void SetTextBlockStyle(struct FTextBlockStyle InTextStyle); // Function SolarUI.SolarScrollTextBase.SetTextBlockStyle // (Native|Public|BlueprintCallable) // @ game+0x1139d30
	void SetText(struct FText InText); // Function SolarUI.SolarScrollTextBase.SetText // (Native|Public|BlueprintCallable) // @ game+0x1139c40
	void SetScrollType(enum class ESolarScrollTextType InScrollType); // Function SolarUI.SolarScrollTextBase.SetScrollType // (Native|Public|BlueprintCallable) // @ game+0x1139bc0
	void SetScrollSpeed(float InScrollSpeed); // Function SolarUI.SolarScrollTextBase.SetScrollSpeed // (Native|Public|BlueprintCallable) // @ game+0x1139b30
	void SetScrollDirection(enum class ESolarScrollTextDirection InScrollDirection); // Function SolarUI.SolarScrollTextBase.SetScrollDirection // (Native|Public|BlueprintCallable) // @ game+0x1139ab0
	void SetPosition(float InStartPosition, float InEndPosition); // Function SolarUI.SolarScrollTextBase.SetPosition // (Native|Public|BlueprintCallable) // @ game+0x11399e0
	void SetOverrideTextLayoutSize(bool bInOverrideTextLayoutSize); // Function SolarUI.SolarScrollTextBase.SetOverrideTextLayoutSize // (Native|Public|BlueprintCallable) // @ game+0x1139950
	void SetMinDesiredWidth(float InMinDesiredWidth); // Function SolarUI.SolarScrollTextBase.SetMinDesiredWidth // (Native|Public|BlueprintCallable) // @ game+0x1139830
	void SetMargin(struct FMargin InMargin); // Function SolarUI.SolarScrollTextBase.SetMargin // (Native|Public|BlueprintCallable) // @ game+0x11397a0
	void SetLineHeightPercentage(float InLineHeightPercentage); // Function SolarUI.SolarScrollTextBase.SetLineHeightPercentage // (Native|Public|BlueprintCallable) // @ game+0x1139650
	void SetJustification(enum class ETextJustify InJustification); // Function SolarUI.SolarScrollTextBase.SetJustification // (Native|Public|BlueprintCallable) // @ game+0x11395d0
	void SetInterval(float InFixedInterval); // Function SolarUI.SolarScrollTextBase.SetInterval // (Native|Public|BlueprintCallable) // @ game+0x1139540
	void SetDisplayTime(float InDisplayTime); // Function SolarUI.SolarScrollTextBase.SetDisplayTime // (Native|Public|BlueprintCallable) // @ game+0x1139420
	void SetAutoWrapText(bool bInAutoWrapText); // Function SolarUI.SolarScrollTextBase.SetAutoWrapText // (Native|Public|BlueprintCallable) // @ game+0x1139370
};

// Class SolarUI.SolarSpline
// Size: 0x168 (Inherited: 0x140)
struct USolarSpline : UWidget {
	struct TArray<struct FBezierSplineCurve> SplineCurveGroup; // 0x140(0x10)
	bool bDrawClosingMask; // 0x150(0x01)
	char pad_151[0x17]; // 0x151(0x17)

	void SetDrawClosingMask(bool bShouldDraw); // Function SolarUI.SolarSpline.SetDrawClosingMask // (Final|Native|Public|BlueprintCallable) // @ game+0x11394b0
	void ClearSplineCurve(); // Function SolarUI.SolarSpline.ClearSplineCurve // (Final|Native|Public|BlueprintCallable) // @ game+0x1138160
	void AddSplineCurve(struct FBezierSplineCurve& InCurve); // Function SolarUI.SolarSpline.AddSplineCurve // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x1137f50
};

// Class SolarUI.SolarUIRuntimeSettings
// Size: 0x58 (Inherited: 0x38)
struct USolarUIRuntimeSettings : UDeveloperSettings {
	struct FSoftObjectPath SpriteAtlasManagerPath; // 0x38(0x18)
	struct UPaperSpriteAtlasManager* PaperSpriteAtlasManager; // 0x50(0x08)
};

// Class SolarUI.SolarUISettings
// Size: 0x58 (Inherited: 0x38)
struct USolarUISettings : UDeveloperSettings {
	struct TArray<struct FSolarUIMapWidgetAdapterEntry> WidgetAdapterMapList; // 0x38(0x10)
	struct TArray<struct FSolarUIMapPanelSlotAdapterEntry> PanelSlotAdapterMapList; // 0x48(0x10)
};

// Class SolarUI.SolarWidgetAdapter
// Size: 0x78 (Inherited: 0x28)
struct USolarWidgetAdapter : UObject {
	char pad_28[0x18]; // 0x28(0x18)
	struct USolarPanelSlotAdapter* SlotAdapter; // 0x40(0x08)
	char pad_48[0x30]; // 0x48(0x30)
};

// Class SolarUI.SolarImageAdapter
// Size: 0x1b0 (Inherited: 0x78)
struct USolarImageAdapter : USolarWidgetAdapter {
	char pad_78[0x138]; // 0x78(0x138)
};

// Class SolarUI.SolarTextBlockAdapter
// Size: 0x120 (Inherited: 0x78)
struct USolarTextBlockAdapter : USolarWidgetAdapter {
	char pad_78[0xa8]; // 0x78(0xa8)
};

// Class SolarUI.SolarButtonAdapter
// Size: 0xa8 (Inherited: 0x78)
struct USolarButtonAdapter : USolarWidgetAdapter {
	char pad_78[0x30]; // 0x78(0x30)
};

// Class SolarUI.SolarSizeBoxAdapter
// Size: 0x90 (Inherited: 0x78)
struct USolarSizeBoxAdapter : USolarWidgetAdapter {
	char pad_78[0x18]; // 0x78(0x18)
};

// Class SolarUI.SolarRichTextBlockAdapter
// Size: 0x120 (Inherited: 0x78)
struct USolarRichTextBlockAdapter : USolarWidgetAdapter {
	char pad_78[0xa8]; // 0x78(0xa8)
};

// Class SolarUI.SolarListViewAdapter
// Size: 0x88 (Inherited: 0x78)
struct USolarListViewAdapter : USolarWidgetAdapter {
	char pad_78[0x10]; // 0x78(0x10)
};

// Class SolarUI.SolarTileViewAdapter
// Size: 0x90 (Inherited: 0x78)
struct USolarTileViewAdapter : USolarWidgetAdapter {
	char pad_78[0x18]; // 0x78(0x18)
};

// Class SolarUI.SolarWidgetContext
// Size: 0xc8 (Inherited: 0x28)
struct USolarWidgetContext : UObject {
	struct TMap<struct UObject*, struct USolarWidgetAdapter*> DefaultWidgetAdapterDict; // 0x28(0x50)
	struct TMap<struct UObject*, struct USolarPanelSlotAdapter*> DefaultPanelSlotAdapterDict; // 0x78(0x50)
};

// Class SolarUI.SolarWidgetLayout
// Size: 0x48 (Inherited: 0x28)
struct USolarWidgetLayout : UObject {
	struct USolarWidgetContext* WidgetContext; // 0x28(0x08)
	struct TArray<struct USolarWidgetLayoutPlatform*> LayoutPlatforms; // 0x30(0x10)
	enum class ESolarWidgetCustomVersion CustomVersion; // 0x40(0x01)
	char pad_41[0x7]; // 0x41(0x07)
};

// Class SolarUI.SolarWidgetLayoutPlatform
// Size: 0xd8 (Inherited: 0x28)
struct USolarWidgetLayoutPlatform : UObject {
	enum class USolarWidgetLayoutType WidgetLayoutType; // 0x28(0x01)
	char pad_29[0xf]; // 0x29(0x0f)
	struct TMap<struct FName, struct USolarWidgetAdapter*> WidgetAdapterDict; // 0x38(0x50)
	char pad_88[0x50]; // 0x88(0x50)
};

// Class SolarUI.SolarWidgetLayoutTest
// Size: 0x3b8 (Inherited: 0x3b8)
struct USolarWidgetLayoutTest : USolarUserWidgetBase {
};

// Class SolarUI.SolarWidgetLibrary
// Size: 0x28 (Inherited: 0x28)
struct USolarWidgetLibrary : UBlueprintFunctionLibrary {

	void SetListViewItemFocus(struct UListView* ListView, int32_t Index); // Function SolarUI.SolarWidgetLibrary.SetListViewItemFocus // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x11396e0
	void NavigateToWidget(struct UWidget* Widget); // Function SolarUI.SolarWidgetLibrary.NavigateToWidget // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x1138b90
	void NavigateTo(struct UWidget* WidgetToNavigate); // Function SolarUI.SolarWidgetLibrary.NavigateTo // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x1138b10
	struct FString GetCustomLayoutJsonString(struct FString InWidgetBlueprintJsonPath); // Function SolarUI.SolarWidgetLibrary.GetCustomLayoutJsonString // (Final|Native|Static|Public) // @ game+0x1138810
	void BreakSlateBrushAtlasAdapter(struct FSlateBrushAtlasAdapter& InAtlasAdapter, struct FName& OutSpriteName, struct UObject*& OutResourceObject); // Function SolarUI.SolarWidgetLibrary.BreakSlateBrushAtlasAdapter // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x1138030
};

// Class SolarUI.SolarWidgetTimeline
// Size: 0x140 (Inherited: 0x28)
struct USolarWidgetTimeline : UObject {
	float Length; // 0x28(0x04)
	char pad_2C[0x4]; // 0x2c(0x04)
	struct TArray<struct FSolarTimelineFloatEntry> InterpFloats; // 0x30(0x10)
	struct TArray<struct FSolarTimelineVectorEntry> InterpVectors; // 0x40(0x10)
	struct TArray<struct FSolarTimelineLinearColorEntry> InterpLinearColors; // 0x50(0x10)
	struct TArray<struct FSolarTimelineTransformEntry> InterpTransforms; // 0x60(0x10)
	struct TArray<struct FSolarTimelineByteEntry> InterpBytes; // 0x70(0x10)
	struct TArray<struct FSolarTimelineMaterialEntry> InterpMaterials; // 0x80(0x10)
	struct TArray<struct FSolarTimelineEventEntry> Events; // 0x90(0x10)
	char pad_A0[0xa0]; // 0xa0(0xa0)
};

// Class SolarUI.SolarWidgetTimelinePlayer
// Size: 0x58 (Inherited: 0x28)
struct USolarWidgetTimelinePlayer : UObject {
	char pad_28[0x18]; // 0x28(0x18)
	struct TWeakObjectPtr<struct USolarWidgetTimeline> BindingTimeline; // 0x40(0x08)
	struct TWeakObjectPtr<struct UUserWidget> OwnerWidget; // 0x48(0x08)
	struct TWeakObjectPtr<struct UWidgetAnimation> AnimationFrom; // 0x50(0x08)
};

// Class SolarUI.SolarCurveVector
// Size: 0x238 (Inherited: 0x30)
struct USolarCurveVector : UCurveBase {
	struct FRichCurve FloatCurves[0x4]; // 0x30(0x200)
	int32_t ChannelUsed; // 0x230(0x04)
	bool bIsMarginType; // 0x234(0x01)
	char pad_235[0x3]; // 0x235(0x03)
};

// Class SolarUI.SolarByteChannel
// Size: 0x50 (Inherited: 0x28)
struct USolarByteChannel : UObject {
	struct TArray<float> Times; // 0x28(0x10)
	struct TArray<char> Values; // 0x38(0x10)
	struct UEnum* Enum; // 0x48(0x08)

	bool GetByteValue(float OldTime, float NewTime, bool bReversePlayback, char& OutValue); // Function SolarUI.SolarByteChannel.GetByteValue // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x1138270
};

// Class SolarUI.SolarMaterialChannelBase
// Size: 0x30 (Inherited: 0x28)
struct USolarMaterialChannelBase : UObject {
	struct FName ParameterName; // 0x28(0x08)
};

// Class SolarUI.SolarMaterialBoolChannel
// Size: 0x38 (Inherited: 0x30)
struct USolarMaterialBoolChannel : USolarMaterialChannelBase {
	struct USolarByteChannel* BoolChannel; // 0x30(0x08)
};

// Class SolarUI.SolarMaterialScalarChannel
// Size: 0x38 (Inherited: 0x30)
struct USolarMaterialScalarChannel : USolarMaterialChannelBase {
	struct UCurveFloat* FloatCurve; // 0x30(0x08)
};

// Class SolarUI.SolarMaterialVectorChannel
// Size: 0x40 (Inherited: 0x30)
struct USolarMaterialVectorChannel : USolarMaterialChannelBase {
	struct USolarCurveVector* VectorCurve; // 0x30(0x08)
	int32_t ChannelNum; // 0x38(0x04)
	char pad_3C[0x4]; // 0x3c(0x04)
};

// Class SolarUI.SolarMaterialColorChannel
// Size: 0x38 (Inherited: 0x30)
struct USolarMaterialColorChannel : USolarMaterialChannelBase {
	struct USolarCurveVector* ColorCurve; // 0x30(0x08)
};

// Class SolarUI.SolarMaterialTransformChannel
// Size: 0x48 (Inherited: 0x30)
struct USolarMaterialTransformChannel : USolarMaterialChannelBase {
	struct USolarCurveVector* TranslationCurve; // 0x30(0x08)
	struct USolarCurveVector* RotationCurve; // 0x38(0x08)
	struct USolarCurveVector* ScaleCurve; // 0x40(0x08)
};

// Class SolarUI.SolarTriggerEventChannel
// Size: 0x48 (Inherited: 0x28)
struct USolarTriggerEventChannel : UObject {
	struct TArray<float> Times; // 0x28(0x10)
	struct TArray<struct FMovieSceneEvent> Events; // 0x38(0x10)
};

// Class SolarUI.SolarRepeaterEventChannel
// Size: 0x58 (Inherited: 0x28)
struct USolarRepeaterEventChannel : UObject {
	float StartTime; // 0x28(0x04)
	float EndTime; // 0x2c(0x04)
	struct FMovieSceneEvent Event; // 0x30(0x28)
};

