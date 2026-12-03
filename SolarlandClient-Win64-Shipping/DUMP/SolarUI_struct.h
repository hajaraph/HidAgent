// Enum SolarUI.EWidgetOverrideParamType
enum class EWidgetOverrideParamType : uint8 {
	None = 0,
	Text = 1,
	Image = 2,
	Custom = 3,
	Boolean = 4,
	Integer = 5,
	String = 6,
	EWidgetOverrideParamType_MAX = 7
};

// Enum SolarUI.EUseDesktopWidgetType
enum class EUseDesktopWidgetType : uint8 {
	DesktopOverrideMobile = 0,
	OnlyDesktop = 1,
	OnlyMobile = 2,
	DesktopAndMobile = 3,
	EUseDesktopWidgetType_MAX = 4
};

// Enum SolarUI.EWidgetLoadType
enum class EWidgetLoadType : uint8 {
	Start = 0,
	Delay = 1,
	StartAndAsync = 2,
	EWidgetLoadType_MAX = 3
};

// Enum SolarUI.ESolarWidgetCustomVersion
enum class ESolarWidgetCustomVersion : uint8 {
	BeforeCustomVersionWasAdded = 0,
	SeparateEntrySpacing = 1,
	VersionPlusOne = 2,
	LatestVersion = 1,
	ESolarWidgetCustomVersion_MAX = 3
};

// Enum SolarUI.USolarWidgetLayoutType
enum class USolarWidgetLayoutType : uint8 {
	Default = 0,
	Mobile = 1,
	DesktopCommon = 2,
	Count = 3,
	USolarWidgetLayoutType_MAX = 4
};

// Enum SolarUI.ELayoutPreviewType
enum class ELayoutPreviewType : uint8 {
	Mobile = 0,
	Desktop = 1,
	Deprecated = 2,
	ELayoutPreviewType_MAX = 3
};

// Enum SolarUI.ESolarTimelinePlayMode
enum class ESolarTimelinePlayMode : uint8 {
	Forward = 0,
	Reverse = 1,
	PingPong = 2,
	ESolarTimelinePlayMode_MAX = 3
};

// Enum SolarUI.ESolarScrollTextWaitingType
enum class ESolarScrollTextWaitingType : uint8 {
	Fixed = 0,
	FullyDisappear = 1,
	FullyDisplay = 2,
	StartDisappear = 3,
	ESolarScrollTextWaitingType_MAX = 4
};

// Enum SolarUI.ESolarScrollTextDirection
enum class ESolarScrollTextDirection : uint8 {
	FromBottomToTop = 0,
	FromTopToBottom = 1,
	FromRightToLeft = 2,
	FromLeftToRight = 3,
	ESolarScrollTextDirection_MAX = 4
};

// Enum SolarUI.ESolarScrollTextType
enum class ESolarScrollTextType : uint8 {
	Always = 0,
	Exceed = 1,
	ESolarScrollTextType_MAX = 2
};

// ScriptStruct SolarUI.SolarWidgetNavigationData
// Size: 0x01 (Inherited: 0x00)
struct FSolarWidgetNavigationData {
	char bHasNavUp : 1; // 0x00(0x01)
	char bHasNavDown : 1; // 0x00(0x01)
	char bHasNavLeft : 1; // 0x00(0x01)
	char bHasNavRight : 1; // 0x00(0x01)
	char pad_0_4 : 4; // 0x00(0x01)
};

// ScriptStruct SolarUI.PlayAnimationParams
// Size: 0x40 (Inherited: 0x00)
struct FPlayAnimationParams {
	char pad_0[0x40]; // 0x00(0x40)
};

// ScriptStruct SolarUI.WidgetOverrideParam
// Size: 0x180 (Inherited: 0x00)
struct FWidgetOverrideParam {
	enum class EWidgetOverrideParamType Type; // 0x00(0x01)
	char pad_1[0x3]; // 0x01(0x03)
	struct FName ChildName; // 0x04(0x08)
	bool bEnableLocText; // 0x0c(0x01)
	char pad_D[0x3]; // 0x0d(0x03)
	struct FText Text; // 0x10(0x18)
	int32_t LocTextID; // 0x28(0x04)
	char pad_2C[0x4]; // 0x2c(0x04)
	struct FSlateBrush Brush; // 0x30(0x120)
	struct FString CustomParameter; // 0x150(0x10)
	bool BoolValue; // 0x160(0x01)
	char pad_161[0x3]; // 0x161(0x03)
	int32_t IntegerValue; // 0x164(0x04)
	struct FString StringValue; // 0x168(0x10)
	char pad_178[0x8]; // 0x178(0x08)
};

// ScriptStruct SolarUI.BezierSplineCurve
// Size: 0x18 (Inherited: 0x00)
struct FBezierSplineCurve {
	struct TArray<struct FSolarSplineCurvePoints> SplineCurves; // 0x00(0x10)
	struct FColor Color; // 0x10(0x04)
	float Thickness; // 0x14(0x04)
};

// ScriptStruct SolarUI.SolarSplineCurvePoints
// Size: 0x24 (Inherited: 0x00)
struct FSolarSplineCurvePoints {
	int32_t GroupIndex; // 0x00(0x04)
	struct FVector2D StartPos; // 0x04(0x08)
	struct FVector2D StartDir; // 0x0c(0x08)
	struct FVector2D EndPos; // 0x14(0x08)
	struct FVector2D EndDir; // 0x1c(0x08)
};

