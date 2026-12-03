// Enum SlateCore.EUINavigation
enum class EUINavigation : uint8 {
	Left = 0,
	Right = 1,
	Up = 2,
	Down = 3,
	Next = 4,
	Previous = 5,
	Num = 6,
	Invalid = 7,
	EUINavigation_MAX = 8
};

// Enum SlateCore.ECheckBoxState
enum class ECheckBoxState : uint8 {
	Unchecked = 0,
	Checked = 1,
	Undetermined = 2,
	ECheckBoxState_MAX = 3
};

// Enum SlateCore.EWidgetClipping
enum class EWidgetClipping : uint8 {
	Inherit = 0,
	ClipToBounds = 1,
	ClipToBoundsWithoutIntersecting = 2,
	ClipToBoundsAlways = 3,
	OnDemand = 4,
	EWidgetClipping_MAX = 5
};

// Enum SlateCore.EWidgetPixelSnapping
enum class EWidgetPixelSnapping : uint8 {
	Inherit = 0,
	Disabled = 1,
	SnapToPixel = 2,
	EWidgetPixelSnapping_MAX = 3
};

// Enum SlateCore.ESlateBrushImageType
enum class ESlateBrushImageType : uint8 {
	NoImage = 0,
	FullColor = 1,
	Linear = 2,
	Vector = 3,
	ESlateBrushImageType_MAX = 4
};

// Enum SlateCore.ESlateBrushMirrorType
enum class ESlateBrushMirrorType : uint8 {
	NoMirror = 0,
	Horizontal = 1,
	Vertical = 2,
	Both = 3,
	ESlateBrushMirrorType_MAX = 4
};

// Enum SlateCore.ESlateBrushTileType
enum class ESlateBrushTileType : uint8 {
	NoTile = 0,
	Horizontal = 1,
	Vertical = 2,
	Both = 3,
	ESlateBrushTileType_MAX = 4
};

// Enum SlateCore.ESlateBrushDrawType
enum class ESlateBrushDrawType : uint8 {
	NoDrawType = 0,
	Box = 1,
	Border = 2,
	Image = 3,
	RoundedBox = 4,
	ESlateBrushDrawType_MAX = 5
};

// Enum SlateCore.ESlateBrushRoundingType
enum class ESlateBrushRoundingType : uint8 {
	FixedRadius = 0,
	HalfHeightRadius = 1,
	ESlateBrushRoundingType_MAX = 2
};

// Enum SlateCore.ESlateColorStylingMode
enum class ESlateColorStylingMode : uint8 {
	UseColor_Specified = 0,
	UseColor_Specified_Link = 1,
	UseColor_Foreground = 2,
	UseColor_Foreground_Subdued = 3,
	UseColor_MAX = 4
};

// Enum SlateCore.EUINavigationRule
enum class EUINavigationRule : uint8 {
	Escape = 0,
	Explicit = 1,
	Wrap = 2,
	Stop = 3,
	Custom = 4,
	CustomBoundary = 5,
	Invalid = 6,
	EUINavigationRule_MAX = 7
};

// Enum SlateCore.ESlateDetailMode
enum class ESlateDetailMode : uint8 {
	Stale_Low = 0,
	Stale_Medium = 1,
	Stale_High = 2,
	Stale_MAX = 3
};

// Enum SlateCore.EFlowDirectionPreference
enum class EFlowDirectionPreference : uint8 {
	Inherit = 0,
	Culture = 1,
	LeftToRight = 2,
	RightToLeft = 3,
	EFlowDirectionPreference_MAX = 4
};

// Enum SlateCore.EColorVisionDeficiency
enum class EColorVisionDeficiency : uint8 {
	NormalVision = 0,
	Deuteranope = 1,
	Protanope = 2,
	Tritanope = 3,
	EColorVisionDeficiency_MAX = 4
};

// Enum SlateCore.ESelectInfo
enum class ESelectInfo : uint8 {
	OnKeyPress = 0,
	OnNavigation = 1,
	OnMouseClick = 2,
	Direct = 3,
	ESelectInfo_MAX = 4
};

// Enum SlateCore.ELineJoinType
enum class ELineJoinType : uint8 {
	LINEJOIN_ROUND = 0,
	LINEJOIN_BEVEL = 1,
	LINEJOIN_MITER = 2,
	LINEJOIN_MITERFIXED = 3,
	LINEJOIN_MAX = 4
};

// Enum SlateCore.ETextCommit
enum class ETextCommit : uint8 {
	Default = 0,
	OnEnter = 1,
	OnUserMovedFocus = 2,
	OnCleared = 3,
	ETextCommit_MAX = 4
};

// Enum SlateCore.ETextOverflowPolicy
enum class ETextOverflowPolicy : uint8 {
	Clip = 0,
	Ellipsis = 1,
	MultilineEllipsis = 2,
	MiddleEllipsis = 3,
	ETextOverflowPolicy_MAX = 4
};

// Enum SlateCore.ETextShapingMethod
enum class ETextShapingMethod : uint8 {
	Auto = 0,
	KerningOnly = 1,
	FullShaping = 2,
	ETextShapingMethod_MAX = 3
};

