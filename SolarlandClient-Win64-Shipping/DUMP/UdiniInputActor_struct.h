// Enum UdiniInputActor.EUdiniTableType
enum class EUdiniTableType : uint8 {
	TYPE_Mat = 0,
	TYPE_Staticmesh = 1,
	TYPE_StaticmeshPicMix = 2,
	TYPE_FoliageType = 3,
	TYPE_Pic = 4,
	TYPE_Heigfield = 5,
	TYPE_OtherUobject = 6,
	TYPE_OtherUobjectGroup = 7,
	TYPE_Other = 8,
	TYPE_MAX = 9
};

// Enum UdiniInputActor.EUdiniPart
enum class EUdiniPart : uint8 {
	Part_Mesh = 0,
	Part_Curve = 1,
	Part_Point = 2,
	Part_Curve_ReadOnly = 3,
	Part_Point_ReadOnly = 4,
	Part_MAX = 5
};

// Enum UdiniInputActor.EUdiniAttributeClass
enum class EUdiniAttributeClass : uint8 {
	Class_None = 0,
	Class_Core = 1,
	Class_CurvePrimAtt = 2,
	Class_ChildCurvePrimAtt = 3,
	Class_MeshPrimAtt = 4,
	Class_MeshPointAtt = 5,
	Class_MeshDetailAtt = 6,
	Class_MeshControlAtt = 7,
	Class_PolyLinePrimAtt = 8,
	Class_PolyLinePointAtt = 9,
	Class_PointAtt = 10,
	Class_HeightfieldPrimAtt = 11,
	Class_MAX = 12
};

// Enum UdiniInputActor.EUdiniAttributeType
enum class EUdiniAttributeType : uint8 {
	TYPE_STRING = 0,
	TYPE_INT = 1,
	TYPE_FLOAT = 2,
	TYPE_VECTOR3 = 3,
	TYPE_VECTOR4 = 4,
	TYPE_VECTOR2 = 5,
	TYPE_StringList = 6,
	TYPE_IntList = 7,
	TYPE_Tog = 8,
	TYPE_Button = 9,
	TYPE_CheckBox = 10,
	TYPE_UOBJECT = 11,
	TYPE_FolderList = 12,
	TYPE_FOLDER_COLLAPSIBLE = 13,
	TYPE_FOLDER_GROUPSIMPLE = 14,
	TYPE_MAX = 15
};

// Enum UdiniInputActor.EUdiniDataPartType
enum class EUdiniDataPartType : uint8 {
	Part_Point = 0,
	Part_Mesh = 1,
	Part_Polyline = 2,
	Part_Splineline = 3,
	Part_Volum = 4,
	Part_Max = 5
};

// Enum UdiniInputActor.EUdiniPartType
enum class EUdiniPartType : uint8 {
	Part_StaticmeshMesh = 0,
	Part_ProceduareMesh = 1,
	Part_Instance = 2,
	Part_InstanceForlage = 3,
	Part_HRISInstance = 4,
	Part_DecalActor = 5,
	Part_UobjectInstance = 6,
	Part_Image = 7,
	Part_LMLayer = 8,
	Part_Landscape = 9,
	Part_HLOD = 10,
	Part_UdiniInputActor = 11,
	Part_CopyActor = 12,
	Part_MAX = 13
};

// ScriptStruct UdiniInputActor.UdiniAssetData
// Size: 0x40 (Inherited: 0x08)
struct FUdiniAssetData : FTableRowBase {
	struct TArray<struct FString> PropertyNames; // 0x08(0x10)
	bool bIsDebug; // 0x18(0x01)
	enum class EUdiniTableType TableType; // 0x19(0x01)
	char pad_1A[0x6]; // 0x1a(0x06)
	struct FString PackegPath; // 0x20(0x10)
	struct UStaticMesh* Icon; // 0x30(0x08)
	char pad_38[0x8]; // 0x38(0x08)
};

// ScriptStruct UdiniInputActor.UdiniTableDatas
// Size: 0x130 (Inherited: 0x00)
struct FUdiniTableDatas {
	char pad_0[0x130]; // 0x00(0x130)
};

// ScriptStruct UdiniInputActor.UdiniTextureName
// Size: 0x40 (Inherited: 0x00)
struct FUdiniTextureName {
	char pad_0[0x40]; // 0x00(0x40)
};

