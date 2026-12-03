// Class SolarlandResUpdate.DownloadFileTask
// Size: 0xf8 (Inherited: 0x28)
struct UDownloadFileTask : UObject {
	struct FMulticastInlineDelegate OnDownloadComplete; // 0x28(0x10)
	struct FMulticastInlineDelegate OnDownloadProgress; // 0x38(0x10)
	struct FMulticastInlineDelegate OnDownloadFailed; // 0x48(0x10)
	char pad_58[0xa0]; // 0x58(0xa0)

	void StartDownload(); // Function SolarlandResUpdate.DownloadFileTask.StartDownload // (Final|Native|Public|BlueprintCallable) // @ game+0x5516040
	void SetTaskComplete(); // Function SolarlandResUpdate.DownloadFileTask.SetTaskComplete // (Final|Native|Public|BlueprintCallable) // @ game+0x5516020
	void SetSaveToFile(bool Inset); // Function SolarlandResUpdate.DownloadFileTask.SetSaveToFile // (Final|Native|Public|BlueprintCallable) // @ game+0x5515f90
	void SetForceRedownload(bool inForceRedownload); // Function SolarlandResUpdate.DownloadFileTask.SetForceRedownload // (Final|Native|Public|BlueprintCallable) // @ game+0x5515f00
	void SetForceCheckSize(bool InIfForceCheckSize, int32_t InTotalSize); // Function SolarlandResUpdate.DownloadFileTask.SetForceCheckSize // (Final|Native|Public|BlueprintCallable) // @ game+0x5515e30
	void OnWriteFileComplete(bool bWriteResult); // Function SolarlandResUpdate.DownloadFileTask.OnWriteFileComplete // (Final|Native|Private|BlueprintCallable) // @ game+0x5515da0
	struct FString GetUrl(); // Function SolarlandResUpdate.DownloadFileTask.GetUrl // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x5515d20
	struct UDownloadFileTask* CreateNoFile(struct FString URL, bool bByChunk); // Function SolarlandResUpdate.DownloadFileTask.CreateNoFile // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x5515c40
	struct UDownloadFileTask* Create(struct FString URL, struct FString FileDirectory, struct FString Filename, bool bByChunk, bool bForceWrite, bool bAsyncWrite); // Function SolarlandResUpdate.DownloadFileTask.Create // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x5515a20
	void CancelDownload(); // Function SolarlandResUpdate.DownloadFileTask.CancelDownload // (Final|Native|Public|BlueprintCallable) // @ game+0x5515a00
};

// Class SolarlandResUpdate.SolarlandResUpdater
// Size: 0x30 (Inherited: 0x28)
struct USolarlandResUpdater : UObject {
	char pad_28[0x8]; // 0x28(0x08)
};