// Enum SlateCore.EHorizontalAlignment
enum class EHorizontalAlignment : uint8 {
	HAlign_Fill = 0,
	HAlign_Left = 1,
	HAlign_Center = 2,
	HAlign_Right = 3,
	HAlign_MAX = 4
};

// Enum SlateCore.EVerticalAlignment
enum class EVerticalAlignment : uint8 {
	VAlign_Fill = 0,
	VAlign_Top = 1,
	VAlign_Center = 2,
	VAlign_Bottom = 3,
	VAlign_MAX = 4
};

// Enum SlateCore.EFontLayoutMethod
enum class EFontLayoutMethod : uint8 {
	Metrics = 0,
	BoundingBox = 1,
	EFontLayoutMethod_MAX = 2
};

// Enum SlateCore.EFontLoadingPolicy
enum class EFontLoadingPolicy : uint8 {
	LazyLoad = 0,
	Stream = 1,
	Inline = 2,
	EFontLoadingPolicy_MAX = 3
};

// Enum SlateCore.EFontHinting
enum class EFontHinting : uint8 {
	Default = 0,
	Auto = 1,
	AutoLight = 2,
	Monochrome = 3,
	None = 4,
	EFontHinting_MAX = 5
};

// Enum SlateCore.EFocusCause
enum class EFocusCause : uint8 {
	Mouse = 0,
	Navigation = 1,
	SetDirectly = 2,
	Cleared = 3,
	OtherWidgetLostFocus = 4,
	WindowActivate = 5,
	EFocusCause_MAX = 6
};

// Enum SlateCore.EFontRasterizationMode
enum class EFontRasterizationMode : uint8 {
	Bitmap = 0,
	Msdf = 1,
	Sdf = 2,
	SdfApproximation = 3,
	EFontRasterizationMode_MAX = 4
};

// Enum SlateCore.ESlateDebuggingFocusEvent
enum class ESlateDebuggingFocusEvent : uint8 {
	FocusChanging = 0,
	FocusLost = 1,
	FocusReceived = 2,
	MAX = 3
};

// Enum SlateCore.ESlateDebuggingNavigationMethod
enum class ESlateDebuggingNavigationMethod : uint8 {
	Unknown = 0,
	Explicit = 1,
	CustomDelegateBound = 2,
	CustomDelegateUnbound = 3,
	NextOrPrevious = 4,
	HitTestGrid = 5,
	ESlateDebuggingNavigationMethod_MAX = 6
};

// Enum SlateCore.ESlateDebuggingStateChangeEvent
enum class ESlateDebuggingStateChangeEvent : uint8 {
	MouseCaptureGained = 0,
	MouseCaptureLost = 1,
	ESlateDebuggingStateChangeEvent_MAX = 2
};

// Enum SlateCore.ESlateDebuggingInputEvent
enum class ESlateDebuggingInputEvent : uint8 {
	MouseMove = 0,
	MouseEnter = 1,
	MouseLeave = 2,
	PreviewMouseButtonDown = 3,
	MouseButtonDown = 4,
	MouseButtonUp = 5,
	MouseButtonDoubleClick = 6,
	MouseWheel = 7,
	TouchStart = 8,
	TouchEnd = 9,
	TouchForceChanged = 10,
	TouchFirstMove = 11,
	TouchMoved = 12,
	DragDetected = 13,
	DragEnter = 14,
	DragLeave = 15,
	DragOver = 16,
	DragDrop = 17,
	DropMessage = 18,
	PreviewKeyDown = 19,
	KeyDown = 20,
	KeyUp = 21,
	KeyChar = 22,
	AnalogInput = 23,
	TouchGesture = 24,
	MotionDetected = 25,
	MAX = 26
};

// Enum SlateCore.EScrollDirection
enum class EScrollDirection : uint8 {
	Scroll_Down = 0,
	Scroll_Up = 1,
	Scroll_MAX = 2
};

// Enum SlateCore.EOrientation
enum class EOrientation : uint8 {
	Orient_Horizontal = 0,
	Orient_Vertical = 1,
	Orient_MAX = 2
};

// Enum SlateCore.EMenuPlacement
enum class EMenuPlacement : uint8 {
	MenuPlacement_BelowAnchor = 0,
	MenuPlacement_CenteredBelowAnchor = 1,
	MenuPlacement_BelowRightAnchor = 2,
	MenuPlacement_ComboBox = 3,
	MenuPlacement_ComboBoxRight = 4,
	MenuPlacement_MenuRight = 5,
	MenuPlacement_AboveAnchor = 6,
	MenuPlacement_CenteredAboveAnchor = 7,
	MenuPlacement_AboveRightAnchor = 8,
	MenuPlacement_MenuLeft = 9,
	MenuPlacement_Center = 10,
	MenuPlacement_RightLeftCenter = 11,
	MenuPlacement_MatchBottomLeft = 12,
	MenuPlacement_MAX = 13
};

// Enum SlateCore.ENavigationGenesis
enum class ENavigationGenesis : uint8 {
	Keyboard = 0,
	Controller = 1,
	User = 2,
	ENavigationGenesis_MAX = 3
};

// Enum SlateCore.ENavigationSource
enum class ENavigationSource : uint8 {
	FocusedWidget = 0,
	WidgetUnderCursor = 1,
	ENavigationSource_MAX = 2
};

