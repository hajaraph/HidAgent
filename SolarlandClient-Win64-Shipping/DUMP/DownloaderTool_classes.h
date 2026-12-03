// Class DownloaderTool.DownloaderHttpTask
// Size: 0x2e0 (Inherited: 0x28)
struct UDownloaderHttpTask : UObject {
	struct FMulticastInlineDelegate OnTaskProgress; // 0x28(0x10)
	struct FMulticastInlineDelegate OnTaskSuccess; // 0x38(0x10)
	struct FMulticastInlineDelegate OnTaskFailed; // 0x48(0x10)
	struct FMulticastInlineDelegate OnTaskFailedWithInfo; // 0x58(0x10)
	struct FMulticastInlineDelegate OnTaskCDNFailed; // 0x68(0x10)
	struct TWeakObjectPtr<struct UDownloaderManager> Manager; // 0x78(0x08)
	char pad_80[0x200]; // 0x80(0x200)
	struct FDownloaderResponse DownloadResponse; // 0x280(0x60)

	void SetWriteFilePath(struct FString InWriteFilePath); // Function DownloaderTool.DownloaderHttpTask.SetWriteFilePath // (Final|Native|Public|BlueprintCallable) // @ game+0x10bd820
	void OnWriteFileComplete(bool bWriteResult); // Function DownloaderTool.DownloaderHttpTask.OnWriteFileComplete // (Final|Native|Protected|BlueprintCallable) // @ game+0x10bcd30
	void CreateAndProcessHttpRequest(); // Function DownloaderTool.DownloaderHttpTask.CreateAndProcessHttpRequest // (Final|Native|Public|BlueprintCallable) // @ game+0x10b9120
};

// Class DownloaderTool.DownloaderMainTask
// Size: 0x1b0 (Inherited: 0x28)
struct UDownloaderMainTask : UObject {
	struct FMulticastInlineDelegate OnMainTaskProgress; // 0x28(0x10)
	struct FMulticastInlineDelegate OnMainTaskSuccess; // 0x38(0x10)
	struct FMulticastInlineDelegate OnMainTaskFailed; // 0x48(0x10)
	struct FMulticastInlineDelegate OnTaskCDNFailed; // 0x58(0x10)
	struct TWeakObjectPtr<struct UDownloaderManager> Manager; // 0x68(0x08)
	struct TArray<struct FDownloaderResponse> AllUrlTasksResponses; // 0x70(0x10)
	struct TArray<struct UDownloaderSubTask*> PausingSubTasks; // 0x80(0x10)
	struct TMap<struct FName, struct UDownloaderUrlTask*> AllUrlTasksMap; // 0x90(0x50)
	struct TMap<struct FString, struct FDownloaderProgressInfo> AllUrlTasksProgressInfoMap; // 0xe0(0x50)
	char pad_130[0x80]; // 0x130(0x80)

	void SetTaskReadyLaunch(); // Function DownloaderTool.DownloaderMainTask.SetTaskReadyLaunch // (Final|Native|Public|BlueprintCallable) // @ game+0x10bd600
	void OnUrlTaskSuccess(struct FDownloaderResponse& InResponse); // Function DownloaderTool.DownloaderMainTask.OnUrlTaskSuccess // (Final|Native|Protected|HasOutParms) // @ game+0x10bcc20
	void OnUrlTaskProgress(struct FDownloaderProgressInfo& InProgressInfo); // Function DownloaderTool.DownloaderMainTask.OnUrlTaskProgress // (Final|Native|Protected|HasOutParms) // @ game+0x10bcb50
	void OnUrlTaskFailed(struct FDownloaderFailedInfo& InFailedInfo); // Function DownloaderTool.DownloaderMainTask.OnUrlTaskFailed // (Final|Native|Protected|HasOutParms) // @ game+0x10bca90
	void OnUrlTaskCDNFailed(struct FDownloaderCDNFailedInfo& InCDNFailedInfo); // Function DownloaderTool.DownloaderMainTask.OnUrlTaskCDNFailed // (Final|Native|Protected|HasOutParms) // @ game+0x10bc9b0
};