// ScriptStruct UdiniInputActor.BackTextureData
// Size: 0x60 (Inherited: 0x00)
struct FBackTextureData {
	char pad_0[0x60]; // 0x00(0x60)
};

// ScriptStruct UdiniInputActor.StaticmeshDTData
// Size: 0x18 (Inherited: 0x00)
struct FStaticmeshDTData {
	char pad_0[0x18]; // 0x00(0x18)
};

// ScriptStruct UdiniInputActor.UdiniTaskDatableCore
// Size: 0x08 (Inherited: 0x08)
struct FUdiniTaskDatableCore : FTableRowBase {
};

// ScriptStruct UdiniInputActor.UdiniBuildTaskData
// Size: 0xa0 (Inherited: 0x08)
struct FUdiniBuildTaskData : FUdiniTaskDatableCore {
	struct TSoftObjectPtr<UWorld> MainLevel; // 0x08(0x28)
	struct TArray<struct FString> SubLevelPathNameInclude; // 0x30(0x10)
	struct TArray<struct FString> SublevelExcludeString; // 0x40(0x10)
	struct TArray<struct FString> BeforeRunSubOpNames; // 0x50(0x10)
	struct TArray<struct FString> HipFiles; // 0x60(0x10)
	struct TArray<struct FString> AfterRunSubOpNames; // 0x70(0x10)
	struct TArray<struct FString> SaveAsssetPathNameInclude; // 0x80(0x10)
	struct TArray<struct FString> SaveAsssetPathNameExclude; // 0x90(0x10)
};

// ScriptStruct UdiniInputActor.UdiniFoliageNetGroupDatable
// Size: 0x40 (Inherited: 0x40)
struct FUdiniFoliageNetGroupDatable : FUdiniAssetData {
};

// ScriptStruct UdiniInputActor.UdiniFoliageTypeDataTable
// Size: 0xc0 (Inherited: 0x40)
struct FUdiniFoliageTypeDataTable : FUdiniAssetData {
	struct FString RowName; // 0x40(0x10)
	struct TArray<struct UFoliageType_InstancedStaticMesh*> FoliageTypes; // 0x50(0x10)
	struct TArray<struct FString> ContentRootPath; // 0x60(0x10)
	struct TMap<struct FString, struct FString> Attributes; // 0x70(0x50)
};

// ScriptStruct UdiniInputActor.UdiniHeightFieldDatable
// Size: 0xc0 (Inherited: 0x40)
struct FUdiniHeightFieldDatable : FUdiniAssetData {
	struct FString RowName; // 0x40(0x10)
	struct TArray<struct UHeightFieldTexture*> TextureList; // 0x50(0x10)
	struct TArray<struct FString> ContentRootPath; // 0x60(0x10)
	struct TMap<struct FString, struct FString> Attributes; // 0x70(0x50)
};

// ScriptStruct UdiniInputActor.InputDataList
// Size: 0x50 (Inherited: 0x00)
struct FInputDataList {
	struct TMap<struct FString, struct FManOpData> ManOpDatasList; // 0x00(0x50)
};

// ScriptStruct UdiniInputActor.ManOpData
// Size: 0x70 (Inherited: 0x00)
struct FManOpData {
	struct FString MainOpName; // 0x00(0x10)
	struct FString Icon; // 0x10(0x10)
	struct TMap<struct FString, struct FSubOpData> SubOpDatas; // 0x20(0x50)
};