// Enum SlateCore.EUINavigationAction
enum class EUINavigationAction : uint8 {
	Accept = 0,
	Back = 1,
	Num = 2,
	Invalid = 3,
	EUINavigationAction_MAX = 4
};

// Enum SlateCore.EButtonPressMethod
enum class EButtonPressMethod : uint8 {
	DownAndUp = 0,
	ButtonPress = 1,
	ButtonRelease = 2,
	EButtonPressMethod_MAX = 3
};

// Enum SlateCore.EButtonTouchMethod
enum class EButtonTouchMethod : uint8 {
	DownAndUp = 0,
	Down = 1,
	PreciseTap = 2,
	EButtonTouchMethod_MAX = 3
};

// Enum SlateCore.EButtonClickMethod
enum class EButtonClickMethod : uint8 {
	DownAndUp = 0,
	MouseDown = 1,
	MouseUp = 2,
	PreciseClick = 3,
	EButtonClickMethod_MAX = 4
};

// Enum SlateCore.EBlurType
enum class EBlurType : uint8 {
	Partial = 0,
	FullScreen = 1,
	Inherit = 2,
	EBlurType_MAX = 3
};

// Enum SlateCore.ESlateCheckBoxType
enum class ESlateCheckBoxType : uint8 {
	CheckBox = 0,
	ToggleButton = 1,
	ESlateCheckBoxType_MAX = 2
};

// Enum SlateCore.ESlateParentWindowSearchMethod
enum class ESlateParentWindowSearchMethod : uint8 {
	ActiveWindow = 0,
	MainWindow = 1,
	ESlateParentWindowSearchMethod_MAX = 2
};

// Enum SlateCore.EConsumeMouseWheel
enum class EConsumeMouseWheel : uint8 {
	WhenScrollingPossible = 0,
	Always = 1,
	Never = 2,
	EConsumeMouseWheel_MAX = 3
};

// Enum SlateCore.EWidgetEffectFlagExtension
enum class EWidgetEffectFlagExtension : uint8 {
	Default = 0,
	DisableParentInvalidation = 1,
	DisableUnderlyingRender = 2,
	CanEffectWhenDragDropping = 4,
	EWidgetEffectFlagExtension_MAX = 5
};

// ScriptStruct SlateCore.Geometry
// Size: 0x38 (Inherited: 0x00)
struct FGeometry {
	char pad_0[0x38]; // 0x00(0x38)
};

// ScriptStruct SlateCore.SlateBrush
// Size: 0x120 (Inherited: 0x00)
struct FSlateBrush {
	char pad_0[0x10]; // 0x00(0x10)
	struct FVector2D ImageSize; // 0x10(0x08)
	bool bLockRatio; // 0x18(0x01)
	char pad_19[0x3]; // 0x19(0x03)
	struct FVector2D LockedSize; // 0x1c(0x08)
	bool bUsePixelMargin; // 0x24(0x01)
	char pad_25[0x3]; // 0x25(0x03)
	struct FMargin UVSpaceMargin; // 0x28(0x10)
	struct FVector2D MarginImageBaseSize; // 0x38(0x08)
	struct FVector2D LockedMarginImageBaseSize; // 0x40(0x08)
	bool bDisableScale; // 0x48(0x01)
	char pad_49[0x3]; // 0x49(0x03)
	struct FName SpriteName; // 0x4c(0x08)
	struct FMargin Margin; // 0x54(0x10)
	char pad_64[0x4]; // 0x64(0x04)
	struct FSlateColor TintColor; // 0x68(0x28)
	struct FSlateBrushOutlineSettings OutlineSettings; // 0x90(0x40)
	struct UObject* ResourceObject; // 0xd0(0x08)
	struct FName ResourceName; // 0xd8(0x08)
	struct FBox2D UVRegion; // 0xe0(0x14)
	enum class ESlateBrushDrawType DrawAs; // 0xf4(0x01)
	enum class ESlateBrushTileType Tiling; // 0xf5(0x01)
	enum class ESlateBrushMirrorType Mirroring; // 0xf6(0x01)
	enum class ESlateBrushImageType ImageType; // 0xf7(0x01)
	char pad_F8[0x24]; // 0xf8(0x24)
	char bIsDynamicallyLoaded : 1; // 0x11c(0x01)
	char bHasUObject : 1; // 0x11c(0x01)
	char pad_11C_2 : 6; // 0x11c(0x01)
	char pad_11D[0x3]; // 0x11d(0x03)
};

// ScriptStruct SlateCore.SlateBrushOutlineSettings
// Size: 0x40 (Inherited: 0x00)
struct FSlateBrushOutlineSettings {
	struct FVector4 CornerRadii; // 0x00(0x10)
	struct FSlateColor Color; // 0x10(0x28)
	float Width; // 0x38(0x04)
	enum class ESlateBrushRoundingType RoundingType; // 0x3c(0x01)
	bool bUseBrushTransparency; // 0x3d(0x01)
	char pad_3E[0x2]; // 0x3e(0x02)
};

// ScriptStruct SlateCore.SlateColor
// Size: 0x28 (Inherited: 0x00)
struct FSlateColor {
	struct FLinearColor SpecifiedColor; // 0x00(0x10)
	enum class ESlateColorStylingMode ColorUseRule; // 0x10(0x01)
	char pad_11[0x17]; // 0x11(0x17)
};