// Class DownloaderTool.LuaAsyncLoadTextureBridge
// Size: 0x38 (Inherited: 0x28)
struct ULuaAsyncLoadTextureBridge : UObject {
	struct FMulticastInlineDelegate OnAsyncDownloadOrLoadTextureMultiFinish; // 0x28(0x10)
};

// Class DownloaderTool.DownloaderManagerLuaImpl
// Size: 0x30 (Inherited: 0x28)
struct UDownloaderManagerLuaImpl : UObject {
	char pad_28[0x8]; // 0x28(0x08)

	void UnInitDownloaderMgrLuaInternal(); // Function DownloaderTool.DownloaderManagerLuaImpl.UnInitDownloaderMgrLuaInternal // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	bool InitDownloaderMgrLuaInternal(); // Function DownloaderTool.DownloaderManagerLuaImpl.InitDownloaderMgrLuaInternal // (Event|Public|BlueprintEvent) // @ game+0xe0f340
};

// Class DownloaderTool.DownloaderManager
// Size: 0x2d0 (Inherited: 0x30)
struct UDownloaderManager : UGameInstanceSubsystem {
	char pad_30[0x10]; // 0x30(0x10)
	struct FDelegate OnCopyPakFileComplete; // 0x40(0x10)
	struct FDelegate OnHashCheckFileComplete; // 0x50(0x10)
	char pad_60[0xa0]; // 0x60(0xa0)
	struct UDownloaderManagerLuaImpl* LuaImpl; // 0x100(0x08)
	bool bIsDownloaderEnabled; // 0x108(0x01)
	bool bSystemSupportFileCache; // 0x109(0x01)
	bool bIsBackgroundDownload; // 0x10a(0x01)
	char pad_10B[0x1]; // 0x10b(0x01)
	int32_t CacheExpiredSeconds; // 0x10c(0x04)
	int32_t CacheClearMaxSpacePercent; // 0x110(0x04)
	float TextureCacheExpireTime; // 0x114(0x04)
	float TimeOutSeconds; // 0x118(0x04)
	float UrlTaskCallbackTimeOutSeconds; // 0x11c(0x04)
	float UrlTaskCallbackTimeOutGrowFactor; // 0x120(0x04)
	int32_t SubTaskChunkSize; // 0x124(0x04)
	int32_t CurDownloadingSubTaskNum; // 0x128(0x04)
	int32_t MaxDownloadingSubTaskNum; // 0x12c(0x04)
	int32_t BackgroundDownloadMaxRetryTimes; // 0x130(0x04)
	char pad_134[0x4]; // 0x134(0x04)
	struct FString DefaultLaunchCacheDir; // 0x138(0x10)
	struct FString DefaultPictureCacheDir; // 0x148(0x10)
	struct FString DefaultLogsCacheDir; // 0x158(0x10)
	struct TMap<struct FName, struct UDownloaderMainTask*> MainTasksMap; // 0x168(0x50)
	struct TMap<struct FString, struct UDownloaderHttpTask*> LightWeightHttpTasksMap; // 0x1b8(0x50)
	struct TMap<struct FString, struct FString> UrlEncodedStrMap; // 0x208(0x50)
	struct TArray<struct UDownloaderSubTask*> SubTasksQueue; // 0x258(0x10)
	struct TArray<struct TWeakObjectPtr<struct UDownloaderSubTask>> CurRunningSubTasks; // 0x268(0x10)
	bool bInitLuaComplete; // 0x278(0x01)
	char pad_279[0x7]; // 0x279(0x07)
	struct TMap<struct FString, struct FCacheEntry> TextureCache; // 0x280(0x50)

