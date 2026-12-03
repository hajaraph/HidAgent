// Class FarlightPatchRuntime.PakHelper
// Size: 0x28 (Inherited: 0x28)
struct UPakHelper : UObject {

	bool UpdateConfigValue(struct FString StrippedConfigFileName, struct FString Section, struct FString Key, struct FString NewValue); // Function FarlightPatchRuntime.PakHelper.UpdateConfigValue // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x3a6cfd0
	void SetSkipDelBroad(bool bInSkipDelBroad); // Function FarlightPatchRuntime.PakHelper.SetSkipDelBroad // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x3a6cf50
	void ReloadRedirectSettingsFromIni(struct FString IniPath); // Function FarlightPatchRuntime.PakHelper.ReloadRedirectSettingsFromIni // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x3a6cec0
	bool ReloadIniFile(struct FString StrippedConfigFileName, struct FString FilePath); // Function FarlightPatchRuntime.PakHelper.ReloadIniFile // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x3a6cdd0
	void ReloadGameUserSettings(); // Function FarlightPatchRuntime.PakHelper.ReloadGameUserSettings // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x3a6cdb0
	void ReloadDeviceProfiles(); // Function FarlightPatchRuntime.PakHelper.ReloadDeviceProfiles // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x3a6cd90
	void ReloadCVarSettingsFromIni(); // Function FarlightPatchRuntime.PakHelper.ReloadCVarSettingsFromIni // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x3a6cd70
	void OpenShaderPatchLibrary(struct FString ShaderPatchLibraryName, struct FString LibraryDir, bool& bShaderPatchLibUnique); // Function FarlightPatchRuntime.PakHelper.OpenShaderPatchLibrary // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x3a6cc40
	bool MountPak(struct FString InPakFilename, int32_t PakOrder); // Function FarlightPatchRuntime.PakHelper.MountPak // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x3a6cb60
	struct FString GetStrippedConfigFileName(struct FString IniName); // Function FarlightPatchRuntime.PakHelper.GetStrippedConfigFileName // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x3a6ca60
	struct FString GetProjectName(); // Function FarlightPatchRuntime.PakHelper.GetProjectName // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x3a6c9e0
	struct UPakWriter* CreatePakWriter(struct FString InFilename, struct FString InMountPoint); // Function FarlightPatchRuntime.PakHelper.CreatePakWriter // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x3a6c7c0
	struct UPakReader* CreatePakReader(struct FString InFilename, bool bLoadIndex); // Function FarlightPatchRuntime.PakHelper.CreatePakReader // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x3a6c6e0
	void ClearPakFileCache(); // Function FarlightPatchRuntime.PakHelper.ClearPakFileCache // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x3a6c6a0
	bool AddConfigValue(struct FString StrippedConfigFileName, struct FString Section, struct FString Key, struct TArray<struct FString>& NewValue); // Function FarlightPatchRuntime.PakHelper.AddConfigValue // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x3a6c4d0
};

// Class FarlightPatchRuntime.PakReader
// Size: 0x50 (Inherited: 0x28)
struct UPakReader : UObject {
	char pad_28[0x28]; // 0x28(0x28)

	int64_t GetTotalSize(); // Function FarlightPatchRuntime.PakReader.GetTotalSize // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x3a6cb40
	struct TArray<struct FPakEntryInfo> GetPakIndex(); // Function FarlightPatchRuntime.PakReader.GetPakIndex // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x3a6c8c0
	void Close(); // Function FarlightPatchRuntime.PakReader.Close // (Final|Native|Public|BlueprintCallable) // @ game+0x3a6c6c0
};

// Class FarlightPatchRuntime.PakWriter
// Size: 0xc0 (Inherited: 0x28)
struct UPakWriter : UObject {
	char pad_28[0x98]; // 0x28(0x98)
};