// ScriptStruct SlateCore.Margin
// Size: 0x10 (Inherited: 0x00)
struct FMargin {
	float Left; // 0x00(0x04)
	float Top; // 0x04(0x04)
	float Right; // 0x08(0x04)
	float Bottom; // 0x0c(0x04)
};

// ScriptStruct SlateCore.InputEvent
// Size: 0x18 (Inherited: 0x00)
struct FInputEvent {
	char pad_0[0x18]; // 0x00(0x18)
};

// ScriptStruct SlateCore.PointerEvent
// Size: 0x70 (Inherited: 0x18)
struct FPointerEvent : FInputEvent {
	char pad_18[0x58]; // 0x18(0x58)
};

// ScriptStruct SlateCore.CharacterEvent
// Size: 0x20 (Inherited: 0x18)
struct FCharacterEvent : FInputEvent {
	char pad_18[0x8]; // 0x18(0x08)
};

// ScriptStruct SlateCore.KeyEvent
// Size: 0x38 (Inherited: 0x18)
struct FKeyEvent : FInputEvent {
	char pad_18[0x20]; // 0x18(0x20)
};

// ScriptStruct SlateCore.NavigationEvent
// Size: 0x20 (Inherited: 0x18)
struct FNavigationEvent : FInputEvent {
	char pad_18[0x8]; // 0x18(0x08)
};

// ScriptStruct SlateCore.AnalogInputEvent
// Size: 0x40 (Inherited: 0x38)
struct FAnalogInputEvent : FKeyEvent {
	char pad_38[0x8]; // 0x38(0x08)
};

// ScriptStruct SlateCore.SlateFontInfo
// Size: 0x68 (Inherited: 0x00)
struct FSlateFontInfo {
	struct UObject* FontObject; // 0x00(0x08)
	struct UObject* FontMaterial; // 0x08(0x08)
	struct FFontOutlineSettings OutlineSettings; // 0x10(0x30)
	char pad_40[0x10]; // 0x40(0x10)
	struct FName TypefaceFontName; // 0x50(0x08)
	int32_t Size; // 0x58(0x04)
	int32_t LetterSpacing; // 0x5c(0x04)
	int32_t AbsoluteLetterSpacing; // 0x60(0x04)
	char pad_64[0x1]; // 0x64(0x01)
	bool bMaterialIsStencil; // 0x65(0x01)
	char pad_66[0x2]; // 0x66(0x02)
};

// ScriptStruct SlateCore.FontOutlineSettings
// Size: 0x30 (Inherited: 0x00)
struct FFontOutlineSettings {
	int32_t OutlineSize; // 0x00(0x04)
	int32_t OutlineBlur; // 0x04(0x04)
	float FloatOutlineSize; // 0x08(0x04)
	bool bUseFloatOutlineSize; // 0x0c(0x01)
	enum class ELineJoinType LineJoinType; // 0x0d(0x01)
	char pad_E[0x2]; // 0x0e(0x02)
	float MiterLimit; // 0x10(0x04)
	bool bMiteredCorners; // 0x14(0x01)
	bool bSeparateFillAlpha; // 0x15(0x01)
	bool bApplyOutlineToDropShadows; // 0x16(0x01)
	char pad_17[0x1]; // 0x17(0x01)
	struct UObject* OutlineMaterial; // 0x18(0x08)
	struct FLinearColor OutlineColor; // 0x20(0x10)
};

// ScriptStruct SlateCore.SlateWidgetStyle
// Size: 0x08 (Inherited: 0x00)
struct FSlateWidgetStyle {
	char pad_0[0x8]; // 0x00(0x08)
};

// ScriptStruct SlateCore.TableRowStyle
// Size: 0x1020 (Inherited: 0x08)
struct FTableRowStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FSlateBrush SelectorFocusedBrush; // 0x10(0x120)
	struct FSlateBrush ActiveHoveredBrush; // 0x130(0x120)
	struct FSlateBrush ActiveBrush; // 0x250(0x120)
	struct FSlateBrush InactiveHoveredBrush; // 0x370(0x120)
	struct FSlateBrush InactiveBrush; // 0x490(0x120)
	struct FSlateBrush EvenRowBackgroundHoveredBrush; // 0x5b0(0x120)
	struct FSlateBrush EvenRowBackgroundBrush; // 0x6d0(0x120)
	struct FSlateBrush OddRowBackgroundHoveredBrush; // 0x7f0(0x120)
	struct FSlateBrush OddRowBackgroundBrush; // 0x910(0x120)
	struct FSlateColor TextColor; // 0xa30(0x28)
	struct FSlateColor SelectedTextColor; // 0xa58(0x28)
	struct FSlateBrush DropIndicator_Above; // 0xa80(0x120)
	struct FSlateBrush DropIndicator_Onto; // 0xba0(0x120)
	struct FSlateBrush DropIndicator_Below; // 0xcc0(0x120)
	struct FSlateBrush ActiveHighlightedBrush; // 0xde0(0x120)
	struct FSlateBrush InactiveHighlightedBrush; // 0xf00(0x120)
};