	void TryLaunchSubTasksQueue(); // Function DownloaderTool.DownloaderManager.TryLaunchSubTasksQueue // (Final|Native|Public|BlueprintCallable) // @ game+0x10be150
	void StopMainTask(struct FName& InMainTaskName); // Function DownloaderTool.DownloaderManager.StopMainTask // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x10bd8e0
	void StopAllMainTasks(); // Function DownloaderTool.DownloaderManager.StopAllMainTasks // (Final|Native|Public|BlueprintCallable) // @ game+0x10bd8c0
	void SetUrlTaskCallbackTimeOutSeconds(float InTimeOutSeconds); // Function DownloaderTool.DownloaderManager.SetUrlTaskCallbackTimeOutSeconds // (Final|Native|Public|BlueprintCallable) // @ game+0x10bd7a0
	void SetUrlTaskCallbackTimeOutGrowFactor(float InGrowFactor); // Function DownloaderTool.DownloaderManager.SetUrlTaskCallbackTimeOutGrowFactor // (Final|Native|Public|BlueprintCallable) // @ game+0x10bd720
	void SetTimeOutSeconds(float InTimeOutSeconds); // Function DownloaderTool.DownloaderManager.SetTimeOutSeconds // (Final|Native|Public|BlueprintCallable) // @ game+0x10bd6a0
	void SetTextureCacheExpireTime(float InTextureCacheExpireTime); // Function DownloaderTool.DownloaderManager.SetTextureCacheExpireTime // (Final|Native|Public|BlueprintCallable) // @ game+0x10bd620
	void SetSubTaskChunkSize(int32_t InSubTaskChunkSize); // Function DownloaderTool.DownloaderManager.SetSubTaskChunkSize // (Final|Native|Public|BlueprintCallable) // @ game+0x10bd570
	void SetMaxDownloadingSubTaskNum(int32_t InMaxDownloadingSubTaskNum); // Function DownloaderTool.DownloaderManager.SetMaxDownloadingSubTaskNum // (Final|Native|Public|BlueprintCallable) // @ game+0x10bd4e0
	void SetManagerEnable(bool bInEnable); // Function DownloaderTool.DownloaderManager.SetManagerEnable // (Final|Native|Public|BlueprintCallable) // @ game+0x10bd450
	void SetIsBackgroundDownload(bool bInBackgroundDownload); // Function DownloaderTool.DownloaderManager.SetIsBackgroundDownload // (Final|Native|Public|BlueprintCallable) // @ game+0x10bd3c0
	void SetCacheExpiredSeconds(int32_t InCacheExpiredSeconds); // Function DownloaderTool.DownloaderManager.SetCacheExpiredSeconds // (Final|Native|Public|BlueprintCallable) // @ game+0x10bd330
	void SetCacheClearMaxSpacePercent(int32_t InCacheClearMaxSpacePercent); // Function DownloaderTool.DownloaderManager.SetCacheClearMaxSpacePercent // (Final|Native|Public|BlueprintCallable) // @ game+0x10bd2a0
	void SetByExpectedMaxDownloadingSubTaskNum(); // Function DownloaderTool.DownloaderManager.SetByExpectedMaxDownloadingSubTaskNum // (Final|Native|Public|BlueprintCallable) // @ game+0x10bd280
	void SetBackgroundDownloadMaxRetryTimes(int32_t InMaxRetryTimes); // Function DownloaderTool.DownloaderManager.SetBackgroundDownloadMaxRetryTimes // (Final|Native|Public|BlueprintCallable) // @ game+0x10bd1f0
	void ResumeMainTask(struct FName& InMainTaskName); // Function DownloaderTool.DownloaderManager.ResumeMainTask // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x10bcfe0
	void ReadyMainTaskFinish(struct FName& InMainTaskName); // Function DownloaderTool.DownloaderManager.ReadyMainTaskFinish // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x10bcf50
	void PushBatchSubTasksToQueue(struct TArray<struct UDownloaderSubTask*>& InSubTasks, bool bInCutQueue); // Function DownloaderTool.DownloaderManager.PushBatchSubTasksToQueue // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x10bce50
	void PauseMainTask(struct FName& InMainTaskName); // Function DownloaderTool.DownloaderManager.PauseMainTask // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x10bcdc0
	void OnTextureAssetAsyncLoaded(struct FString FilePath); // Function DownloaderTool.DownloaderManager.OnTextureAssetAsyncLoaded // (Final|Native|Private|BlueprintCallable) // @ game+0x10bc8b0
	void OnDownloadTextureSuccess(struct FDownloaderResponse& InResponses); // Function DownloaderTool.DownloaderManager.OnDownloadTextureSuccess // (Final|Native|Private|HasOutParms|BlueprintCallable) // @ game+0x10bbed0
	void OnDownloadTextureFailed(struct FDownloaderFailedInfo& InFailedInfo); // Function DownloaderTool.DownloaderManager.OnDownloadTextureFailed // (Final|Native|Private|HasOutParms|BlueprintCallable) // @ game+0x10bbe00
	bool IsSystemSupportFileCache(); // Function DownloaderTool.DownloaderManager.IsSystemSupportFileCache // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10bbdd0
	bool IsManagerEnable(); // Function DownloaderTool.DownloaderManager.IsManagerEnable // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10bbda0
	bool IsMainTaskExist(struct FName& InMainTaskName); // Function DownloaderTool.DownloaderManager.IsMainTaskExist // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x10bbd00
	void Init(); // Function DownloaderTool.DownloaderManager.Init // (Final|Native|Public|BlueprintCallable) // @ game+0x10bbce0
	void HandleTextureConversionComplete(struct FString FilePath, struct UTexture2D* Texture); // Function DownloaderTool.DownloaderManager.HandleTextureConversionComplete // (Final|Native|Private|BlueprintCallable) // @ game+0x10bbb20
	struct FString GetUrlTaskRecordFilePath(struct FDownloaderTaskInfo& InTaskInfo); // Function DownloaderTool.DownloaderManager.GetUrlTaskRecordFilePath // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x10bb6c0
	float GetUrlTaskCallbackTimeOutSeconds(); // Function DownloaderTool.DownloaderManager.GetUrlTaskCallbackTimeOutSeconds // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10bb690
	float GetUrlTaskCallbackTimeOutGrowFactor(); // Function DownloaderTool.DownloaderManager.GetUrlTaskCallbackTimeOutGrowFactor // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10bb660
	struct FString GetUrlTaskCacheDirPath(struct FDownloaderTaskInfo& InTaskInfo); // Function DownloaderTool.DownloaderManager.GetUrlTaskCacheDirPath // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x10bb460
	int32_t GetUrlsCachedSize(struct TArray<struct FDownloaderTaskInfo>& InAllTaskInfos); // Function DownloaderTool.DownloaderManager.GetUrlsCachedSize // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x10bb8c0
	struct FString GetUrlEncodedStr(struct FDownloaderTaskInfo& InTaskInfo); // Function DownloaderTool.DownloaderManager.GetUrlEncodedStr // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x10bb260
	float GetTimeOutSeconds(); // Function DownloaderTool.DownloaderManager.GetTimeOutSeconds // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10bb230
	float GetTextureCacheExpireTime(); // Function DownloaderTool.DownloaderManager.GetTextureCacheExpireTime // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10bb200
	struct ULuaAsyncLoadTextureBridge* GetTextureBridge(struct FDownloaderTaskInfo InTaskInfo); // Function DownloaderTool.DownloaderManager.GetTextureBridge // (Final|Native|Public|BlueprintCallable) // @ game+0x10bb030
	int32_t GetSubTaskChunkSize(); // Function DownloaderTool.DownloaderManager.GetSubTaskChunkSize // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10bae20
	int32_t GetMaxDownloadingSubTaskNum(); // Function DownloaderTool.DownloaderManager.GetMaxDownloadingSubTaskNum // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10baca0
	enum class EDownloaderStatus GetMainTaskStatus(struct FName& InMainTaskName); // Function DownloaderTool.DownloaderManager.GetMainTaskStatus // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x10bab00
	struct TMap<struct FName, struct UDownloaderMainTask*> GetMainTasksMap(); // Function DownloaderTool.DownloaderManager.GetMainTasksMap // (Final|Native|Public|BlueprintCallable) // @ game+0x10baba0
	struct FName GetMainTaskName(struct TArray<struct FDownloaderTaskInfo>& InAllTaskInfos); // Function DownloaderTool.DownloaderManager.GetMainTaskName // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x10ba970
	struct UDownloaderMainTask* GetMainTaskByName(struct FName& InMainTaskName); // Function DownloaderTool.DownloaderManager.GetMainTaskByName // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x10ba8d0
	struct UDownloaderHttpTask* GetLightWeightHttpTaskByURL(struct FString InNecessaryURL); // Function DownloaderTool.DownloaderManager.GetLightWeightHttpTaskByURL // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10ba820
	bool GetIsBackgroundDownload(); // Function DownloaderTool.DownloaderManager.GetIsBackgroundDownload // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10ba7f0
	struct FString GetDefaultPictureCacheFilePath(struct FDownloaderTaskInfo& InTaskInfo); // Function DownloaderTool.DownloaderManager.GetDefaultPictureCacheFilePath // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x10ba300
	struct FString GetDefaultPictureCacheDir(); // Function DownloaderTool.DownloaderManager.GetDefaultPictureCacheDir // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10ba240
	struct FString GetDefaultLogsCacheDir(); // Function DownloaderTool.DownloaderManager.GetDefaultLogsCacheDir // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10ba180
	struct FString GetDefaultLaunchCacheDir(); // Function DownloaderTool.DownloaderManager.GetDefaultLaunchCacheDir // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10ba0c0
	int32_t GetCacheExpiredSeconds(); // Function DownloaderTool.DownloaderManager.GetCacheExpiredSeconds // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0xf73200
	int32_t GetCacheClearMaxSpacePercent(); // Function DownloaderTool.DownloaderManager.GetCacheClearMaxSpacePercent // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10ba060
	int32_t GetBackgroundDownloadMaxRetryTimes(); // Function DownloaderTool.DownloaderManager.GetBackgroundDownloadMaxRetryTimes // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10b9f50
	struct UDownloaderManager* Get(struct UObject* WorldContextObject); // Function DownloaderTool.DownloaderManager.Get // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10b9cd0
	void ForceClearAllTextureCaches(); // Function DownloaderTool.DownloaderManager.ForceClearAllTextureCaches // (Final|Native|Private|BlueprintCallable) // @ game+0x10b9cb0
	bool DeleteDefaultPictureCacheDir(); // Function DownloaderTool.DownloaderManager.DeleteDefaultPictureCacheDir // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10b9a40
	bool DeleteDefaultLogsCacheDir(); // Function DownloaderTool.DownloaderManager.DeleteDefaultLogsCacheDir // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10b9a10
	bool DeleteDefaultLaunchCacheDir(); // Function DownloaderTool.DownloaderManager.DeleteDefaultLaunchCacheDir // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10b99e0
	bool DeleteAllDefaultCacheDir(); // Function DownloaderTool.DownloaderManager.DeleteAllDefaultCacheDir // (Final|Native|Public|BlueprintCallable) // @ game+0x10b99b0
	struct ULuaAsyncLoadTextureBridge* CreateLuaAsyncLoadOrDownloadTextureTask(struct FDownloaderTaskInfo InTaskInfo); // Function DownloaderTool.DownloaderManager.CreateLuaAsyncLoadOrDownloadTextureTask // (Final|Native|Public|BlueprintCallable) // @ game+0x10b9670
	struct UDownloaderHttpTask* CreateLightWeightTask(struct FDownloaderTaskInfo& InTaskInfo); // Function DownloaderTool.DownloaderManager.CreateLightWeightTask // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x10b94c0
	struct UDownloaderHttpTask* CreateJsonReqTask(struct FString InNecessaryURL, struct FDownloaderReqJson& InReqJson); // Function DownloaderTool.DownloaderManager.CreateJsonReqTask // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x10b92c0
	struct UDownloaderMainTask* CreateBigFilesDownloadTask(struct TArray<struct FDownloaderTaskInfo>& InAllTaskInfos); // Function DownloaderTool.DownloaderManager.CreateBigFilesDownloadTask // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x10b9140
	void ClearCompletedMainTask(); // Function DownloaderTool.DownloaderManager.ClearCompletedMainTask // (Final|Native|Public|BlueprintCallable) // @ game+0x10b9100
	void ClearCompletedLightWeightHttpTask(); // Function DownloaderTool.DownloaderManager.ClearCompletedLightWeightHttpTask // (Final|Native|Public|BlueprintCallable) // @ game+0x10b90e0
	void ClearCache(); // Function DownloaderTool.DownloaderManager.ClearCache // (Final|Native|Public|BlueprintCallable) // @ game+0x10b90c0
	void Clear(); // Function DownloaderTool.DownloaderManager.Clear // (Final|Native|Public|BlueprintCallable) // @ game+0x10b90a0
	bool CheckTaskInfosValid(struct TArray<struct FDownloaderTaskInfo>& InAllTaskInfos); // Function DownloaderTool.DownloaderManager.CheckTaskInfosValid // (Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const) // @ game+0x10b8f00
	void AsyncLoadOrDownloadTexture(struct FDownloaderTaskInfo InTaskInfo, struct FDelegate& Callback); // Function DownloaderTool.DownloaderManager.AsyncLoadOrDownloadTexture // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x10b8ce0
};

