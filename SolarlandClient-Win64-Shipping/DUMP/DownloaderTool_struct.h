// Enum DownloaderTool.EDTFailedType
enum class EDTFailedType : uint8 {
	Default = 0,
	RequestHeadFailed = 1,
	CreateFileFailed = 2,
	HttpError = 3,
	WriteFailed = 4,
	MoveFailed = 5,
	RequestConnectTimeOut = 6,
	RequestInvalid = 7,
	ResponseInvalid = 8,
	SubTaskSizeInvalid = 9,
	CreateUrlTaskDirFailed = 10,
	CreateUrlDownSizeTaskFailed = 11,
	CreateUrlFullDownTaskFailed = 12,
	CreateUrlChunkDownTaskFailed = 13,
	UpdateUrlTaskInfoJsonFailed = 14,
	MergeSubTasksFailed = 15,
	DecodeJsonRequestFailed = 16,
	HttpTaskContentInvalid = 17,
	LaunchSubTaskFailed = 18,
	HashCheckFailed = 19,
	SubTasksTotalSizeError = 20,
	SubTaskCacheSortFailed = 21,
	UrlTaskReadMergedFileFailed = 22,
	InitRequestFullUrlFailed = 23,
	HttpTaskUrlIndexError = 24,
	GetWrongJsonFormat = 25,
	CreateDownloadTaskFail = 26,
	UrlTaskCallbackFailed = 27,
	EDTFailedType_MAX = 28
};

// Enum DownloaderTool.EDownloaderStatus
enum class EDownloaderStatus : uint8 {
	Default = 0,
	NotReady = 1,
	ReadyLaunch = 2,
	Downloading = 3,
	Pausing = 4,
	Completed = 5,
	EDownloaderStatus_MAX = 6
};

// Enum DownloaderTool.EDownloaderHttpMethod
enum class EDownloaderHttpMethod : uint8 {
	Get = 0,
	Post = 1,
	Head = 2,
	Put = 3,
	Delete = 4,
	EDownloaderHttpMethod_MAX = 5
};

// ScriptStruct DownloaderTool.DownloaderProgressInfo
// Size: 0x48 (Inherited: 0x00)
struct FDownloaderProgressInfo {
	struct FString UsedCDNBaseURL; // 0x00(0x10)
	struct FString NecessaryURL; // 0x10(0x10)
	int64_t BytesSent; // 0x20(0x08)
	int64_t BytesReceived; // 0x28(0x08)
	int64_t CacheWritedSize; // 0x30(0x08)
	int64_t MixedSize; // 0x38(0x08)
	int64_t TotalDownloadSize; // 0x40(0x08)
};

// ScriptStruct DownloaderTool.DownloaderResponse
// Size: 0x60 (Inherited: 0x00)
struct FDownloaderResponse {
	bool bWasSuccessful; // 0x00(0x01)
	bool bDownloadFromCache; // 0x01(0x01)
	char pad_2[0x6]; // 0x02(0x06)
	struct FString NecessaryURL; // 0x08(0x10)
	struct FString UsedCDNBaseURL; // 0x18(0x10)
	int32_t Errorcode; // 0x28(0x04)
	char pad_2C[0x4]; // 0x2c(0x04)
	struct TArray<char> RawData; // 0x30(0x10)
	struct FString RawFileSavePath; // 0x40(0x10)
	int32_t DataLength; // 0x50(0x04)
	int32_t ContentLength; // 0x54(0x04)
	int64_t Timestamp; // 0x58(0x08)
};

// ScriptStruct DownloaderTool.DownloaderFailedInfo
// Size: 0x28 (Inherited: 0x00)
struct FDownloaderFailedInfo {
	struct FString NecessaryURL; // 0x00(0x10)
	int32_t Errorcode; // 0x10(0x04)
	enum class EDTFailedType FailedType; // 0x14(0x01)
	char pad_15[0x3]; // 0x15(0x03)
	struct FString FileWritePath; // 0x18(0x10)
};