// ScriptStruct SlateCore.ComboBoxStyle
// Size: 0x7a0 (Inherited: 0x08)
struct FComboBoxStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FComboButtonStyle ComboButtonStyle; // 0x10(0x760)
	struct FSlateSound PressedSlateSound; // 0x770(0x18)
	struct FSlateSound SelectionChangeSlateSound; // 0x788(0x18)
};

// ScriptStruct SlateCore.SlateSound
// Size: 0x18 (Inherited: 0x00)
struct FSlateSound {
	struct UObject* ResourceObject; // 0x00(0x08)
	char pad_8[0x10]; // 0x08(0x10)
};

// ScriptStruct SlateCore.ComboButtonStyle
// Size: 0x760 (Inherited: 0x08)
struct FComboButtonStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FButtonStyle ButtonStyle; // 0x10(0x4e0)
	struct FSlateBrush DownArrowImage; // 0x4f0(0x120)
	struct FVector2D ShadowOffset; // 0x610(0x08)
	struct FLinearColor ShadowColorAndOpacity; // 0x618(0x10)
	char pad_628[0x8]; // 0x628(0x08)
	struct FSlateBrush MenuBorderBrush; // 0x630(0x120)
	struct FMargin MenuBorderPadding; // 0x750(0x10)
};

// ScriptStruct SlateCore.ButtonStyle
// Size: 0x4e0 (Inherited: 0x08)
struct FButtonStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FSlateBrush Normal; // 0x10(0x120)
	struct FSlateBrush Hovered; // 0x130(0x120)
	struct FSlateBrush Pressed; // 0x250(0x120)
	struct FSlateBrush Disabled; // 0x370(0x120)
	struct FMargin NormalPadding; // 0x490(0x10)
	struct FMargin PressedPadding; // 0x4a0(0x10)
	struct FSlateSound PressedSlateSound; // 0x4b0(0x18)
	struct FSlateSound HoveredSlateSound; // 0x4c8(0x18)
};

// ScriptStruct SlateCore.EditableTextStyle
// Size: 0x410 (Inherited: 0x08)
struct FEditableTextStyle : FSlateWidgetStyle {
	struct FSlateFontInfo Font; // 0x08(0x68)
	struct FSlateColor ColorAndOpacity; // 0x70(0x28)
	char pad_98[0x8]; // 0x98(0x08)
	struct FSlateBrush BackgroundImageSelected; // 0xa0(0x120)
	struct FSlateBrush BackgroundImageComposing; // 0x1c0(0x120)
	struct FSlateBrush CaretImage; // 0x2e0(0x120)
	float CaretRetract; // 0x400(0x04)
	char pad_404[0xc]; // 0x404(0x0c)
};

// ScriptStruct SlateCore.EditableTextBoxStyle
// Size: 0xfd0 (Inherited: 0x08)
struct FEditableTextBoxStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FSlateBrush BackgroundImageNormal; // 0x10(0x120)
	struct FSlateBrush BackgroundImageHovered; // 0x130(0x120)
	struct FSlateBrush BackgroundImageFocused; // 0x250(0x120)
	struct FSlateBrush BackgroundImageReadOnly; // 0x370(0x120)
	struct FMargin Padding; // 0x490(0x10)
	struct FSlateFontInfo Font; // 0x4a0(0x68)
	struct FSlateColor ForegroundColor; // 0x508(0x28)
	struct FSlateColor BackgroundColor; // 0x530(0x28)
	struct FSlateColor ReadOnlyForegroundColor; // 0x558(0x28)
	struct FMargin HScrollBarPadding; // 0x580(0x10)
	struct FMargin VScrollBarPadding; // 0x590(0x10)
	struct FScrollBarStyle ScrollBarStyle; // 0x5a0(0xa30)
};

// ScriptStruct SlateCore.ScrollBarStyle
// Size: 0xa30 (Inherited: 0x08)
struct FScrollBarStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FSlateBrush HorizontalBackgroundImage; // 0x10(0x120)
	struct FSlateBrush VerticalBackgroundImage; // 0x130(0x120)
	struct FSlateBrush VerticalTopSlotImage; // 0x250(0x120)
	struct FSlateBrush HorizontalTopSlotImage; // 0x370(0x120)
	struct FSlateBrush VerticalBottomSlotImage; // 0x490(0x120)
	struct FSlateBrush HorizontalBottomSlotImage; // 0x5b0(0x120)
	struct FSlateBrush NormalThumbImage; // 0x6d0(0x120)
	struct FSlateBrush HoveredThumbImage; // 0x7f0(0x120)
	struct FSlateBrush DraggedThumbImage; // 0x910(0x120)
};