// Class DownloaderTool.DownloaderSubTask
// Size: 0x180 (Inherited: 0x28)
struct UDownloaderSubTask : UObject {
	struct FDelegate OnSubTaskProgress; // 0x28(0x10)
	struct FDelegate OnSubTaskSuccess; // 0x38(0x10)
	struct FDelegate OnSubTaskFailed; // 0x48(0x10)
	struct FMulticastInlineDelegate OnTaskCDNFailed; // 0x58(0x10)
	struct TWeakObjectPtr<struct UDownloaderManager> Manager; // 0x68(0x08)
	struct UDownloaderHttpTask* RealHttpTask; // 0x70(0x08)
	char pad_78[0x108]; // 0x78(0x108)

	void OnRealHttpTaskSuccess(struct FDownloaderResponse& InResponse); // Function DownloaderTool.DownloaderSubTask.OnRealHttpTaskSuccess // (Final|Native|Protected|HasOutParms) // @ game+0x10bc410
	void OnRealHttpTaskProgress(int32_t InBytesSent, int32_t InBytesReceived); // Function DownloaderTool.DownloaderSubTask.OnRealHttpTaskProgress // (Final|Native|Protected) // @ game+0x10bc340
	void OnRealHttpTaskFailed(enum class EDTFailedType& InFailedType, int32_t InErrorCode); // Function DownloaderTool.DownloaderSubTask.OnRealHttpTaskFailed // (Final|Native|Protected|HasOutParms) // @ game+0x10bc270
	void OnRealHttpTaskCDNFailed(struct FDownloaderCDNFailedInfo& InCDNFailedInfo); // Function DownloaderTool.DownloaderSubTask.OnRealHttpTaskCDNFailed // (Final|Native|Protected|HasOutParms) // @ game+0x10bc190
};