// ScriptStruct DownloaderTool.DownloaderCDNFailedInfo
// Size: 0x40 (Inherited: 0x00)
struct FDownloaderCDNFailedInfo {
	struct FString NecessaryURL; // 0x00(0x10)
	struct FString BaseCDNUrl; // 0x10(0x10)
	struct FString RequestErrorMsg; // 0x20(0x10)
	int64_t RequestCostTime; // 0x30(0x08)
	int32_t Errorcode; // 0x38(0x04)
	enum class EDTFailedType FailedType; // 0x3c(0x01)
	char pad_3D[0x3]; // 0x3d(0x03)
};

// ScriptStruct DownloaderTool.CacheEntry
// Size: 0x30 (Inherited: 0x00)
struct FCacheEntry {
	struct UTexture2D* Texture; // 0x00(0x08)
	struct ULuaAsyncLoadTextureBridge* TextureBridge; // 0x08(0x08)
	char pad_10[0x20]; // 0x10(0x20)
};

// ScriptStruct DownloaderTool.DownloaderTaskInfo
// Size: 0xb8 (Inherited: 0x00)
struct FDownloaderTaskInfo {
	struct FString NecessaryURL; // 0x00(0x10)
	struct TArray<struct FString> BaseCDNUrlList; // 0x10(0x10)
	struct FString JsonRequestStr; // 0x20(0x10)
	struct FString HashStr; // 0x30(0x10)
	int32_t MaxRetryTime; // 0x40(0x04)
	int32_t FileSize; // 0x44(0x04)
	bool bUsingResumeTrans; // 0x48(0x01)
	bool bClearSubTaskCache; // 0x49(0x01)
	bool bAsyncWrite; // 0x4a(0x01)
	bool bAsyncMerge; // 0x4b(0x01)
	bool bAsyncHashCheck; // 0x4c(0x01)
	bool bUseBackgroundDownload; // 0x4d(0x01)
	bool bForceReDownload; // 0x4e(0x01)
	bool bForceWrite; // 0x4f(0x01)
	bool bNeedHashCheck; // 0x50(0x01)
	bool bEnableTimeOutFailed; // 0x51(0x01)
	char pad_52[0x2]; // 0x52(0x02)
	float TimeOutSeconds; // 0x54(0x04)
	bool bCallBackWithRawData; // 0x58(0x01)
	bool bCutInLine; // 0x59(0x01)
	char pad_5A[0x6]; // 0x5a(0x06)
	struct FString FileDirectory; // 0x60(0x10)
	struct FString FileFullName; // 0x70(0x10)
	bool bCompleted; // 0x80(0x01)
	bool bSuccessful; // 0x81(0x01)
	char pad_82[0x6]; // 0x82(0x06)
	int64_t StartTimeStamp; // 0x88(0x08)
	int64_t CompleteTimeStamp; // 0x90(0x08)
	struct FString Filename; // 0x98(0x10)
	struct FString FileExtension; // 0xa8(0x10)
};

// ScriptStruct DownloaderTool.UrlTaskRecordInfo
// Size: 0x10 (Inherited: 0x00)
struct FUrlTaskRecordInfo {
	bool bUrlTaskSuccess; // 0x00(0x01)
	bool bHashCheckSuccess; // 0x01(0x01)
	char pad_2[0x2]; // 0x02(0x02)
	int32_t TotalDownloadSize; // 0x04(0x04)
	int32_t SubTaskChunkSize; // 0x08(0x04)
	int32_t CachedWritedSize; // 0x0c(0x04)
};

// ScriptStruct DownloaderTool.DownloaderReqJson
// Size: 0xb8 (Inherited: 0x00)
struct FDownloaderReqJson {
	enum class EDownloaderHttpMethod Verb; // 0x00(0x01)
	char pad_1[0x7]; // 0x01(0x07)
	struct TMap<struct FString, struct FString> Headers; // 0x08(0x50)
	struct TMap<struct FString, struct FString> Queries; // 0x58(0x50)
	struct FString Body; // 0xa8(0x10)
};