// ScriptStruct SlateCore.TextBlockStyle
// Size: 0x590 (Inherited: 0x08)
struct FTextBlockStyle : FSlateWidgetStyle {
	struct FSlateFontInfo Font; // 0x08(0x68)
	struct FSlateColor ColorAndOpacity; // 0x70(0x28)
	struct FVector2D ShadowOffset; // 0x98(0x08)
	bool bIgnoreShadowSize; // 0xa0(0x01)
	char pad_A1[0x3]; // 0xa1(0x03)
	struct FLinearColor ShadowColorAndOpacity; // 0xa4(0x10)
	char pad_B4[0x4]; // 0xb4(0x04)
	struct FSlateColor SelectedBackgroundColor; // 0xb8(0x28)
	struct FLinearColor HighlightColor; // 0xe0(0x10)
	struct FSlateBrush HighlightShape; // 0xf0(0x120)
	struct FSlateBrush StrikeBrush; // 0x210(0x120)
	struct FSlateBrush UnderlineBrush; // 0x330(0x120)
	struct FSlateBrush BackgroundBrush; // 0x450(0x120)
	struct FMargin BackgroundPadding; // 0x570(0x10)
	enum class ETextOverflowPolicy OverflowPolicy; // 0x580(0x01)
	char pad_581[0xf]; // 0x581(0x0f)
};

// ScriptStruct SlateCore.SpinBoxStyle
// Size: 0x5f0 (Inherited: 0x08)
struct FSpinBoxStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FSlateBrush BackgroundBrush; // 0x10(0x120)
	struct FSlateBrush HoveredBackgroundBrush; // 0x130(0x120)
	struct FSlateBrush ActiveFillBrush; // 0x250(0x120)
	struct FSlateBrush InactiveFillBrush; // 0x370(0x120)
	struct FSlateBrush ArrowsImage; // 0x490(0x120)
	struct FSlateColor ForegroundColor; // 0x5b0(0x28)
	struct FMargin TextPadding; // 0x5d8(0x10)
	char pad_5E8[0x8]; // 0x5e8(0x08)
};

// ScriptStruct SlateCore.FocusEvent
// Size: 0x08 (Inherited: 0x00)
struct FFocusEvent {
	char pad_0[0x8]; // 0x00(0x08)
};

// ScriptStruct SlateCore.MotionEvent
// Size: 0x48 (Inherited: 0x18)
struct FMotionEvent : FInputEvent {
	char pad_18[0x30]; // 0x18(0x30)
};

// ScriptStruct SlateCore.SlateBrushAtlasAdapter
// Size: 0x10 (Inherited: 0x00)
struct FSlateBrushAtlasAdapter {
	struct FName SpriteName; // 0x00(0x08)
	struct UObject* HardResourceObject; // 0x08(0x08)
};

// ScriptStruct SlateCore.HyperlinkStyle
// Size: 0xa90 (Inherited: 0x08)
struct FHyperlinkStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FButtonStyle UnderlineStyle; // 0x10(0x4e0)
	struct FTextBlockStyle TextStyle; // 0x4f0(0x590)
	struct FMargin Padding; // 0xa80(0x10)
};

// ScriptStruct SlateCore.CompositeFont
// Size: 0x38 (Inherited: 0x00)
struct FCompositeFont {
	struct FTypeface DefaultTypeface; // 0x00(0x10)
	struct FCompositeFallbackFont FallbackTypeface; // 0x10(0x18)
	struct TArray<struct FCompositeSubFont> SubTypefaces; // 0x28(0x10)
};

// ScriptStruct SlateCore.CompositeFallbackFont
// Size: 0x18 (Inherited: 0x00)
struct FCompositeFallbackFont {
	struct FTypeface Typeface; // 0x00(0x10)
	float ScalingFactor; // 0x10(0x04)
	char pad_14[0x4]; // 0x14(0x04)
};

// ScriptStruct SlateCore.Typeface
// Size: 0x10 (Inherited: 0x00)
struct FTypeface {
	struct TArray<struct FTypefaceEntry> Fonts; // 0x00(0x10)
};

// ScriptStruct SlateCore.TypefaceEntry
// Size: 0x28 (Inherited: 0x00)
struct FTypefaceEntry {
	struct FName Name; // 0x00(0x08)
	struct FFontData Font; // 0x08(0x20)
};

// ScriptStruct SlateCore.FontData
// Size: 0x20 (Inherited: 0x00)
struct FFontData {
	struct FString FontFilename; // 0x00(0x10)
	enum class EFontHinting Hinting; // 0x10(0x01)
	enum class EFontLoadingPolicy LoadingPolicy; // 0x11(0x01)
	char pad_12[0x2]; // 0x12(0x02)
	int32_t SubFaceIndex; // 0x14(0x04)
	struct UObject* FontFaceAsset; // 0x18(0x08)
};

// ScriptStruct SlateCore.CompositeSubFont
// Size: 0x38 (Inherited: 0x18)
struct FCompositeSubFont : FCompositeFallbackFont {
	struct TArray<struct FInt32Range> CharacterRanges; // 0x18(0x10)
	struct FString Cultures; // 0x28(0x10)
};

// ScriptStruct SlateCore.CaptureLostEvent
// Size: 0x08 (Inherited: 0x00)
struct FCaptureLostEvent {
	char pad_0[0x8]; // 0x00(0x08)
};

// ScriptStruct SlateCore.FontSdfSettings
// Size: 0x04 (Inherited: 0x00)
struct FFontSdfSettings {
	int32_t BasePpem; // 0x00(0x04)
};