// Class DownloaderTool.DownloaderUrlTask
// Size: 0x2f8 (Inherited: 0x28)
struct UDownloaderUrlTask : UObject {
	struct FDelegate OnUrlTaskProgress; // 0x28(0x10)
	struct FDelegate OnUrlTaskSuccess; // 0x38(0x10)
	struct FDelegate OnUrlTaskFailed; // 0x48(0x10)
	struct FMulticastInlineDelegate OnTaskCDNFailed; // 0x58(0x10)
	struct TWeakObjectPtr<struct UDownloaderManager> Manager; // 0x68(0x08)
	struct TMap<struct FName, struct UDownloaderSubTask*> AllSubTasksMap; // 0x70(0x50)
	char pad_C0[0x238]; // 0xc0(0x238)

	void OnSubTaskSuccess(struct FDownloaderResponse& InResponse); // Function DownloaderTool.DownloaderUrlTask.OnSubTaskSuccess // (Final|Native|Protected|HasOutParms) // @ game+0x10bc7a0
	void OnSubTaskProgress(int32_t InCurBytesSent, int32_t InCurBytesReceived); // Function DownloaderTool.DownloaderUrlTask.OnSubTaskProgress // (Final|Native|Protected) // @ game+0x10bc6d0
	void OnSubTaskFailed(enum class EDTFailedType& InFailedType, int32_t InErrorCode); // Function DownloaderTool.DownloaderUrlTask.OnSubTaskFailed // (Final|Native|Protected|HasOutParms) // @ game+0x10bc600
	void OnSubTaskCDNFailed(struct FDownloaderCDNFailedInfo& InCDNFailedInfo); // Function DownloaderTool.DownloaderUrlTask.OnSubTaskCDNFailed // (Final|Native|Protected|HasOutParms) // @ game+0x10bc520
	void OnMoveOrCopyFileComplete(bool bMoveOrCopyResult); // Function DownloaderTool.DownloaderUrlTask.OnMoveOrCopyFileComplete // (Final|Native|Protected) // @ game+0x10bc100
	void OnMergeFileComplete(bool bMergeResult); // Function DownloaderTool.DownloaderUrlTask.OnMergeFileComplete // (Final|Native|Protected) // @ game+0x10bc070
	void OnHashCheckFileComplete(bool bHashCheckResult); // Function DownloaderTool.DownloaderUrlTask.OnHashCheckFileComplete // (Final|Native|Protected) // @ game+0x10bbfe0
	void CreateSubTasksPerFrame(); // Function DownloaderTool.DownloaderUrlTask.CreateSubTasksPerFrame // (Final|Native|Protected) // @ game+0x10b9840
	void CheckUrlTaskSuccess(); // Function DownloaderTool.DownloaderUrlTask.CheckUrlTaskSuccess // (Final|Native|Protected) // @ game+0x10b9080
};