// ScriptStruct SolarUI.SolarUIMapPanelSlotAdapterEntry
// Size: 0x10 (Inherited: 0x00)
struct FSolarUIMapPanelSlotAdapterEntry {
	struct UPanelSlot* SrcPanelSlotClass; // 0x00(0x08)
	struct USolarPanelSlotAdapter* DstPanelSlotClass; // 0x08(0x08)
};

// ScriptStruct SolarUI.SolarUIMapWidgetAdapterEntry
// Size: 0x10 (Inherited: 0x00)
struct FSolarUIMapWidgetAdapterEntry {
	struct UWidget* SrcWidgetClass; // 0x00(0x08)
	struct USolarWidgetAdapter* DstWidgetClass; // 0x08(0x08)
};

// ScriptStruct SolarUI.SolarTimelineEventEntry
// Size: 0x68 (Inherited: 0x00)
struct FSolarTimelineEventEntry {
	struct USolarTriggerEventChannel* TriggerEventChannel; // 0x00(0x08)
	struct USolarRepeaterEventChannel* RepeaterEventChannel; // 0x08(0x08)
	struct FName TrackName; // 0x10(0x08)
	struct FSolarTimelinePropertySectionData PropertyData; // 0x18(0x50)
};

// ScriptStruct SolarUI.SolarTimelinePropertySectionData
// Size: 0x50 (Inherited: 0x00)
struct FSolarTimelinePropertySectionData {
	struct FName PropertyName; // 0x00(0x08)
	struct FString PropertyPath; // 0x08(0x10)
	struct FName FunctionName; // 0x18(0x08)
	struct FName NotifyFunctionName; // 0x20(0x08)
	struct FName BindingWidgetName; // 0x28(0x08)
	struct FName SlotWidgetName; // 0x30(0x08)
	bool bIsRootWidget; // 0x38(0x01)
	char pad_39[0x3]; // 0x39(0x03)
	struct FGuid SectionGuid; // 0x3c(0x10)
	char pad_4C[0x4]; // 0x4c(0x04)
};

// ScriptStruct SolarUI.SolarTimelineMaterialEntry
// Size: 0xa8 (Inherited: 0x00)
struct FSolarTimelineMaterialEntry {
	struct TArray<struct USolarMaterialBoolChannel*> BoolChannels; // 0x00(0x10)
	struct TArray<struct USolarMaterialScalarChannel*> ScalarChannels; // 0x10(0x10)
	struct TArray<struct USolarMaterialVectorChannel*> VectorChannels; // 0x20(0x10)
	struct TArray<struct USolarMaterialColorChannel*> ColorChannels; // 0x30(0x10)
	struct TArray<struct USolarMaterialTransformChannel*> TransformChannels; // 0x40(0x10)
	struct FName TrackName; // 0x50(0x08)
	struct FSolarTimelinePropertySectionData PropertyData; // 0x58(0x50)
};

// ScriptStruct SolarUI.SolarTimelineByteEntry
// Size: 0x60 (Inherited: 0x00)
struct FSolarTimelineByteEntry {
	struct USolarByteChannel* ByteChannel; // 0x00(0x08)
	struct FName TrackName; // 0x08(0x08)
	struct FSolarTimelinePropertySectionData PropertyData; // 0x10(0x50)
};

// ScriptStruct SolarUI.SolarTimelineTransformEntry
// Size: 0x78 (Inherited: 0x00)
struct FSolarTimelineTransformEntry {
	struct USolarCurveVector* TranslationCurve; // 0x00(0x08)
	struct USolarCurveVector* ScaleCurve; // 0x08(0x08)
	struct USolarCurveVector* ShearCurve; // 0x10(0x08)
	struct UCurveFloat* AngleCurve; // 0x18(0x08)
	struct FName TrackName; // 0x20(0x08)
	struct FSolarTimelinePropertySectionData PropertyData; // 0x28(0x50)
};

// ScriptStruct SolarUI.SolarTimelineLinearColorEntry
// Size: 0x60 (Inherited: 0x00)
struct FSolarTimelineLinearColorEntry {
	struct UCurveLinearColor* LinearColorCurve; // 0x00(0x08)
	struct FName TrackName; // 0x08(0x08)
	struct FSolarTimelinePropertySectionData PropertyData; // 0x10(0x50)
};

// ScriptStruct SolarUI.SolarTimelineVectorEntry
// Size: 0x68 (Inherited: 0x00)
struct FSolarTimelineVectorEntry {
	struct USolarCurveVector* VectorCurve; // 0x00(0x08)
	int32_t ChannelNum; // 0x08(0x04)
	char ChannelUsedFlag; // 0x0c(0x01)
	char pad_D[0x3]; // 0x0d(0x03)
	struct FName TrackName; // 0x10(0x08)
	struct FSolarTimelinePropertySectionData PropertyData; // 0x18(0x50)
};

// ScriptStruct SolarUI.SolarTimelineFloatEntry
// Size: 0x60 (Inherited: 0x00)
struct FSolarTimelineFloatEntry {
	struct UCurveFloat* FloatCurve; // 0x00(0x08)
	struct FName TrackName; // 0x08(0x08)
	struct FSolarTimelinePropertySectionData PropertyData; // 0x10(0x50)
};