// ScriptStruct UdiniInputActor.SubOpData
// Size: 0x3a8 (Inherited: 0x00)
struct FSubOpData {
	struct FString Icon; // 0x00(0x10)
	struct FString SubOpName; // 0x10(0x10)
	struct FString MainOpName; // 0x20(0x10)
	struct FString Parent; // 0x30(0x10)
	struct FString SubOpToolTip; // 0x40(0x10)
	struct FString HdaTypeName; // 0x50(0x10)
	struct FString CurveType; // 0x60(0x10)
	int32_t CoodOnPaintEnd; // 0x70(0x04)
	char pad_74[0x4]; // 0x74(0x04)
	struct FString SecondHdaTypeName; // 0x78(0x10)
	bool IsClosedCurve; // 0x88(0x01)
	bool IsPoint; // 0x89(0x01)
	char pad_8A[0x2]; // 0x8a(0x02)
	float SnapGridSize; // 0x8c(0x04)
	float SnapGridNum; // 0x90(0x04)
	float SnapActorTransHandleGridSize; // 0x94(0x04)
	struct FString OperationModeType; // 0x98(0x10)
	struct FString OutputTypeClassName; // 0xa8(0x10)
	struct FString ActorOwnerClassName; // 0xb8(0x10)
	struct FString ImportClassName; // 0xc8(0x10)
	struct FString HelpURL; // 0xd8(0x10)
	struct FString LevelName; // 0xe8(0x10)
	struct FString LevelFolderName; // 0xf8(0x10)
	int32_t EnableResetMeshPart; // 0x108(0x04)
	int32_t EnableResetPolyLinePart; // 0x10c(0x04)
	int32_t EnableResetHeightFieldPart; // 0x110(0x04)
	int32_t EnableResetPointPart; // 0x114(0x04)
	struct FString AutoUpdateHdaName; // 0x118(0x10)
	struct FString ModifyLandscapeLayer; // 0x128(0x10)
	struct FString CurveEditMode; // 0x138(0x10)
	float CurveSnapDistance; // 0x148(0x04)
	float DefaultCurveWith; // 0x14c(0x04)
	float PerDrawPointAddHeight; // 0x150(0x04)
	int32_t EnableCookForActorMove; // 0x154(0x04)
	float SplineResolution; // 0x158(0x04)
	char pad_15C[0x4]; // 0x15c(0x04)
	struct FString LMLayerRootPath; // 0x160(0x10)
	struct FString ShareCatcheName; // 0x170(0x10)
	struct FString CustomHotKeyList; // 0x180(0x10)
	struct FString CustomCmdList; // 0x190(0x10)
	struct FString CapturePolylineData; // 0x1a0(0x10)
	struct FString CoordinateType; // 0x1b0(0x10)
	bool bIsFullLoad; // 0x1c0(0x01)
	bool bUseDynamicData; // 0x1c1(0x01)
	char pad_1C2[0x6]; // 0x1c2(0x06)
	struct TMap<struct FString, struct FHoudiniParmData> SubCurveAttribute; // 0x1c8(0x50)
	struct TMap<struct FString, struct FHoudiniParmData> ChildSubCurveAttribute; // 0x218(0x50)
	struct TMap<struct FString, struct FHoudiniParmData> SubCoutrlAttribute; // 0x268(0x50)
	struct TMap<struct FString, struct FHoudiniParmData> SubPointAttribute; // 0x2b8(0x50)
	struct TMap<struct FString, struct FHoudiniParmData> SubPrimAttribute; // 0x308(0x50)
	struct TMap<struct FString, struct FHoudiniParmData> SubDetailAttribute; // 0x358(0x50)
};

// ScriptStruct UdiniInputActor.HoudiniParmData_Base
// Size: 0x120 (Inherited: 0x00)
struct FHoudiniParmData_Base {
	char pad_0[0x8]; // 0x00(0x08)
	struct FString Name; // 0x08(0x10)
	struct FString help; // 0x18(0x10)
	enum class EUdiniAttributeType AttributeType; // 0x28(0x01)
	char pad_29[0x7]; // 0x29(0x07)
	struct FString ParentFolderName; // 0x30(0x10)
	int32_t TupleSize; // 0x40(0x04)
	char pad_44[0x4]; // 0x44(0x04)
	struct TArray<float> FloatValue; // 0x48(0x10)
	struct TArray<int32_t> IntValue; // 0x58(0x10)
	struct TArray<struct FString> StringValue; // 0x68(0x10)
	int32_t FolderListParmIndex; // 0x78(0x04)
	char pad_7C[0x4]; // 0x7c(0x04)
	struct TArray<float> DefaultFloatValue; // 0x80(0x10)
	struct TArray<int32_t> DefaultFIntValue; // 0x90(0x10)
	struct TArray<struct FString> DefaultFStringValue; // 0xa0(0x10)
	struct TArray<struct FString> ChoseListStringLable; // 0xb0(0x10)
	struct TArray<struct FString> ChoseListStringValue; // 0xc0(0x10)
	struct TArray<struct FString> ChoseListStringIcon; // 0xd0(0x10)
	struct TArray<int32_t> ChoseListIntValue; // 0xe0(0x10)
	float MaxValue; // 0xf0(0x04)
	float MinValue; // 0xf4(0x04)
	bool bIsHide; // 0xf8(0x01)
	bool hasMin; // 0xf9(0x01)
	bool hasMax; // 0xfa(0x01)
	bool hasUIMin; // 0xfb(0x01)
	bool hasUIMax; // 0xfc(0x01)
	char pad_FD[0x3]; // 0xfd(0x03)
	float UIMax; // 0x100(0x04)
	float UIMin; // 0x104(0x04)
	char pad_108[0x8]; // 0x108(0x08)
	struct FString VisibilityCondition; // 0x110(0x10)
};