// Class DownloaderTool.DownloaderUtils
// Size: 0x28 (Inherited: 0x28)
struct UDownloaderUtils : UObject {

	bool TryUpdateUrlTaskRecordFile(struct FString InUrlTaskRecordFilePath, struct FUrlTaskRecordInfo& InUrlTaskRecordInfo); // Function DownloaderTool.DownloaderUtils.TryUpdateUrlTaskRecordFile // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x10be2e0
	bool TrySaveResponseToCache(struct FDownloaderResponse& InResponse, struct FString InCachePath); // Function DownloaderTool.DownloaderUtils.TrySaveResponseToCache // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x10be170
	bool TryGetUrlTaskRecordFromFile(struct FString InUrlTaskRecordFilePath, struct FUrlTaskRecordInfo& OutUrlTaskRecordInfo); // Function DownloaderTool.DownloaderUtils.TryGetUrlTaskRecordFromFile // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x10be050
	bool TryGetResponseFromCache(struct FDownloaderTaskInfo& InTaskInfo, struct FString InCachePath, struct FDownloaderResponse& OutResponse); // Function DownloaderTool.DownloaderUtils.TryGetResponseFromCache // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x10bdd80
	bool TryGetJsonStrFromDownloaderReqJson(struct FDownloaderReqJson& InReqJson, struct FString& OutReqStr); // Function DownloaderTool.DownloaderUtils.TryGetJsonStrFromDownloaderReqJson // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x10bdb60
	bool TryDeleteOldFileAndCreateDir(struct FString InFileFullPath); // Function DownloaderTool.DownloaderUtils.TryDeleteOldFileAndCreateDir // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10bdac0
	struct FString StringFileRawData(struct FDownloaderResponse& InResponse); // Function DownloaderTool.DownloaderUtils.StringFileRawData // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x10bd970
	void SafeWriteToFile(struct FString InFilePath, struct FString InContent, bool bInAppend, bool bInReplaceOld); // Function DownloaderTool.DownloaderUtils.SafeWriteToFile // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10bd070
	struct FString HashStringWithSHA1(struct FString inString); // Function DownloaderTool.DownloaderUtils.HashStringWithSHA1 // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10bbc00
	struct FString GetVerbFromJsonRequestStr(struct FString JsonRequestStr); // Function DownloaderTool.DownloaderUtils.GetVerbFromJsonRequestStr // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10bba40
	struct FString GetTaskInfoLogStr(struct FDownloaderTaskInfo& InTaskInfo); // Function DownloaderTool.DownloaderUtils.GetTaskInfoLogStr // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x10bae50
	struct TMap<struct FString, struct FString> GetQueriesFromJsonRequestStr(struct FString JsonRequestStr); // Function DownloaderTool.DownloaderUtils.GetQueriesFromJsonRequestStr // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10bacd0
	struct FString GetHttpMethodTypeStr(enum class EDownloaderHttpMethod& InHttpMethod); // Function DownloaderTool.DownloaderUtils.GetHttpMethodTypeStr // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x10ba720
	struct TMap<struct FString, struct FString> GetHeadersFromJsonRequestStr(struct FString JsonRequestStr); // Function DownloaderTool.DownloaderUtils.GetHeadersFromJsonRequestStr // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10ba5d0
	struct FString GetFailedTypeStr(enum class EDTFailedType& InFailedType); // Function DownloaderTool.DownloaderUtils.GetFailedTypeStr // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x10ba500
	int64_t GetCurTimeMilliSecond(); // Function DownloaderTool.DownloaderUtils.GetCurTimeMilliSecond // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10ba090
	struct FString GetBodyFromJsonRequestStr(struct FString JsonRequestStr); // Function DownloaderTool.DownloaderUtils.GetBodyFromJsonRequestStr // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10b9f80
	struct FString GetAllTaskNameLogStr(struct FString InMainTaskName, struct FString InUrlTaskName, struct FString InSubTaskName, struct FString InHttpTaskName); // Function DownloaderTool.DownloaderUtils.GetAllTaskNameLogStr // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10b9d60
	void ExtractFileNameAndExtensionFromFileFullName(struct FString InFileFullName, struct FString& OutFileName, struct FString& OutFileExtension); // Function DownloaderTool.DownloaderUtils.ExtractFileNameAndExtensionFromFileFullName // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x10b9b50
	struct FString EncodeUrl(struct FString InUnencodeUrl); // Function DownloaderTool.DownloaderUtils.EncodeUrl // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10b9a70
	struct FString DecodeFileRawData(struct FDownloaderResponse& InResponse); // Function DownloaderTool.DownloaderUtils.DecodeFileRawData // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x10b9860
	void AsyncHashCheckFile(struct FString InFilePath, struct FString InHashStr); // Function DownloaderTool.DownloaderUtils.AsyncHashCheckFile // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10b8bf0
	void AsyncCopyFileFromPak(struct FString SourceFilePath, struct FString TargetFilePath); // Function DownloaderTool.DownloaderUtils.AsyncCopyFileFromPak // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10b8b00
};