// ScriptStruct SlateCore.WindowStyle
// Size: 0x2170 (Inherited: 0x08)
struct FWindowStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FButtonStyle MinimizeButtonStyle; // 0x10(0x4e0)
	struct FButtonStyle MaximizeButtonStyle; // 0x4f0(0x4e0)
	struct FButtonStyle RestoreButtonStyle; // 0x9d0(0x4e0)
	struct FButtonStyle CloseButtonStyle; // 0xeb0(0x4e0)
	struct FTextBlockStyle TitleTextStyle; // 0x1390(0x590)
	struct FSlateBrush ActiveTitleBrush; // 0x1920(0x120)
	struct FSlateBrush InactiveTitleBrush; // 0x1a40(0x120)
	struct FSlateBrush FlashTitleBrush; // 0x1b60(0x120)
	struct FSlateColor BackgroundColor; // 0x1c80(0x28)
	char pad_1CA8[0x8]; // 0x1ca8(0x08)
	struct FSlateBrush OutlineBrush; // 0x1cb0(0x120)
	struct FSlateColor OutlineColor; // 0x1dd0(0x28)
	char pad_1DF8[0x8]; // 0x1df8(0x08)
	struct FSlateBrush BorderBrush; // 0x1e00(0x120)
	struct FSlateBrush BackgroundBrush; // 0x1f20(0x120)
	struct FSlateBrush ChildBackgroundBrush; // 0x2040(0x120)
	int32_t WindowCornerRadius; // 0x2160(0x04)
	char pad_2164[0xc]; // 0x2164(0x0c)
};

// ScriptStruct SlateCore.ScrollBorderStyle
// Size: 0x250 (Inherited: 0x08)
struct FScrollBorderStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FSlateBrush TopShadowBrush; // 0x10(0x120)
	struct FSlateBrush BottomShadowBrush; // 0x130(0x120)
};

// ScriptStruct SlateCore.ScrollBoxStyle
// Size: 0x490 (Inherited: 0x08)
struct FScrollBoxStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FSlateBrush TopShadowBrush; // 0x10(0x120)
	struct FSlateBrush BottomShadowBrush; // 0x130(0x120)
	struct FSlateBrush LeftShadowBrush; // 0x250(0x120)
	struct FSlateBrush RightShadowBrush; // 0x370(0x120)
};

// ScriptStruct SlateCore.DockTabStyle
// Size: 0xe30 (Inherited: 0x08)
struct FDockTabStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FButtonStyle CloseButtonStyle; // 0x10(0x4e0)
	struct FSlateBrush NormalBrush; // 0x4f0(0x120)
	struct FSlateBrush ActiveBrush; // 0x610(0x120)
	struct FSlateBrush ColorOverlayTabBrush; // 0x730(0x120)
	struct FSlateBrush ColorOverlayIconBrush; // 0x850(0x120)
	struct FSlateBrush ForegroundBrush; // 0x970(0x120)
	struct FSlateBrush HoveredBrush; // 0xa90(0x120)
	struct FSlateBrush ContentAreaBrush; // 0xbb0(0x120)
	struct FSlateBrush TabWellBrush; // 0xcd0(0x120)
	struct FMargin TabPadding; // 0xdf0(0x10)
	float OverlapWidth; // 0xe00(0x04)
	char pad_E04[0x4]; // 0xe04(0x04)
	struct FSlateColor FlashColor; // 0xe08(0x28)
};

// ScriptStruct SlateCore.HeaderRowStyle
// Size: 0x1810 (Inherited: 0x08)
struct FHeaderRowStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FTableColumnHeaderStyle ColumnStyle; // 0x10(0xa30)
	struct FTableColumnHeaderStyle LastColumnStyle; // 0xa40(0xa30)
	struct FSplitterStyle ColumnSplitterStyle; // 0x1470(0x250)
	struct FSlateBrush BackgroundBrush; // 0x16c0(0x120)
	struct FSlateColor ForegroundColor; // 0x17e0(0x28)
	char pad_1808[0x8]; // 0x1808(0x08)
};

// ScriptStruct SlateCore.SplitterStyle
// Size: 0x250 (Inherited: 0x08)
struct FSplitterStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FSlateBrush HandleNormalBrush; // 0x10(0x120)
	struct FSlateBrush HandleHighlightBrush; // 0x130(0x120)
};

// ScriptStruct SlateCore.TableColumnHeaderStyle
// Size: 0xa30 (Inherited: 0x08)
struct FTableColumnHeaderStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FSlateBrush SortPrimaryAscendingImage; // 0x10(0x120)
	struct FSlateBrush SortPrimaryDescendingImage; // 0x130(0x120)
	struct FSlateBrush SortSecondaryAscendingImage; // 0x250(0x120)
	struct FSlateBrush SortSecondaryDescendingImage; // 0x370(0x120)
	struct FSlateBrush NormalBrush; // 0x490(0x120)
	struct FSlateBrush HoveredBrush; // 0x5b0(0x120)
	struct FSlateBrush MenuDropdownImage; // 0x6d0(0x120)
	struct FSlateBrush MenuDropdownNormalBorderBrush; // 0x7f0(0x120)
	struct FSlateBrush MenuDropdownHoveredBorderBrush; // 0x910(0x120)
};

// ScriptStruct SlateCore.InlineTextImageStyle
// Size: 0x140 (Inherited: 0x08)
struct FInlineTextImageStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FSlateBrush Image; // 0x10(0x120)
	int16_t Baseline; // 0x130(0x02)
	char pad_132[0xe]; // 0x132(0x0e)
};