// ScriptStruct UdiniInputActor.HoudiniParmData
// Size: 0x188 (Inherited: 0x120)
struct FHoudiniParmData : FHoudiniParmData_Base {
	struct FHoudiniFolderListParmData DefaultFolderListValue; // 0x120(0x58)
	struct TArray<struct FHoudiniFolderListParmData> FolderListValue; // 0x178(0x10)
};

// ScriptStruct UdiniInputActor.HoudiniFolderListParmData
// Size: 0x58 (Inherited: 0x00)
struct FHoudiniFolderListParmData {
	struct TMap<struct FString, struct FHoudiniParmData_Base> Value; // 0x00(0x50)
	bool bIShowSelected; // 0x50(0x01)
	char pad_51[0x7]; // 0x51(0x07)
};

// ScriptStruct UdiniInputActor.InputDynamicData
// Size: 0x3d8 (Inherited: 0x00)
struct FInputDynamicData {
	float PaintScale; // 0x00(0x04)
	char pad_4[0x4]; // 0x04(0x04)
	struct FSubOpData StaticSubOpData; // 0x08(0x3a8)
	struct FString PaintAttValue; // 0x3b0(0x10)
	struct FString PaintAttName; // 0x3c0(0x10)
	bool bIsUsePaintDir; // 0x3d0(0x01)
	char pad_3D1[0x7]; // 0x3d1(0x07)
};

// ScriptStruct UdiniInputActor.ChildSplineSubOpData
// Size: 0x70 (Inherited: 0x00)
struct FChildSplineSubOpData {
	struct FString Icon; // 0x00(0x10)
	struct FString Name; // 0x10(0x10)
	struct TMap<struct FString, struct FHoudiniParmData> ChildCurveAttribute; // 0x20(0x50)
};

// ScriptStruct UdiniInputActor.UdiniOtherUobjectGroupDatable
// Size: 0xc0 (Inherited: 0x40)
struct FUdiniOtherUobjectGroupDatable : FUdiniAssetData {
	struct FString RowName; // 0x40(0x10)
	struct TArray<struct FSoftObjectPath> StaticmeshGroup; // 0x50(0x10)
	struct TArray<struct FString> ContentRootPath; // 0x60(0x10)
	struct TMap<struct FString, struct FString> Attributes; // 0x70(0x50)
};

// ScriptStruct UdiniInputActor.UdiniRootDatable
// Size: 0xb0 (Inherited: 0x40)
struct FUdiniRootDatable : FUdiniAssetData {
	struct FString RowName; // 0x40(0x10)
	struct TArray<struct FSoftObjectPath> UdiniDatableList; // 0x50(0x10)
	struct TMap<struct FString, struct FString> Attributes; // 0x60(0x50)
};

// ScriptStruct UdiniInputActor.UdiniStaticmeshTextureDatable
// Size: 0xf0 (Inherited: 0x40)
struct FUdiniStaticmeshTextureDatable : FUdiniAssetData {
	struct FString RowName; // 0x40(0x10)
	struct TArray<struct UStaticMesh*> StaticMesh; // 0x50(0x10)
	struct TArray<struct FString> ContentRootPath; // 0x60(0x10)
	struct TMap<struct FString, struct FString> Attributes; // 0x70(0x50)
	struct TArray<int32_t> MatSlotIndexs; // 0xc0(0x10)
	struct TArray<struct FString> MatTextureParmValues; // 0xd0(0x10)
	struct FVector4 EnableRGBA; // 0xe0(0x10)
};

// ScriptStruct UdiniInputActor.UdiniTextureDatable
// Size: 0xd0 (Inherited: 0x40)
struct FUdiniTextureDatable : FUdiniAssetData {
	struct FString RowName; // 0x40(0x10)
	struct TArray<struct UTexture*> TextureList; // 0x50(0x10)
	struct FVector4 EnableRGBA; // 0x60(0x10)
	struct TArray<struct FString> ContentRootPath; // 0x70(0x10)
	struct TMap<struct FString, struct FString> Attributes; // 0x80(0x50)
};

