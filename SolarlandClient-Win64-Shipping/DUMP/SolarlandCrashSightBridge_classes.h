// Class SolarlandCrashSightBridge.SolarCrashReportManager
// Size: 0x50 (Inherited: 0x28)
struct USolarCrashReportManager : UObject {
	char pad_28[0x28]; // 0x28(0x28)

	void SetUserId(struct FString InUserID); // Function SolarlandCrashSightBridge.SolarCrashReportManager.SetUserId // (Final|Native|Public|BlueprintCallable) // @ game+0x551c890
	void Init(); // Function SolarlandCrashSightBridge.SolarCrashReportManager.Init // (Final|Native|Public|BlueprintCallable) // @ game+0x551c870
	struct USolarCrashReportManager* GetInstance(); // Function SolarlandCrashSightBridge.SolarCrashReportManager.GetInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x551c840
	void DestroyInstance(); // Function SolarlandCrashSightBridge.SolarCrashReportManager.DestroyInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x551c820
};

// Class SolarlandCrashSightBridge.SolarCrashSettings
// Size: 0x120 (Inherited: 0x38)
struct USolarCrashSettings : UDeveloperSettings {
	struct FString SolarCrashWindowsUploadUrl; // 0x38(0x10)
	struct FString SolarCrashWindowsUploadUrlDomestic; // 0x48(0x10)
	struct FString SolarCrashWindowsAppId; // 0x58(0x10)
	struct FString SolarCrashWindowsAppIdDomestic; // 0x68(0x10)
	struct FString SolarCrashAndroidUploadUrl; // 0x78(0x10)
	struct FString SolarCrashAndroidUploadUrlDomestic; // 0x88(0x10)
	struct FString SolarCrashIosUploadUrl; // 0x98(0x10)
	struct FString SolarCrashIosUploadUrlDomestic; // 0xa8(0x10)
	struct FString SolarCrashAndroidAppId; // 0xb8(0x10)
	struct FString SolarCrashAndroidAppIdDomestic; // 0xc8(0x10)
	struct FString SolarCrashIosAppId; // 0xd8(0x10)
	struct FString SolarCrashIosAppIdDomestic; // 0xe8(0x10)
	struct FString SolarCrashWindowsAppKey; // 0xf8(0x10)
	struct FString SolarCrashWindowsAppKeyDomestic; // 0x108(0x10)
	bool bUseCrashSightInWinPlatform; // 0x118(0x01)
	bool bOnlyUploadFirstCrash; // 0x119(0x01)
	bool bDebugMode; // 0x11a(0x01)
	char pad_11B[0x5]; // 0x11b(0x05)
};