// ScriptStruct SlateCore.VolumeControlStyle
// Size: 0xc90 (Inherited: 0x08)
struct FVolumeControlStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FSliderStyle SliderStyle; // 0x10(0x6e0)
	struct FSlateBrush HighVolumeImage; // 0x6f0(0x120)
	struct FSlateBrush MidVolumeImage; // 0x810(0x120)
	struct FSlateBrush LowVolumeImage; // 0x930(0x120)
	struct FSlateBrush NoVolumeImage; // 0xa50(0x120)
	struct FSlateBrush MutedImage; // 0xb70(0x120)
};

// ScriptStruct SlateCore.SliderStyle
// Size: 0x6e0 (Inherited: 0x08)
struct FSliderStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FSlateBrush NormalBarImage; // 0x10(0x120)
	struct FSlateBrush HoveredBarImage; // 0x130(0x120)
	struct FSlateBrush DisabledBarImage; // 0x250(0x120)
	struct FSlateBrush NormalThumbImage; // 0x370(0x120)
	struct FSlateBrush HoveredThumbImage; // 0x490(0x120)
	struct FSlateBrush DisabledThumbImage; // 0x5b0(0x120)
	float BarThickness; // 0x6d0(0x04)
	char pad_6D4[0xc]; // 0x6d4(0x0c)
};

// ScriptStruct SlateCore.SearchBoxStyle
// Size: 0x14f0 (Inherited: 0x08)
struct FSearchBoxStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FEditableTextBoxStyle TextBoxStyle; // 0x10(0xfd0)
	struct FSlateFontInfo ActiveFontInfo; // 0xfe0(0x68)
	char pad_1048[0x8]; // 0x1048(0x08)
	struct FSlateBrush UpArrowImage; // 0x1050(0x120)
	struct FSlateBrush DownArrowImage; // 0x1170(0x120)
	struct FSlateBrush GlassImage; // 0x1290(0x120)
	struct FSlateBrush ClearImage; // 0x13b0(0x120)
	struct FMargin ImagePadding; // 0x14d0(0x10)
	bool bLeftAlignButtons; // 0x14e0(0x01)
	char pad_14E1[0xf]; // 0x14e1(0x0f)
};

// ScriptStruct SlateCore.ExpandableAreaStyle
// Size: 0x260 (Inherited: 0x08)
struct FExpandableAreaStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FSlateBrush CollapsedImage; // 0x10(0x120)
	struct FSlateBrush ExpandedImage; // 0x130(0x120)
	float RolloutAnimationSeconds; // 0x250(0x04)
	char pad_254[0xc]; // 0x254(0x0c)
};

// ScriptStruct SlateCore.ProgressBarStyle
// Size: 0x370 (Inherited: 0x08)
struct FProgressBarStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FSlateBrush BackgroundImage; // 0x10(0x120)
	struct FSlateBrush FillImage; // 0x130(0x120)
	struct FSlateBrush MarqueeImage; // 0x250(0x120)
};

// ScriptStruct SlateCore.InlineEditableTextBlockStyle
// Size: 0x1570 (Inherited: 0x08)
struct FInlineEditableTextBlockStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FEditableTextBoxStyle EditableTextBoxStyle; // 0x10(0xfd0)
	struct FTextBlockStyle TextStyle; // 0xfe0(0x590)
};

// ScriptStruct SlateCore.CheckBoxStyle
// Size: 0xae0 (Inherited: 0x08)
struct FCheckBoxStyle : FSlateWidgetStyle {
	enum class ESlateCheckBoxType CheckBoxType; // 0x08(0x01)
	char pad_9[0x7]; // 0x09(0x07)
	struct FSlateBrush UncheckedImage; // 0x10(0x120)
	struct FSlateBrush UncheckedHoveredImage; // 0x130(0x120)
	struct FSlateBrush UncheckedPressedImage; // 0x250(0x120)
	struct FSlateBrush CheckedImage; // 0x370(0x120)
	struct FSlateBrush CheckedHoveredImage; // 0x490(0x120)
	struct FSlateBrush CheckedPressedImage; // 0x5b0(0x120)
	struct FSlateBrush UndeterminedImage; // 0x6d0(0x120)
	struct FSlateBrush UndeterminedHoveredImage; // 0x7f0(0x120)
	struct FSlateBrush UndeterminedPressedImage; // 0x910(0x120)
	struct FMargin Padding; // 0xa30(0x10)
	struct FSlateColor ForegroundColor; // 0xa40(0x28)
	struct FSlateColor BorderBackgroundColor; // 0xa68(0x28)
	struct FSlateSound CheckedSlateSound; // 0xa90(0x18)
	struct FSlateSound UncheckedSlateSound; // 0xaa8(0x18)
	struct FSlateSound HoveredSlateSound; // 0xac0(0x18)
	char pad_AD8[0x8]; // 0xad8(0x08)
};

// ScriptStruct SlateCore.StaticFontCacheInfo
// Size: 0x78 (Inherited: 0x00)
struct FStaticFontCacheInfo {
	struct FSlateFontInfo FontInfo; // 0x00(0x68)
	struct FString TheString; // 0x68(0x10)
};