// ScriptStruct UdiniInputActor.HeightFieldData
// Size: 0x70 (Inherited: 0x00)
struct FHeightFieldData {
	struct FString Name; // 0x00(0x10)
	int32_t XLength; // 0x10(0x04)
	int32_t YLength; // 0x14(0x04)
	struct TArray<float> HeightData; // 0x18(0x10)
	struct TArray<struct FString> MaskNames; // 0x28(0x10)
	struct FVector CenterPos; // 0x38(0x0c)
	struct FVector BoundSize; // 0x44(0x0c)
	float PixSize; // 0x50(0x04)
	char pad_54[0x4]; // 0x54(0x04)
	struct TArray<struct FLinearColor> MaskColors; // 0x58(0x10)
	bool bIsBitMast; // 0x68(0x01)
	char pad_69[0x7]; // 0x69(0x07)
};

// ScriptStruct UdiniInputActor.UdiniDataTable
// Size: 0xb0 (Inherited: 0x40)
struct FUdiniDataTable : FUdiniAssetData {
	struct FString RowName; // 0x40(0x10)
	struct TArray<struct UStaticMesh*> StaticMesh; // 0x50(0x10)
	struct TMap<struct FString, struct FString> Attributes; // 0x60(0x50)
};

// ScriptStruct UdiniInputActor.UdiniMatDatable
// Size: 0xc0 (Inherited: 0x40)
struct FUdiniMatDatable : FUdiniAssetData {
	struct FString RowName; // 0x40(0x10)
	struct TArray<struct UMaterialInstance*> MatInstance; // 0x50(0x10)
	struct TArray<struct FString> ContentRootPath; // 0x60(0x10)
	struct TMap<struct FString, struct FString> Attributes; // 0x70(0x50)
};

// ScriptStruct UdiniInputActor.LoopEdgPoint
// Size: 0x38 (Inherited: 0x00)
struct FLoopEdgPoint {
	char pad_0[0x38]; // 0x00(0x38)
};

// ScriptStruct UdiniInputActor.OnePoly
// Size: 0x38 (Inherited: 0x00)
struct FOnePoly {
	struct TArray<int32_t> polyPosIndex; // 0x00(0x10)
	struct TArray<int32_t> polyNonSharedEdgeArray; // 0x10(0x10)
	struct TArray<int32_t> polyTrianglePrimIndex; // 0x20(0x10)
	int32_t __Primitive_Id_; // 0x30(0x04)
	bool bIsHid; // 0x34(0x01)
	char pad_35[0x3]; // 0x35(0x03)
};

// ScriptStruct UdiniInputActor.DrawPrimConfig
// Size: 0x10 (Inherited: 0x00)
struct FDrawPrimConfig {
	struct TArray<struct FString> SelectedAttributeList; // 0x00(0x10)
};

// ScriptStruct UdiniInputActor.UdiniOtherUobjectDataTable
// Size: 0xc0 (Inherited: 0x40)
struct FUdiniOtherUobjectDataTable : FUdiniAssetData {
	struct FString RowName; // 0x40(0x10)
	struct TArray<struct FSoftObjectPath> ActorInstance; // 0x50(0x10)
	struct TArray<struct FString> ContentRootPath; // 0x60(0x10)
	struct TMap<struct FString, struct FString> Attributes; // 0x70(0x50)
};

// ScriptStruct UdiniInputActor.SnapPoint
// Size: 0x10 (Inherited: 0x00)
struct FSnapPoint {
	char pad_0[0x10]; // 0x00(0x10)
};

// ScriptStruct UdiniInputActor.UdiniLandscapeLayer
// Size: 0x38 (Inherited: 0x00)
struct FUdiniLandscapeLayer {
	struct FString Name; // 0x00(0x10)
	int32_t XSize; // 0x10(0x04)
	int32_t YSize; // 0x14(0x04)
	struct FVector2D StartPosition; // 0x18(0x08)
	struct FVector2D EndPosition; // 0x20(0x08)
	char pad_28[0x10]; // 0x28(0x10)
};

// ScriptStruct UdiniInputActor.UdiniLandscapeHeight
// Size: 0x58 (Inherited: 0x00)
struct FUdiniLandscapeHeight {
	struct FString Name; // 0x00(0x10)
	struct FString PathName; // 0x10(0x10)
	int32_t XSize; // 0x20(0x04)
	int32_t YSize; // 0x24(0x04)
	struct FVector2D StartPosition; // 0x28(0x08)
	struct FVector2D EndPosition; // 0x30(0x08)
	struct TArray<float> Data; // 0x38(0x10)
	struct FVector Center; // 0x48(0x0c)
	char pad_54[0x4]; // 0x54(0x04)
};

// ScriptStruct UdiniInputActor.UdiniFlowData
// Size: 0x01 (Inherited: 0x00)
struct FUdiniFlowData {
	char pad_0[0x1]; // 0x00(0x01)
};

// ScriptStruct UdiniInputActor.ChildCurveCreateData
// Size: 0x38 (Inherited: 0x00)
struct FChildCurveCreateData {
	struct FString Name; // 0x00(0x10)
	struct FString Icon; // 0x10(0x10)
	struct FString ToolTip; // 0x20(0x10)
	bool bIsEnable; // 0x30(0x01)
	char pad_31[0x7]; // 0x31(0x07)
};

// ScriptStruct UdiniInputActor.UdiniOpParmSelf
// Size: 0x05 (Inherited: 0x00)
struct FUdiniOpParmSelf {
	bool EnableShowBackGround; // 0x00(0x01)
	bool ShowAttributeValueAsText; // 0x01(0x01)
	bool ShowAttributeValueAsDir; // 0x02(0x01)
	bool EnableShowBackGroundText; // 0x03(0x01)
	bool EnableShowColor; // 0x04(0x01)
};

// ScriptStruct UdiniInputActor.OneLine
// Size: 0x18 (Inherited: 0x00)
struct FOneLine {
	struct TArray<int32_t> polyPosIndex; // 0x00(0x10)
	bool bIsHid; // 0x10(0x01)
	char pad_11[0x7]; // 0x11(0x07)
};

// ScriptStruct UdiniInputActor.IndexCluster
// Size: 0x10 (Inherited: 0x00)
struct FIndexCluster {
	struct TArray<int32_t> Indexs; // 0x00(0x10)
};

// ScriptStruct UdiniInputActor.UdiniStaticMeshDataTable
// Size: 0x120 (Inherited: 0x40)
struct FUdiniStaticMeshDataTable : FUdiniAssetData {
	struct FString RowName; // 0x40(0x10)
	struct TArray<struct UStaticMesh*> StaticMesh; // 0x50(0x10)
	struct TArray<struct FString> ContentRootPath; // 0x60(0x10)
	struct TMap<struct FString, struct FString> Attributes; // 0x70(0x50)
	struct TArray<struct FString> MatLayerName; // 0xc0(0x10)
	struct TArray<int32_t> MatIndex; // 0xd0(0x10)
	struct FVector2D ImageSize; // 0xe0(0x08)
	char pad_E8[0x8]; // 0xe8(0x08)
	struct FVector4 EnableRGBA; // 0xf0(0x10)
	struct FString CheckMatPath; // 0x100(0x10)
	struct FString CheckMeshPath; // 0x110(0x10)
};

// ScriptStruct UdiniInputActor.UdiniInstanceData
// Size: 0xd8 (Inherited: 0x00)
struct FUdiniInstanceData {
	char pad_0[0xd8]; // 0x00(0xd8)
};

// ScriptStruct UdiniInputActor.OutPutContext
// Size: 0x28 (Inherited: 0x00)
struct FOutPutContext {
	char pad_0[0x28]; // 0x00(0x28)
};

// ScriptStruct UdiniInputActor.HoudiniPartData
// Size: 0x30 (Inherited: 0x00)
struct FHoudiniPartData {
	char pad_0[0x30]; // 0x00(0x30)
};

// ScriptStruct UdiniInputActor.UdiniGlobalInfo
// Size: 0x70 (Inherited: 0x00)
struct FUdiniGlobalInfo {
	struct FString GlobalShareCatchePath; // 0x00(0x10)
	struct FString GlobalShareCatchePath2; // 0x10(0x10)
	char pad_20[0x50]; // 0x20(0x50)
};

// ScriptStruct UdiniInputActor.HoudiniPartDataInfo
// Size: 0x1c (Inherited: 0x00)
struct FHoudiniPartDataInfo {
	char pad_0[0x1c]; // 0x00(0x1c)
};

