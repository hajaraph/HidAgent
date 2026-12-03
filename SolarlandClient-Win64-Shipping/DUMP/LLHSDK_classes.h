// Class LLHSDK.LLHSDKAppUtils
// Size: 0x38 (Inherited: 0x28)
struct ULLHSDKAppUtils : UObject {
	struct FMulticastInlineDelegate OnSteamUserStatesUpdate; // 0x28(0x10)

	bool SupportBothArmAndX86(); // Function LLHSDK.LLHSDKAppUtils.SupportBothArmAndX86 // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc5a6a0
	bool ShowSteamVirtualKeyboard(); // Function LLHSDK.LLHSDKAppUtils.ShowSteamVirtualKeyboard // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81a30
	bool SDKConfigIsMultiDetect(); // Function LLHSDK.LLHSDKAppUtils.SDKConfigIsMultiDetect // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81a00
	bool SDKConfigIsDebug(); // Function LLHSDK.LLHSDKAppUtils.SDKConfigIsDebug // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc819d0
	void OnSteamUserStatesUpdate__DelegateSignature(struct FString SteamId, bool IsFriend, bool Online, struct FString FriendName); // DelegateFunction LLHSDK.LLHSDKAppUtils.OnSteamUserStatesUpdate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	bool IsSteamFriendOnline(struct FString SteamId); // Function LLHSDK.LLHSDKAppUtils.IsSteamFriendOnline // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81930
	bool IsSimulator(); // Function LLHSDK.LLHSDKAppUtils.IsSimulator // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc5a6a0
	bool IsPlatformSteamDeck(); // Function LLHSDK.LLHSDKAppUtils.IsPlatformSteamDeck // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81900
	bool IsPackageInstalled(struct FString InPackageName); // Function LLHSDK.LLHSDKAppUtils.IsPackageInstalled // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81810
	bool IsNewCheckoutCounter(); // Function LLHSDK.LLHSDKAppUtils.IsNewCheckoutCounter // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc817e0
	bool IsGrayRelease(); // Function LLHSDK.LLHSDKAppUtils.IsGrayRelease // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc817b0
	bool InviteSteamUserToGame(struct FString SteamId); // Function LLHSDK.LLHSDKAppUtils.InviteSteamUserToGame // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81710
	struct FString GetVersionName(); // Function LLHSDK.LLHSDKAppUtils.GetVersionName // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct FString GetVersionCode(); // Function LLHSDK.LLHSDKAppUtils.GetVersionCode // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct FString GetSteamID(); // Function LLHSDK.LLHSDKAppUtils.GetSteamID // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81690
	struct TArray<bool> GetSteamFriendsOnlineList(); // Function LLHSDK.LLHSDKAppUtils.GetSteamFriendsOnlineList // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81610
	struct TArray<struct FString> GetSteamFriendsNameList(); // Function LLHSDK.LLHSDKAppUtils.GetSteamFriendsNameList // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81590
	struct FString GetSteamFriendName(struct FString SteamId); // Function LLHSDK.LLHSDKAppUtils.GetSteamFriendName // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc814b0
	struct TArray<struct FString> GetSteamFriendIDList(); // Function LLHSDK.LLHSDKAppUtils.GetSteamFriendIDList // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81430
	int32_t GetSteamFriendCount(); // Function LLHSDK.LLHSDKAppUtils.GetSteamFriendCount // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81400
	struct FString GetSDKVersionName(); // Function LLHSDK.LLHSDKAppUtils.GetSDKVersionName // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct FString GetSDKVersionCode(); // Function LLHSDK.LLHSDKAppUtils.GetSDKVersionCode // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct FString GetSDKAppId(); // Function LLHSDK.LLHSDKAppUtils.GetSDKAppId // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81380
	struct FString GetRunningProcessName(); // Function LLHSDK.LLHSDKAppUtils.GetRunningProcessName // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct FString GetPSPAppID(); // Function LLHSDK.LLHSDKAppUtils.GetPSPAppID // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81300
	struct FString GetOperatingSystemId(); // Function LLHSDK.LLHSDKAppUtils.GetOperatingSystemId // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81280
	struct ULLHSDKAppUtils* GetInstance(); // Function LLHSDK.LLHSDKAppUtils.GetInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81250
	int64_t GetGameTime(); // Function LLHSDK.LLHSDKAppUtils.GetGameTime // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81220
	struct FString GetGameID(); // Function LLHSDK.LLHSDKAppUtils.GetGameID // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct FString GetEnvId(); // Function LLHSDK.LLHSDKAppUtils.GetEnvId // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc811a0
	enum class EDistributionChannel GetDistributionChannel(); // Function LLHSDK.LLHSDKAppUtils.GetDistributionChannel // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81170
	struct FString GetDeviceUUID(); // Function LLHSDK.LLHSDKAppUtils.GetDeviceUUID // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc810f0
	struct FString GetCommunityEnvId(bool bIsDebug); // Function LLHSDK.LLHSDKAppUtils.GetCommunityEnvId // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81020
	struct FString GetChannelID(); // Function LLHSDK.LLHSDKAppUtils.GetChannelID // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct FString GetBiosUUID(); // Function LLHSDK.LLHSDKAppUtils.GetBiosUUID // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80f20
	struct FString GetAppName(); // Function LLHSDK.LLHSDKAppUtils.GetAppName // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80ea0
	struct FString GetAppIDRaw(); // Function LLHSDK.LLHSDKAppUtils.GetAppIDRaw // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80e20
	struct FString GetAppID(); // Function LLHSDK.LLHSDKAppUtils.GetAppID // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80da0
	bool DoesDistributeForDomestic(); // Function LLHSDK.LLHSDKAppUtils.DoesDistributeForDomestic // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80d70
	void DismissSteamVirtualKeyboard(); // Function LLHSDK.LLHSDKAppUtils.DismissSteamVirtualKeyboard // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80d50
	void DestoryInstance(); // Function LLHSDK.LLHSDKAppUtils.DestoryInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80d30
	void BindOnlineSubsystemSteamPresence(); // Function LLHSDK.LLHSDKAppUtils.BindOnlineSubsystemSteamPresence // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80d10
};

// Class LLHSDK.LLHSDKCommunity
// Size: 0xd8 (Inherited: 0x28)
struct ULLHSDKCommunity : UObject {
	struct FMulticastInlineDelegate OnInitCommunity; // 0x28(0x10)
	struct FMulticastInlineDelegate OnExitCommunity; // 0x38(0x10)
	struct FMulticastInlineDelegate OnGetCommunityRedhint; // 0x48(0x10)
	struct FMulticastInlineDelegate OnClearCommunityRedhint; // 0x58(0x10)
	struct FMulticastInlineDelegate OnImageDownload; // 0x68(0x10)
	struct FMulticastInlineDelegate OnForumClosed; // 0x78(0x10)
	struct FMulticastInlineDelegate OnForumOpen; // 0x88(0x10)
	struct FMulticastInlineDelegate OnNeedBindAccount; // 0x98(0x10)
	struct FMulticastInlineDelegate OnRedPointShow; // 0xa8(0x10)
	struct FMulticastInlineDelegate OnRedPointDismiss; // 0xb8(0x10)
	struct FMulticastInlineDelegate OnReceiveNotification; // 0xc8(0x10)

	void ShowCommunity(struct FString InUrl, struct FString InExtraInfo, enum class ELLHForumSDKOrientationMode InOrientationMode); // Function LLHSDK.LLHSDKCommunity.ShowCommunity // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86940
	void OnRedPointShow__DelegateSignature(); // DelegateFunction LLHSDK.LLHSDKCommunity.OnRedPointShow__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnRedPointDismiss__DelegateSignature(); // DelegateFunction LLHSDK.LLHSDKCommunity.OnRedPointDismiss__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnReceiveNotification__DelegateSignature(struct FString JsonStr); // DelegateFunction LLHSDK.LLHSDKCommunity.OnReceiveNotification__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnNeedBindAccount__DelegateSignature(); // DelegateFunction LLHSDK.LLHSDKCommunity.OnNeedBindAccount__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnInitCommunity__DelegateSignature(struct FString ResultStr); // DelegateFunction LLHSDK.LLHSDKCommunity.OnInitCommunity__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnImageDownload__DelegateSignature(bool bSuccess); // DelegateFunction LLHSDK.LLHSDKCommunity.OnImageDownload__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnGetCommunityRedhint__DelegateSignature(struct FString ResultStr); // DelegateFunction LLHSDK.LLHSDKCommunity.OnGetCommunityRedhint__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnForumOpen__DelegateSignature(); // DelegateFunction LLHSDK.LLHSDKCommunity.OnForumOpen__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnForumClosed__DelegateSignature(); // DelegateFunction LLHSDK.LLHSDKCommunity.OnForumClosed__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnExitCommunity__DelegateSignature(struct FString ResultStr); // DelegateFunction LLHSDK.LLHSDKCommunity.OnExitCommunity__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnClearCommunityRedhint__DelegateSignature(struct FString ResultStr); // DelegateFunction LLHSDK.LLHSDKCommunity.OnClearCommunityRedhint__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void LoginCommunity(struct FString InLoginParamsJsonStr); // Function LLHSDK.LLHSDKCommunity.LoginCommunity // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void InitCommunityConfig(struct FString UrlInfo, struct FString ReqMethod, struct FString ExtraHttpParams); // Function LLHSDK.LLHSDKCommunity.InitCommunityConfig // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85a60
	void HideCommunity(); // Function LLHSDK.LLHSDKCommunity.HideCommunity // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	struct ULLHSDKCommunity* GetInstance(); // Function LLHSDK.LLHSDKCommunity.GetInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85410
	void GetCommunityRedHint(struct FString URL, struct FString ReqMethod, struct FString ExtraHttpParams); // Function LLHSDK.LLHSDKCommunity.GetCommunityRedHint // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85010
	void ExitCommunity(struct FString URL, struct FString ReqMethod, struct FString ExtraHttpParams); // Function LLHSDK.LLHSDKCommunity.ExitCommunity // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84db0
	void DownloadImage(struct FString URL, struct FString FilePath); // Function LLHSDK.LLHSDKCommunity.DownloadImage // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84cc0
	void DestoryInstance(); // Function LLHSDK.LLHSDKCommunity.DestoryInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b80
	void CommunitySendBindResult(); // Function LLHSDK.LLHSDKCommunity.CommunitySendBindResult // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	void ClearCommunityRedHint(struct FString URL, struct FString ReqMethod, struct FString ExtraHttpParams); // Function LLHSDK.LLHSDKCommunity.ClearCommunityRedHint // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84a20
};

// Class LLHSDK.LLHSDKCustomerService
// Size: 0x90 (Inherited: 0x28)
struct ULLHSDKCustomerService : UObject {
	struct FMulticastInlineDelegate OnReceiveNotification; // 0x28(0x10)
	char pad_38[0x8]; // 0x38(0x08)
	struct FMulticastInlineDelegate OnPSPConfig; // 0x40(0x10)
	struct FMulticastInlineDelegate OnPSPUrlGet; // 0x50(0x10)
	struct FMulticastInlineDelegate OnPSPBadgeGet; // 0x60(0x10)
	struct FMulticastInlineDelegate OnPSPAccountCloseUrlGet; // 0x70(0x10)
	struct FMulticastInlineDelegate OnPSPPageOpen; // 0x80(0x10)

	void ShowCustomerServicePage(struct FString ExtInfoStr); // Function LLHSDK.LLHSDKCustomerService.ShowCustomerServicePage // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void SetCustomerServiceDebug(struct FString InJsonParamsStr); // Function LLHSDK.LLHSDKCustomerService.SetCustomerServiceDebug // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void PSPUrlGuestGet(); // Function LLHSDK.LLHSDKCustomerService.PSPUrlGuestGet // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc864a0
	void PSPUrlGet(); // Function LLHSDK.LLHSDKCustomerService.PSPUrlGet // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86480
	void PSPPageOpen(struct FString Params); // Function LLHSDK.LLHSDKCustomerService.PSPPageOpen // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc863f0
	void PSPConfig(struct FString Params); // Function LLHSDK.LLHSDKCustomerService.PSPConfig // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86360
	void PSPBadgeGuestGet(); // Function LLHSDK.LLHSDKCustomerService.PSPBadgeGuestGet // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86340
	void PSPBadgeGet(); // Function LLHSDK.LLHSDKCustomerService.PSPBadgeGet // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86320
	void PSPAccountCloseUrlGet(); // Function LLHSDK.LLHSDKCustomerService.PSPAccountCloseUrlGet // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86300
	void OnReceiveNotification__DelegateSignature(int32_t NotificationType); // DelegateFunction LLHSDK.LLHSDKCustomerService.OnReceiveNotification__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnPSPCallback__DelegateSignature(struct FString CallbackData); // DelegateFunction LLHSDK.LLHSDKCustomerService.OnPSPCallback__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	struct ULLHSDKCustomerService* GetInstance(); // Function LLHSDK.LLHSDKCustomerService.GetInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85440
	void DestoryInstance(); // Function LLHSDK.LLHSDKCustomerService.DestoryInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84ba0
};

// Class LLHSDK.LLHSDKDeviceUtils
// Size: 0x48 (Inherited: 0x28)
struct ULLHSDKDeviceUtils : UObject {
	struct FMulticastInlineDelegate OnGoogleAdID; // 0x28(0x10)
	struct FMulticastInlineDelegate OnDeviceScore; // 0x38(0x10)

	void OnGoogleAdID__DelegateSignature(struct FString GoogleAdID); // DelegateFunction LLHSDK.LLHSDKDeviceUtils.OnGoogleAdID__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnDeviceScore__DelegateSignature(int32_t DeviceScore); // DelegateFunction LLHSDK.LLHSDKDeviceUtils.OnDeviceScore__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	bool IsEmulator(); // Function LLHSDK.LLHSDKDeviceUtils.IsEmulator // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc855a0
	struct FString GetTotalRAM(); // Function LLHSDK.LLHSDKDeviceUtils.GetTotalRAM // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc859e0
	struct FString GetTotalMemorySize(); // Function LLHSDK.LLHSDKDeviceUtils.GetTotalMemorySize // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85960
	struct FString GetTimezoneName(); // Function LLHSDK.LLHSDKDeviceUtils.GetTimezoneName // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc858e0
	struct FString GetSerialNumber(); // Function LLHSDK.LLHSDKDeviceUtils.GetSerialNumber // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct FString GetOSVersion(); // Function LLHSDK.LLHSDKDeviceUtils.GetOSVersion // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85740
	enum class ELLHSDKNetworkType GetNetworkTypeEnum(); // Function LLHSDK.LLHSDKDeviceUtils.GetNetworkTypeEnum // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85710
	struct FString GetNetworkType(); // Function LLHSDK.LLHSDKDeviceUtils.GetNetworkType // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85690
	struct FString GetMacAddress(); // Function LLHSDK.LLHSDKDeviceUtils.GetMacAddress // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct FString GetLogicalPackageName(); // Function LLHSDK.LLHSDKDeviceUtils.GetLogicalPackageName // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct ULLHSDKDeviceUtils* GetInstance(); // Function LLHSDK.LLHSDKDeviceUtils.GetInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85470
	struct FString GetIMSI(); // Function LLHSDK.LLHSDKDeviceUtils.GetIMSI // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct FString GetIDFA(); // Function LLHSDK.LLHSDKDeviceUtils.GetIDFA // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	void GetGoogleAdID(); // Function LLHSDK.LLHSDKDeviceUtils.GetGoogleAdID // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc853f0
	struct TArray<float> GetDisplayMetrics(); // Function LLHSDK.LLHSDKDeviceUtils.GetDisplayMetrics // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85370
	struct TArray<float> GetDisplayCutout(); // Function LLHSDK.LLHSDKDeviceUtils.GetDisplayCutout // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc852f0
	struct FString GetDeviceType(); // Function LLHSDK.LLHSDKDeviceUtils.GetDeviceType // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	void GetDeviceScore(); // Function LLHSDK.LLHSDKDeviceUtils.GetDeviceScore // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc852d0
	struct FString GetDeviceModel(); // Function LLHSDK.LLHSDKDeviceUtils.GetDeviceModel // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85250
	struct FString GetDeviceID(); // Function LLHSDK.LLHSDKDeviceUtils.GetDeviceID // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc851d0
	struct FString GetDeviceCarrier(); // Function LLHSDK.LLHSDKDeviceUtils.GetDeviceCarrier // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct FString GetDeviceBrand(); // Function LLHSDK.LLHSDKDeviceUtils.GetDeviceBrand // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85150
	struct FString GetDeviceAbi(); // Function LLHSDK.LLHSDKDeviceUtils.GetDeviceAbi // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct FString GetCPUModel(); // Function LLHSDK.LLHSDKDeviceUtils.GetCPUModel // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84f90
	struct FString GetCPUHardWareName(); // Function LLHSDK.LLHSDKDeviceUtils.GetCPUHardWareName // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84f90
	struct FString GetAvailableRAM(); // Function LLHSDK.LLHSDKDeviceUtils.GetAvailableRAM // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84f10
	struct FString GetAndroidID(); // Function LLHSDK.LLHSDKDeviceUtils.GetAndroidID // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct FString GetAdID(); // Function LLHSDK.LLHSDKDeviceUtils.GetAdID // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	void DestoryInstance(); // Function LLHSDK.LLHSDKDeviceUtils.DestoryInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84bc0
};

// Class LLHSDK.LLHSDKLocalization
// Size: 0x28 (Inherited: 0x28)
struct ULLHSDKLocalization : UObject {

	void SetLocaleName(struct FString InLocale); // Function LLHSDK.LLHSDKLocalization.SetLocaleName // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc867e0
	void SetLocale(enum class ELLHSDKSupportedLanguage InLocale); // Function LLHSDK.LLHSDKLocalization.SetLocale // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86770
	struct FString GetLocaleName(); // Function LLHSDK.LLHSDKLocalization.GetLocaleName // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct FLLHSDKLocaleInfo GetLocaleInfo(); // Function LLHSDK.LLHSDKLocalization.GetLocaleInfo // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc855d0
	enum class ELLHSDKSupportedLanguage GetLocaleEnum(); // Function LLHSDK.LLHSDKLocalization.GetLocaleEnum // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc855a0
	struct ULLHSDKLocalization* GetInstance(); // Function LLHSDK.LLHSDKLocalization.GetInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc854a0
	void DestoryInstance(); // Function LLHSDK.LLHSDKLocalization.DestoryInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84be0
};

// Class LLHSDK.LLHSDKLogin
// Size: 0x288 (Inherited: 0x28)
struct ULLHSDKLogin : UObject {
	struct FMulticastInlineDelegate OnInitFinish; // 0x28(0x10)
	struct FMulticastInlineDelegate OnLoginFinish; // 0x38(0x10)
	struct FMulticastInlineDelegate OnLoginFailed; // 0x48(0x10)
	struct FMulticastInlineDelegate OnBindFinish; // 0x58(0x10)
	struct FMulticastInlineDelegate OnSwitchAccountFinish; // 0x68(0x10)
	struct FMulticastInlineDelegate OnSwitchAccountFailed; // 0x78(0x10)
	struct FMulticastInlineDelegate OnLimSteamSDKInited; // 0x88(0x10)
	struct FMulticastInlineDelegate OnSteamAutoLogin; // 0x98(0x10)
	struct FMulticastInlineDelegate OnSteamRegister; // 0xa8(0x10)
	struct FMulticastInlineDelegate OnGetSteamRegisterUrl; // 0xb8(0x10)
	struct FMulticastInlineDelegate OnGetThirdPartyLoginResult; // 0xc8(0x10)
	struct FMulticastInlineDelegate OnGetVerifyAccountResults; // 0xd8(0x10)
	struct FMulticastInlineDelegate OnSteamBindUrlGet; // 0xe8(0x10)
	struct FMulticastInlineDelegate OnSteamLoginResultSet; // 0xf8(0x10)
	struct FMulticastInlineDelegate OnSteamGetAccountInfo; // 0x108(0x10)
	struct FMulticastInlineDelegate OnSteamBindFinish; // 0x118(0x10)
	struct FMulticastInlineDelegate OnSteamEulaChanged; // 0x128(0x10)
	struct FMulticastInlineDelegate OnSteamEulaUrlGet; // 0x138(0x10)
	struct FMulticastInlineDelegate OnSteamEulaConfirm; // 0x148(0x10)
	struct FMulticastInlineDelegate OnSteamRealNameCheck; // 0x158(0x10)
	struct FMulticastInlineDelegate OnSteamRealNameUrlGet; // 0x168(0x10)
	struct FMulticastInlineDelegate OnSteamRealNameResultSet; // 0x178(0x10)
	struct FMulticastInlineDelegate OnSteamAntiAddHeartbeatCheck; // 0x188(0x10)
	struct FMulticastInlineDelegate OnSteamAntiAddHeartbeat; // 0x198(0x10)
	struct FMulticastInlineDelegate OnNSSDKInited; // 0x1a8(0x10)
	struct FMulticastInlineDelegate OnNSLoginStart; // 0x1b8(0x10)
	struct FMulticastInlineDelegate OnNSAccountInfoGet; // 0x1c8(0x10)
	struct FMulticastInlineDelegate OnLimPCSDKInited; // 0x1d8(0x10)
	struct FMulticastInlineDelegate OnLimPCSDKEventCallback; // 0x1e8(0x10)
	struct FMulticastInlineDelegate OnLimPCSDKLogin; // 0x1f8(0x10)
	struct FMulticastInlineDelegate OnLimPCSDKLogout; // 0x208(0x10)
	struct FMulticastInlineDelegate OnLimPCSDKOpenAccountPage; // 0x218(0x10)
	struct FMulticastInlineDelegate OnLimPCSDKOpenSwitchAccountPage; // 0x228(0x10)
	struct FMulticastInlineDelegate OnLimPCSDKLanguageChange; // 0x238(0x10)
	struct FMulticastInlineDelegate OnLimPCSDKGetUserInfo; // 0x248(0x10)
	struct FMulticastInlineDelegate OnLIMPCRegister; // 0x258(0x10)
	struct FMulticastInlineDelegate OnLIMPCLoginBind; // 0x268(0x10)
	struct FMulticastInlineDelegate OnProtocolClick; // 0x278(0x10)

	void UpdateSteamCallBack(); // Function LLHSDK.LLHSDKLogin.UpdateSteamCallBack // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86bb0
	void SwitchOrLinkAccount(); // Function LLHSDK.LLHSDKLogin.SwitchOrLinkAccount // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86b90
	bool SteamRegister(struct FString Params); // Function LLHSDK.LLHSDKLogin.SteamRegister // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc857c0
	void SteamRealNameUrlGet(); // Function LLHSDK.LLHSDKLogin.SteamRealNameUrlGet // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	void SteamRealNameResultSet(struct FString Params); // Function LLHSDK.LLHSDKLogin.SteamRealNameResultSet // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void SteamRealNameCheck(); // Function LLHSDK.LLHSDKLogin.SteamRealNameCheck // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	bool SteamLoginResultSet(struct FString Params); // Function LLHSDK.LLHSDKLogin.SteamLoginResultSet // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc857c0
	bool SteamGetAccountInfo(struct FString Params); // Function LLHSDK.LLHSDKLogin.SteamGetAccountInfo // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc857c0
	void SteamFree(); // Function LLHSDK.LLHSDKLogin.SteamFree // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	void SteamEULAUrlGet(); // Function LLHSDK.LLHSDKLogin.SteamEULAUrlGet // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	void SteamEulaConfirm(struct FString Params); // Function LLHSDK.LLHSDKLogin.SteamEulaConfirm // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void SteamEULACheck(); // Function LLHSDK.LLHSDKLogin.SteamEULACheck // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	bool SteamBindUrlGet(struct FString Params); // Function LLHSDK.LLHSDKLogin.SteamBindUrlGet // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc857c0
	bool SteamAutoLogin(struct FString Params); // Function LLHSDK.LLHSDKLogin.SteamAutoLogin // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc857c0
	void SteamAntiAddHeartbeatCheck(); // Function LLHSDK.LLHSDKLogin.SteamAntiAddHeartbeatCheck // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	void SteamAntiAddHeartbeat(); // Function LLHSDK.LLHSDKLogin.SteamAntiAddHeartbeat // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	void StartBindPhone(); // Function LLHSDK.LLHSDKLogin.StartBindPhone // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86170
	void ShowSystemToast(struct FString Content, int32_t Duration, float Alpha); // Function LLHSDK.LLHSDKLogin.ShowSystemToast // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86a70
	void ShowSwitchView(); // Function LLHSDK.LLHSDKLogin.ShowSwitchView // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86170
	void ShowProtocolViewV2Ok(); // Function LLHSDK.LLHSDKLogin.ShowProtocolViewV2Ok // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	void ShowProtocolViewV2Confirm(); // Function LLHSDK.LLHSDKLogin.ShowProtocolViewV2Confirm // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	void SetShowCustomDialog(bool bEnable); // Function LLHSDK.LLHSDKLogin.SetShowCustomDialog // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc868c0
	int32_t SetLimPCSDKLogHandler(); // Function LLHSDK.LLHSDKLogin.SetLimPCSDKLogHandler // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86740
	int32_t SetLimPCSDKEventHandler(); // Function LLHSDK.LLHSDKLogin.SetLimPCSDKEventHandler // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86710
	void RegisterLimPCUser(struct FString Params); // Function LLHSDK.LLHSDKLogin.RegisterLimPCUser // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86680
	struct FLLHSDKLoginUserInfo QueryCurrentUserInfo(); // Function LLHSDK.LLHSDKLogin.QueryCurrentUserInfo // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86610
	struct FLLHSDKLoginUser QueryCurrentUser(); // Function LLHSDK.LLHSDKLogin.QueryCurrentUser // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc864c0
	bool OpenSteamBindPage(struct FString URL); // Function LLHSDK.LLHSDKLogin.OpenSteamBindPage // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86260
	int32_t OpenLIMPCSwitchAccPage(); // Function LLHSDK.LLHSDKLogin.OpenLIMPCSwitchAccPage // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86230
	int32_t OpenLIMPCAccountPage(struct FString Params); // Function LLHSDK.LLHSDKLogin.OpenLIMPCAccountPage // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86190
	void OnProtocolClick__DelegateSignature(bool bConfirmed); // DelegateFunction LLHSDK.LLHSDKLogin.OnProtocolClick__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnLoginFinish__DelegateSignature(struct FString AppUid, struct FString AppToken, enum class ELLHSDKLoginType LoginType); // DelegateFunction LLHSDK.LLHSDKLogin.OnLoginFinish__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnLoginFailed__DelegateSignature(enum class ELLHSDKLoginType LoginType, int32_t Errorcode); // DelegateFunction LLHSDK.LLHSDKLogin.OnLoginFailed__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnInitFinish__DelegateSignature(bool bSuccess, int32_t Errorcode); // DelegateFunction LLHSDK.LLHSDKLogin.OnInitFinish__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnBindFinish__DelegateSignature(bool bSuccess, struct FString AppUid, struct FString AppToken, enum class ELLHSDKLoginType LoginType); // DelegateFunction LLHSDK.LLHSDKLogin.OnBindFinish__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void NSLogout(); // Function LLHSDK.LLHSDKLogin.NSLogout // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86170
	bool NSLoginStart(struct FString Params); // Function LLHSDK.LLHSDKLogin.NSLoginStart // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85c40
	void NSFinalize(); // Function LLHSDK.LLHSDKLogin.NSFinalize // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86170
	bool NSAccountInfoGet(struct FString Params); // Function LLHSDK.LLHSDKLogin.NSAccountInfoGet // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85c40
	void MobileSDKInit(); // Function LLHSDK.LLHSDKLogin.MobileSDKInit // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86170
	int32_t LogoutLimPCSDK(); // Function LLHSDK.LLHSDKLogin.LogoutLimPCSDK // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86140
	void LogOut(); // Function LLHSDK.LLHSDKLogin.LogOut // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	struct FString LoginUserInfo_ToString(struct FLLHSDKLoginUserInfo& InUserInfo); // Function LLHSDK.LLHSDKLogin.LoginUserInfo_ToString // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0xc85ec0
	struct FString LoginUser_ToString(struct FLLHSDKLoginUser& InUser); // Function LLHSDK.LLHSDKLogin.LoginUser_ToString // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0xc85fd0
	int32_t LoginLimPCSDK(struct FString Params); // Function LLHSDK.LLHSDKLogin.LoginLimPCSDK // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85e20
	void LoginBindLimPCUser(struct FString Params); // Function LLHSDK.LLHSDKLogin.LoginBindLimPCUser // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d00
	void Login(); // Function LLHSDK.LLHSDKLogin.Login // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85ce0
	void LimSteamSDKCallBack__DelegateSignature(struct FString Datas); // DelegateFunction LLHSDK.LLHSDKLogin.LimSteamSDKCallBack__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void LimPCSDKCallBack__DelegateSignature(struct FString Datas); // DelegateFunction LLHSDK.LLHSDKLogin.LimPCSDKCallBack__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void LimOnSteamVerifyAccountResultSet__DelegateSignature(); // DelegateFunction LLHSDK.LLHSDKLogin.LimOnSteamVerifyAccountResultSet__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void LimOnSteamLoginResultSet__DelegateSignature(struct FString Datas); // DelegateFunction LLHSDK.LLHSDKLogin.LimOnSteamLoginResultSet__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	bool IsInitFinish(); // Function LLHSDK.LLHSDKLogin.IsInitFinish // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc81a00
	bool IsCurrentUserNewReg(); // Function LLHSDK.LLHSDKLogin.IsCurrentUserNewReg // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc849f0
	bool InitNSSDK(struct FString Params); // Function LLHSDK.LLHSDKLogin.InitNSSDK // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85c40
	bool InitLimSteamSDK(struct FString Params); // Function LLHSDK.LLHSDKLogin.InitLimSteamSDK // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc857c0
	int32_t InitLimPCSDK(struct FString Params); // Function LLHSDK.LLHSDKLogin.InitLimPCSDK // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85ba0
	struct FString GetSteamToken(); // Function LLHSDK.LLHSDKLogin.GetSteamToken // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85860
	bool GetSteamRegisterUrl(struct FString Params); // Function LLHSDK.LLHSDKLogin.GetSteamRegisterUrl // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc857c0
	int32_t GetLimPCUserInfo(struct FString Params); // Function LLHSDK.LLHSDKLogin.GetLimPCUserInfo // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85500
	struct ULLHSDKLogin* GetInstance(); // Function LLHSDK.LLHSDKLogin.GetInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc854d0
	void FreeLimPCSDK(); // Function LLHSDK.LLHSDKLogin.FreeLimPCSDK // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84ef0
	bool DoSteamBind(struct FString URL); // Function LLHSDK.LLHSDKLogin.DoSteamBind // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84c20
	void DestoryInstance(); // Function LLHSDK.LLHSDKLogin.DestoryInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84c00
	bool ClearAutoLogin(); // Function LLHSDK.LLHSDKLogin.ClearAutoLogin // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc849f0
	int32_t ChangeLIMPCLanguage(struct FString Params); // Function LLHSDK.LLHSDKLogin.ChangeLIMPCLanguage // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84950
	bool CanContinueLogin(); // Function LLHSDK.LLHSDKLogin.CanContinueLogin // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84900
	void CancelSteamCallBack(); // Function LLHSDK.LLHSDKLogin.CancelSteamCallBack // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84930
};

// Class LLHSDK.LLHSDKMisc
// Size: 0x250 (Inherited: 0x28)
struct ULLHSDKMisc : UObject {
	struct FMulticastInlineDelegate OnBrowserClosed; // 0x28(0x10)
	struct FMulticastInlineDelegate OnInternalBrowserOpen; // 0x38(0x10)
	struct FMulticastInlineDelegate OnScreenshotCaptured; // 0x48(0x10)
	char pad_58[0x8]; // 0x58(0x08)
	struct FMulticastInlineDelegate OnFacebookPhotoShared; // 0x60(0x10)
	char pad_70[0x8]; // 0x70(0x08)
	struct FMulticastInlineDelegate OnSystemShared; // 0x78(0x10)
	char pad_88[0x8]; // 0x88(0x08)
	struct FMulticastInlineDelegate OnGetFacebookToken; // 0x90(0x10)
	char pad_A0[0x8]; // 0xa0(0x08)
	struct FMulticastInlineDelegate OnQueryThirdPartyUserInfo; // 0xa8(0x10)
	char pad_B8[0x8]; // 0xb8(0x08)
	struct FMulticastInlineDelegate OnRefreshFirebaseToken; // 0xc0(0x10)
	char pad_D0[0x8]; // 0xd0(0x08)
	struct FMulticastInlineDelegate OnRefreshJiguangToken; // 0xd8(0x10)
	char pad_E8[0x8]; // 0xe8(0x08)
	struct FMulticastInlineDelegate OnHttpDiagnosisCallBack; // 0xf0(0x10)
	struct FMulticastInlineDelegate OnPingDiagnosisCallBack; // 0x100(0x10)
	struct FMulticastInlineDelegate OnTcpPingDiagnosisCallBack; // 0x110(0x10)
	struct FMulticastInlineDelegate OnMtrDiagnosisCallBack; // 0x120(0x10)
	struct FMulticastInlineDelegate OnDnsDiagnosisCallBack; // 0x130(0x10)
	struct FMulticastInlineDelegate OnLimPCOpenWebview; // 0x140(0x10)
	struct FMulticastInlineDelegate OnLimPCCloseWebview; // 0x150(0x10)
	struct FMulticastInlineDelegate OnDeepLinkResolved; // 0x160(0x10)
	struct FMulticastInlineDelegate OnPickFileFromAlbumCallBack; // 0x170(0x10)
	struct FMulticastInlineDelegate OnLimPCNetworkDiagnosisInited; // 0x180(0x10)
	struct FMulticastInlineDelegate OnLimPCNetworkDiagnosisExecute; // 0x190(0x10)
	struct FMulticastInlineDelegate OnLimPCNetworkDiagnosisExtensionUpdate; // 0x1a0(0x10)
	struct FMulticastInlineDelegate OnJSMessageNotify; // 0x1b0(0x10)
	struct FMulticastInlineDelegate OnWifiStateChanged; // 0x1c0(0x10)
	struct FMulticastInlineDelegate OnApkDownloading; // 0x1d0(0x10)
	struct FMulticastInlineDelegate OnApkDownloadFinish; // 0x1e0(0x10)
	struct FMulticastInlineDelegate OnApkDownloadError; // 0x1f0(0x10)
	struct FMulticastInlineDelegate OnDomesticShareFinish; // 0x200(0x10)
	struct FMulticastInlineDelegate OnThirdPartyShareFinish; // 0x210(0x10)
	struct FMulticastInlineDelegate OnAccountVerificationFinish; // 0x220(0x10)
	struct FMulticastInlineDelegate OnCollegeVerificationFinish; // 0x230(0x10)
	struct FMulticastInlineDelegate OnLimPCOpenPage; // 0x240(0x10)

	void WeiboShareWithText(struct FString Desc, struct FString ImageUrl, struct FString VideoUrl); // Function LLHSDK.LLHSDKMisc.WeiboShareWithText // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8a6b0
	void WeiboSharePhoto(struct FString ImageUrl); // Function LLHSDK.LLHSDKMisc.WeiboSharePhoto // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8a620
	void WechatShareVideo(int32_t ShareType, struct FString Title, struct FString Desc, struct FString VideoUrl); // Function LLHSDK.LLHSDKMisc.WechatShareVideo // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8a4a0
	void WechatSharePhoto(int32_t ShareType, struct FString LocalUrl); // Function LLHSDK.LLHSDKMisc.WechatSharePhoto // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8a3d0
	void UpdateNetworkExtensions(struct FString InPlayerID, struct FString InDeviceID); // Function LLHSDK.LLHSDKMisc.UpdateNetworkExtensions // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88870
	void UpdateLimPCNetworkDiagnosisExtension(struct FString Params); // Function LLHSDK.LLHSDKMisc.UpdateLimPCNetworkDiagnosisExtension // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8a340
	void TwitterShareText(struct FString InText); // Function LLHSDK.LLHSDKMisc.TwitterShareText // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void TwitterSharePhoto(struct FString InText, struct FString InFilePath); // Function LLHSDK.LLHSDKMisc.TwitterSharePhoto // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88870
	void TryToEnableAndroidNotification(); // Function LLHSDK.LLHSDKMisc.TryToEnableAndroidNotification // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	void ThirdPartyShare(enum class ELLHSDKThirdPartyShareScene InShareScene, enum class ELLHSDKThirdPartyShareType InShareType, struct TArray<struct FString>& InShareParams); // Function LLHSDK.LLHSDKMisc.ThirdPartyShare // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0xc8a1f0
	void TcpPingDetect(struct FString InDomain, int32_t Port); // Function LLHSDK.LLHSDKMisc.TcpPingDetect // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8a120
	void SystemShare(int32_t& ShareType, struct FString Description, struct FString FilePath); // Function LLHSDK.LLHSDKMisc.SystemShare // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0xc89fe0
	void StartReceiveWifiStateChangeEvent(); // Function LLHSDK.LLHSDKMisc.StartReceiveWifiStateChangeEvent // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc89fc0
	void StartMiniProgram(struct FString InMiniProgramId, struct FString InMiniProgramPath, struct FString InExt, struct FString InVersion); // Function LLHSDK.LLHSDKMisc.StartMiniProgram // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc889f0
	void StartIOSFarlightBrowserWithOrientation(struct FString URL, struct FString Title, enum class ELLHSDKScreenOrientation Orientation); // Function LLHSDK.LLHSDKMisc.StartIOSFarlightBrowserWithOrientation // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc89e90
	void StartDownloadApk(struct FString URL, struct FString ApkName, struct FString ApkMD5, bool bAutoInstall, bool bSupportBreakDownload); // Function LLHSDK.LLHSDKMisc.StartDownloadApk // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc89cd0
	void StartBrowserWithOrientation(struct FString URL, struct FString Title, enum class ELLHSDKScreenOrientation Orientation); // Function LLHSDK.LLHSDKMisc.StartBrowserWithOrientation // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc89ba0
	void StartBrowser(struct FString URL, struct FString Title); // Function LLHSDK.LLHSDKMisc.StartBrowser // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc89a30
	void ShowThirdShareInfo(); // Function LLHSDK.LLHSDKMisc.ShowThirdShareInfo // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	void ShowPersonalInfo(struct TArray<struct FString>& InParams); // Function LLHSDK.LLHSDKMisc.ShowPersonalInfo // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0xc89970
	void ShowCommonWebView(struct FString InJsonParamsStr); // Function LLHSDK.LLHSDKMisc.ShowCommonWebView // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void ShowCollegeVerification(); // Function LLHSDK.LLHSDKMisc.ShowCollegeVerification // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc89950
	void ShowAccountVerification(enum class ELLHSDKAccountVerificationType InAccountVerificationType, struct FString InAccountVerificationParams); // Function LLHSDK.LLHSDKMisc.ShowAccountVerification // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc89880
	void SetNetworkPolicyDomain(struct FString InDomain); // Function LLHSDK.LLHSDKMisc.SetNetworkPolicyDomain // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void SetNetworkMultipleDetect(bool InEnable); // Function LLHSDK.LLHSDKMisc.SetNetworkMultipleDetect // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc89800
	void SetNetworkDiagnosisDeviceID(struct FString InDeviceID); // Function LLHSDK.LLHSDKMisc.SetNetworkDiagnosisDeviceID // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void RestartApplication(struct FString IntentString); // Function LLHSDK.LLHSDKMisc.RestartApplication // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc89770
	void RequestReviewInApp(); // Function LLHSDK.LLHSDKMisc.RequestReviewInApp // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	void RegisterJSCommunication(); // Function LLHSDK.LLHSDKMisc.RegisterJSCommunication // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	void RefreshJiguangMessagingToken(); // Function LLHSDK.LLHSDKMisc.RefreshJiguangMessagingToken // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	void RefreshFirebaseMessagingToken(); // Function LLHSDK.LLHSDKMisc.RefreshFirebaseMessagingToken // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	void RefreshAndroidMediaScanner(struct FString InFullFilePath); // Function LLHSDK.LLHSDKMisc.RefreshAndroidMediaScanner // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void QueryThirdPartUserInfo(); // Function LLHSDK.LLHSDKMisc.QueryThirdPartUserInfo // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc89750
	void QQSharePhoto(struct FString LocalUrl, struct FString BackAppName, int32_t ExtInt); // Function LLHSDK.LLHSDKMisc.QQSharePhoto // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc89620
	void QQShareDefault(struct FString TargetUrl, struct FString Title, struct FString Summary, struct FString ImageUrl, struct FString BackAppName, int32_t ExtInt); // Function LLHSDK.LLHSDKMisc.QQShareDefault // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc893f0
	void PingDetect(struct FString InDomain); // Function LLHSDK.LLHSDKMisc.PingDetect // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void PickFileFromAlbum(); // Function LLHSDK.LLHSDKMisc.PickFileFromAlbum // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc893d0
	void OpenSteamPayWebPage(struct FString URL); // Function LLHSDK.LLHSDKMisc.OpenSteamPayWebPage // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc89340
	void OpenLimPCWebView(struct FString Params); // Function LLHSDK.LLHSDKMisc.OpenLimPCWebView // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc892b0
	void OpenLimPCPage(struct FString Params); // Function LLHSDK.LLHSDKMisc.OpenLimPCPage // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc89220
	void OpenAppSettingPage(); // Function LLHSDK.LLHSDKMisc.OpenAppSettingPage // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	void OnWifiStateChanged__DelegateSignature(bool bEnabled); // DelegateFunction LLHSDK.LLHSDKMisc.OnWifiStateChanged__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnThirdPartyShareFinish__DelegateSignature(bool bSuccess, int32_t Errorcode); // DelegateFunction LLHSDK.LLHSDKMisc.OnThirdPartyShareFinish__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnSystemShared__DelegateSignature(bool bSuccess); // DelegateFunction LLHSDK.LLHSDKMisc.OnSystemShared__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnScreenshotCapturedEvent__DelegateSignature(struct FString FullPath); // DelegateFunction LLHSDK.LLHSDKMisc.OnScreenshotCapturedEvent__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnRefreshJiguangToken__DelegateSignature(struct FString JiguangToken); // DelegateFunction LLHSDK.LLHSDKMisc.OnRefreshJiguangToken__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnRefreshFirebaseToken__DelegateSignature(struct FString FirebaseToken); // DelegateFunction LLHSDK.LLHSDKMisc.OnRefreshFirebaseToken__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnQueryThirdPartUserInfo__DelegateSignature(bool Success, int32_t Errorcode, struct TArray<struct FSDKSocialUserInfo> SocialUserInfoList); // DelegateFunction LLHSDK.LLHSDKMisc.OnQueryThirdPartUserInfo__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnPickFileFromAlbumFinishEvent__DelegateSignature(struct FString PickFilePath, int32_t Errorcode); // DelegateFunction LLHSDK.LLHSDKMisc.OnPickFileFromAlbumFinishEvent__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnLimPCOpenWebview__DelegateSignature(struct FString Params); // DelegateFunction LLHSDK.LLHSDKMisc.OnLimPCOpenWebview__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnLimPCOpenPage__DelegateSignature(struct FString Params); // DelegateFunction LLHSDK.LLHSDKMisc.OnLimPCOpenPage__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnLimPCNetworkDiagnosisInited__DelegateSignature(struct FString Params); // DelegateFunction LLHSDK.LLHSDKMisc.OnLimPCNetworkDiagnosisInited__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnLimPCNetworkDiagnosisExtensionUpdate__DelegateSignature(struct FString Params); // DelegateFunction LLHSDK.LLHSDKMisc.OnLimPCNetworkDiagnosisExtensionUpdate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnLimPCNetworkDiagnosisExecute__DelegateSignature(struct FString Params); // DelegateFunction LLHSDK.LLHSDKMisc.OnLimPCNetworkDiagnosisExecute__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnLimPCCloseWebview__DelegateSignature(struct FString Params); // DelegateFunction LLHSDK.LLHSDKMisc.OnLimPCCloseWebview__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnJSMessageNotify__DelegateSignature(struct FString Msg); // DelegateFunction LLHSDK.LLHSDKMisc.OnJSMessageNotify__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnInternalBrowserOpen__DelegateSignature(); // DelegateFunction LLHSDK.LLHSDKMisc.OnInternalBrowserOpen__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnGetFacebookToken__DelegateSignature(bool Result, struct FString Token, struct FString ApplicationId, struct FString UserId, struct FString GraphDomain); // DelegateFunction LLHSDK.LLHSDKMisc.OnGetFacebookToken__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnFacebookPhotoShared__DelegateSignature(struct FString FilePath, bool bSuccess); // DelegateFunction LLHSDK.LLHSDKMisc.OnFacebookPhotoShared__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnDomesticShareFinish__DelegateSignature(bool bSuccess, int32_t Errorcode); // DelegateFunction LLHSDK.LLHSDKMisc.OnDomesticShareFinish__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnDeepLinkResolved__DelegateSignature(struct FString Params); // DelegateFunction LLHSDK.LLHSDKMisc.OnDeepLinkResolved__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnCollegeVerificationFinish__DelegateSignature(bool bSuccess, int32_t Errorcode); // DelegateFunction LLHSDK.LLHSDKMisc.OnCollegeVerificationFinish__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnBrowserClosed__DelegateSignature(); // DelegateFunction LLHSDK.LLHSDKMisc.OnBrowserClosed__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnApkDownloading__DelegateSignature(int32_t TotalSize, int32_t DownloadedSize); // DelegateFunction LLHSDK.LLHSDKMisc.OnApkDownloading__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnApkDownloadFinish__DelegateSignature(); // DelegateFunction LLHSDK.LLHSDKMisc.OnApkDownloadFinish__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnApkDownloadError__DelegateSignature(struct FString ErrorInfo); // DelegateFunction LLHSDK.LLHSDKMisc.OnApkDownloadError__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnAccountVerificationFinish__DelegateSignature(bool bSuccess, int32_t Errorcode, struct FString Msg, struct FString ExtraMsg); // DelegateFunction LLHSDK.LLHSDKMisc.OnAccountVerificationFinish__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void NetworkDiagnosisCallback__DelegateSignature(struct FString Type, struct FString Ret); // DelegateFunction LLHSDK.LLHSDKMisc.NetworkDiagnosisCallback__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void MtrDetect(struct FString InDomain); // Function LLHSDK.LLHSDKMisc.MtrDetect // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void JumpToMarket(struct FString InAppPkg, struct FString InMarketPkg); // Function LLHSDK.LLHSDKMisc.JumpToMarket // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88870
	void JumpToAppStore(struct FString AppStoreUrl); // Function LLHSDK.LLHSDKMisc.JumpToAppStore // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	bool IsUsedSteamSDK(); // Function LLHSDK.LLHSDKMisc.IsUsedSteamSDK // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc5a6a0
	bool IsUsedPCSDK(); // Function LLHSDK.LLHSDKMisc.IsUsedPCSDK // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc891f0
	bool IsInstallSocialApp(enum class ELLHSDKSocialPlatform SocialPlatform); // Function LLHSDK.LLHSDKMisc.IsInstallSocialApp // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc89170
	bool IsFacebookShareable(); // Function LLHSDK.LLHSDKMisc.IsFacebookShareable // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc855a0
	bool IsEnableIPAPCSDK(); // Function LLHSDK.LLHSDKMisc.IsEnableIPAPCSDK // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc89140
	bool IsAppRooted(); // Function LLHSDK.LLHSDKMisc.IsAppRooted // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc855a0
	bool IsAndroidNotificationEnabled(); // Function LLHSDK.LLHSDKMisc.IsAndroidNotificationEnabled // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc849f0
	void InitWeibo(); // Function LLHSDK.LLHSDKMisc.InitWeibo // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc86170
	void InitNetworkDiagnosis(struct FString InProject, struct FString InSecretKey, struct FString InEndPoint, struct FString InAccessKeyId, struct FString InAccessKeySecret, struct FString InUid, struct FString InChannel); // Function LLHSDK.LLHSDKMisc.InitNetworkDiagnosis // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88ea0
	void InitLimPCNetworkDiagnosis(struct FString Params); // Function LLHSDK.LLHSDKMisc.InitLimPCNetworkDiagnosis // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88e10
	void HttpDetect(struct FString InUrl); // Function LLHSDK.LLHSDKMisc.HttpDetect // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	struct FString GetUniSDKVersionOfThirdPartyChannel(); // Function LLHSDK.LLHSDKMisc.GetUniSDKVersionOfThirdPartyChannel // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	int32_t GetTypeOfThirdPartyChannel(); // Function LLHSDK.LLHSDKMisc.GetTypeOfThirdPartyChannel // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88de0
	struct FString GetNetworkDiagnosisDeviceID(); // Function LLHSDK.LLHSDKMisc.GetNetworkDiagnosisDeviceID // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct FString GetLimPCPluginsDir(); // Function LLHSDK.LLHSDKMisc.GetLimPCPluginsDir // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88d60
	struct FString GetJiguangMessagingToken(); // Function LLHSDK.LLHSDKMisc.GetJiguangMessagingToken // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct ULLHSDKMisc* GetInstance(); // Function LLHSDK.LLHSDKMisc.GetInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88d30
	struct FString GetForceUpdateUrl(struct FString Version); // Function LLHSDK.LLHSDKMisc.GetForceUpdateUrl // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88c50
	struct FString GetFirebaseMessagingToken(); // Function LLHSDK.LLHSDKMisc.GetFirebaseMessagingToken // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	void GetFacebookToken(); // Function LLHSDK.LLHSDKMisc.GetFacebookToken // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	struct FString GetDeepLinkParams(); // Function LLHSDK.LLHSDKMisc.GetDeepLinkParams // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	struct FString GetDapInfo(); // Function LLHSDK.LLHSDKMisc.GetDapInfo // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88bd0
	struct FString GetChannelName(); // Function LLHSDK.LLHSDKMisc.GetChannelName // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88bd0
	struct FString GetChannelIdOfThirdPartyChannel(); // Function LLHSDK.LLHSDKMisc.GetChannelIdOfThirdPartyChannel // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc80fa0
	int32_t GetAndroidAPILevel(); // Function LLHSDK.LLHSDKMisc.GetAndroidAPILevel // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88ba0
	void FreeLimPCNetworkDiagnosis(); // Function LLHSDK.LLHSDKMisc.FreeLimPCNetworkDiagnosis // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88b80
	void FacebookSharePhotoWithFileAndDescription(struct FString Description, struct FString FilePath); // Function LLHSDK.LLHSDKMisc.FacebookSharePhotoWithFileAndDescription // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88870
	void FacebookSharePhotoByPath(struct FString InFilePath); // Function LLHSDK.LLHSDKMisc.FacebookSharePhotoByPath // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void FacebookSharePhoto(); // Function LLHSDK.LLHSDKMisc.FacebookSharePhoto // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	void FacebookShareLink(struct FString InLinkURL, struct FString InPreviewURL, struct FString InTitle, struct FString InDesc); // Function LLHSDK.LLHSDKMisc.FacebookShareLink // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc889f0
	void ExecuteLimPCNetworkDiagnosis(struct FString Params); // Function LLHSDK.LLHSDKMisc.ExecuteLimPCNetworkDiagnosis // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88960
	void DnsDetect(struct FString InServer, struct FString InDomain); // Function LLHSDK.LLHSDKMisc.DnsDetect // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88870
	void DestoryInstance(); // Function LLHSDK.LLHSDKMisc.DestoryInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88850
	void CloseLimPCWebPageAll(); // Function LLHSDK.LLHSDKMisc.CloseLimPCWebPageAll // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88830
	void ClearDeepLinkParams(); // Function LLHSDK.LLHSDKMisc.ClearDeepLinkParams // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc84b60
	bool CheckGyroSensorSupport(); // Function LLHSDK.LLHSDKMisc.CheckGyroSensorSupport // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc855a0
	void BrocastWifiStateChangedEventOnGameThread(bool bWifiEnabled); // Function LLHSDK.LLHSDKMisc.BrocastWifiStateChangedEventOnGameThread // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc887b0
	void BrocastApkDownloadingEventOnGameThread(int32_t TotalSize, int32_t DownloadedSize); // Function LLHSDK.LLHSDKMisc.BrocastApkDownloadingEventOnGameThread // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc886f0
	void BrocastApkDownloadFinishEventOnGameThread(); // Function LLHSDK.LLHSDKMisc.BrocastApkDownloadFinishEventOnGameThread // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc886d0
	void BrocastApkDownloadErrorEventOnGameThread(struct FString Error); // Function LLHSDK.LLHSDKMisc.BrocastApkDownloadErrorEventOnGameThread // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88640
};

// Class LLHSDK.LLHSDKPay
// Size: 0x190 (Inherited: 0x28)
struct ULLHSDKPay : UObject {
	struct FMulticastInlineDelegate OnGooglePayFinished; // 0x28(0x10)
	struct FMulticastInlineDelegate OnGoogleQuerySkuItemDetails; // 0x38(0x10)
	struct FMulticastInlineDelegate OnGoogleQuerySkuItemDetailsSubscription; // 0x48(0x10)
	struct FMulticastInlineDelegate OnGetGoogleConsumeGoods; // 0x58(0x10)
	struct FMulticastInlineDelegate OnGetGoogleConsumePointsGoods; // 0x68(0x10)
	struct FMulticastInlineDelegate OnIOSQuerySkus; // 0x78(0x10)
	struct FMulticastInlineDelegate OnIOSLLHPayFinished; // 0x88(0x10)
	struct FMulticastInlineDelegate OnGetIOSPurchaseExtNull; // 0x98(0x10)
	struct FMulticastInlineDelegate OnAndroidDomesticPayFinished; // 0xa8(0x10)
	struct FMulticastInlineDelegate OnLSteamQuerySkus; // 0xb8(0x10)
	struct FMulticastInlineDelegate OnLSteamSDKPayApplied; // 0xc8(0x10)
	struct FMulticastInlineDelegate OnLimPCQueryPriceLadder; // 0xd8(0x10)
	struct FMulticastInlineDelegate OnLimPCQueryPriceLadderWithRegion; // 0xe8(0x10)
	struct FMulticastInlineDelegate OnLimPCPayApplied; // 0xf8(0x10)
	struct FMulticastInlineDelegate OnLimPCThirdPartyCheckoutCounterItemsGet; // 0x108(0x10)
	struct FMulticastInlineDelegate OnLimPCThirdPartyCheckoutCounterItemsPay; // 0x118(0x10)
	struct FMulticastInlineDelegate OnSwitchSDKPayGetConsumables; // 0x128(0x10)
	struct FMulticastInlineDelegate OnSwitchSDKPayGetConsumableItems; // 0x138(0x10)
	struct FMulticastInlineDelegate OnSwitchSDKPayEShopOpen; // 0x148(0x10)
	struct FMulticastInlineDelegate OnSwitchSDKPayOrdersCheck; // 0x158(0x10)
	struct FMulticastInlineDelegate OnSwitchSDKPayOrdersConsume; // 0x168(0x10)
	char pad_178[0x18]; // 0x178(0x18)

	struct FString Test_Google_SkuItemDetailsToString(struct FLLHSDKGenericSkuItemsDetailList InDetails); // Function LLHSDK.LLHSDKPay.Test_Google_SkuItemDetailsToString // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8dfe0
	void SwitchSDKPayOrdersConsume__DelegateSignature(struct FString Datas); // DelegateFunction LLHSDK.LLHSDKPay.SwitchSDKPayOrdersConsume__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void SwitchSDKPayOrdersCheck__DelegateSignature(struct FString Datas); // DelegateFunction LLHSDK.LLHSDKPay.SwitchSDKPayOrdersCheck__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void SwitchSDKPayGetConsumables__DelegateSignature(struct FString Datas); // DelegateFunction LLHSDK.LLHSDKPay.SwitchSDKPayGetConsumables__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void SwitchSDKPayGetConsumableItems__DelegateSignature(struct FString Datas); // DelegateFunction LLHSDK.LLHSDKPay.SwitchSDKPayGetConsumableItems__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void SwitchSDKPayEShopOpen__DelegateSignature(struct FString Datas); // DelegateFunction LLHSDK.LLHSDKPay.SwitchSDKPayEShopOpen__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void Switch_OrdersConsume(struct FString Params); // Function LLHSDK.LLHSDKPay.Switch_OrdersConsume // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void Switch_OrdersCheck(struct FString Params); // Function LLHSDK.LLHSDKPay.Switch_OrdersCheck // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void Switch_GetConsumables(struct FString Params); // Function LLHSDK.LLHSDKPay.Switch_GetConsumables // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void Switch_GetConsumableItems(struct FString Params); // Function LLHSDK.LLHSDKPay.Switch_GetConsumableItems // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void Switch_EShopOpen(struct FString Params); // Function LLHSDK.LLHSDKPay.Switch_EShopOpen // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void SteamStartPayV2(struct FString SteamPayInfo); // Function LLHSDK.LLHSDKPay.SteamStartPayV2 // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8ca40
	void SteamQuerySkusV2(struct FString Params); // Function LLHSDK.LLHSDKPay.SteamQuerySkusV2 // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8df50
	void SteamQuerySkus(struct FString Params); // Function LLHSDK.LLHSDKPay.SteamQuerySkus // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8df50
	void Steam_StartPay(struct FString SteamPayInfo); // Function LLHSDK.LLHSDKPay.Steam_StartPay // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8ca40
	void SetPayNotifyUrl(struct FString InNotifyUrl); // Function LLHSDK.LLHSDKPay.SetPayNotifyUrl // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void OnLLHQuerySkus__DelegateSignature(struct FLLHSDKGenericSkuItemsDetailList ItemsDetailList, struct TArray<struct FString>& InvalidProductIDs); // DelegateFunction LLHSDK.LLHSDKPay.OnLLHQuerySkus__DelegateSignature // (MulticastDelegate|Public|Delegate|HasOutParms) // @ game+0x5764a50
	void OnLLHPayFinished__DelegateSignature(bool bSuccess, int32_t Errorcode, struct FString ErrorMsg, int32_t PayValue, struct FString ProductID, enum class ELLHSDKPayType PayType); // DelegateFunction LLHSDK.LLHSDKPay.OnLLHPayFinished__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnGoogleQuerySkuSubItemDetails__DelegateSignature(bool bSuccess, int32_t Errorcode, struct FString ItemsDetailListJsonString); // DelegateFunction LLHSDK.LLHSDKPay.OnGoogleQuerySkuSubItemDetails__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnGoogleQuerySkuItemDetails__DelegateSignature(bool bSuccess, int32_t Errorcode, struct FString ItemsDetailListJsonString); // DelegateFunction LLHSDK.LLHSDKPay.OnGoogleQuerySkuItemDetails__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnGooglePayFinished__DelegateSignature(bool bSuccess, int32_t Errorcode, int32_t Price, struct FString ItemID, enum class ELLHSDKPayType PayType); // DelegateFunction LLHSDK.LLHSDKPay.OnGooglePayFinished__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnGetIOSPurchaseExtNull__DelegateSignature(struct FString AppUid, struct FString ProductID); // DelegateFunction LLHSDK.LLHSDKPay.OnGetIOSPurchaseExtNull__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnGetGoogleConsumeGoods__DelegateSignature(struct TArray<struct FString>& Skus); // DelegateFunction LLHSDK.LLHSDKPay.OnGetGoogleConsumeGoods__DelegateSignature // (MulticastDelegate|Public|Delegate|HasOutParms) // @ game+0x5764a50
	void OnAndroidDomesticPayFinished__DelegateSignature(bool bSuccess, int32_t Errorcode, int32_t Price, struct FString ItemID, enum class ELLHSDKPayType PayType); // DelegateFunction LLHSDK.LLHSDKPay.OnAndroidDomesticPayFinished__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void LSteamSDKQuerySkus__DelegateSignature(struct FString Datas); // DelegateFunction LLHSDK.LLHSDKPay.LSteamSDKQuerySkus__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void LSteamSDKPayApplied__DelegateSignature(struct FString Datas); // DelegateFunction LLHSDK.LLHSDKPay.LSteamSDKPayApplied__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void LimPCThirdPartyCheckoutCounterItemsPay(struct FString Params); // Function LLHSDK.LLHSDKPay.LimPCThirdPartyCheckoutCounterItemsPay // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8da40
	void LimPCThirdPartyCheckoutCounterItemsGet(struct FString Params); // Function LLHSDK.LLHSDKPay.LimPCThirdPartyCheckoutCounterItemsGet // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8d9b0
	void LimPCStartPay(struct FString Params); // Function LLHSDK.LLHSDKPay.LimPCStartPay // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8d920
	void LimPCSDKThirdPartyCheckoutCounterItemsPay__DelegateSignature(struct FString Datas); // DelegateFunction LLHSDK.LLHSDKPay.LimPCSDKThirdPartyCheckoutCounterItemsPay__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void LimPCSDKThirdPartyCheckoutCounterItemsGet__DelegateSignature(struct FString Datas); // DelegateFunction LLHSDK.LLHSDKPay.LimPCSDKThirdPartyCheckoutCounterItemsGet__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void LimPCSDKQueryPriceLadder__DelegateSignature(struct FString Datas); // DelegateFunction LLHSDK.LLHSDKPay.LimPCSDKQueryPriceLadder__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void LimPCSDKPayApplied__DelegateSignature(struct FString Datas); // DelegateFunction LLHSDK.LLHSDKPay.LimPCSDKPayApplied__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void LimPCQueryPriceLadderWithRegion(struct FString Params); // Function LLHSDK.LLHSDKPay.LimPCQueryPriceLadderWithRegion // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8d890
	void LimPCQueryPriceLadderV2(struct FString Params); // Function LLHSDK.LLHSDKPay.LimPCQueryPriceLadderV2 // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8d800
	void LimPCQueryPriceLadder(); // Function LLHSDK.LLHSDKPay.LimPCQueryPriceLadder // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8d7e0
	void IOS_SetUserPayExtInCallback(struct FString ProductID, struct FString PayExt); // Function LLHSDK.LLHSDKPay.IOS_SetUserPayExtInCallback // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88870
	void IOS_SetUserPayExt(struct FString PayExt); // Function LLHSDK.LLHSDKPay.IOS_SetUserPayExt // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	void IOS_SetAutoPayExt(bool bEnabled); // Function LLHSDK.LLHSDKPay.IOS_SetAutoPayExt // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8d6c0
	void IOS_QuerySkus(struct TArray<struct FString>& ProductIDs); // Function LLHSDK.LLHSDKPay.IOS_QuerySkus // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0xc8d600
	void IOS_LLHPay(struct FString ProductID, struct FString PayExt); // Function LLHSDK.LLHSDKPay.IOS_LLHPay // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8d510
	bool IOS_GetAutoPayExt(); // Function LLHSDK.LLHSDKPay.IOS_GetAutoPayExt // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8d4e0
	void Google_StartPaySubscription(struct FString PayItemID, struct FString PayContext); // Function LLHSDK.LLHSDKPay.Google_StartPaySubscription // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8d370
	void Google_StartPay(struct FString PayItemID, struct FString PayContext); // Function LLHSDK.LLHSDKPay.Google_StartPay // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8d370
	void Google_QuerySkuItemDetailsSubscription(struct TArray<struct FString> Items); // Function LLHSDK.LLHSDKPay.Google_QuerySkuItemDetailsSubscription // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8d210
	void Google_QuerySkuItemDetails(struct TArray<struct FString> Items); // Function LLHSDK.LLHSDKPay.Google_QuerySkuItemDetails // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8d0b0
	bool Google_HasConsumePointsGoods(); // Function LLHSDK.LLHSDKPay.Google_HasConsumePointsGoods // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc855a0
	bool Google_HasConsumeGoods(); // Function LLHSDK.LLHSDKPay.Google_HasConsumeGoods // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc855a0
	struct TArray<struct FString> Google_GetConsumePointsGoods(); // Function LLHSDK.LLHSDKPay.Google_GetConsumePointsGoods // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8d030
	struct TArray<struct FString> Google_GetConsumeGoods(); // Function LLHSDK.LLHSDKPay.Google_GetConsumeGoods // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8d030
	void Google_ConsumeGoods(struct TArray<struct FString> Skus, struct TArray<struct FString> Contexts); // Function LLHSDK.LLHSDKPay.Google_ConsumeGoods // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8cde0
	struct ULLHSDKPay* GetInstance(); // Function LLHSDK.LLHSDKPay.GetInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8cd30
	void DestoryInstance(); // Function LLHSDK.LLHSDKPay.DestoryInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8ccf0
	void AndroidDomestic_StartPay(int32_t PayValue, struct FString PayName, struct FString PayDesc, struct FString PayContext); // Function LLHSDK.LLHSDKPay.AndroidDomestic_StartPay // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8cad0
};

// Class LLHSDK.LLHSDKReport
// Size: 0xb8 (Inherited: 0x28)
struct ULLHSDKReport : UObject {
	struct FMulticastInlineDelegate OnDAPLogAdd; // 0x28(0x10)
	struct FMulticastInlineDelegate OnLimPCSDKCommonReportPoint; // 0x38(0x10)
	struct FMulticastInlineDelegate OnLSLSConfig; // 0x48(0x10)
	struct FMulticastInlineDelegate OnLSLSFieldsGet; // 0x58(0x10)
	struct FMulticastInlineDelegate OnLSLSLogAdd; // 0x68(0x10)
	struct FMulticastInlineDelegate OnLimPCSDKAlilogConfigSet; // 0x78(0x10)
	struct FMulticastInlineDelegate OnLimPCSDKAlilogFieldsGet; // 0x88(0x10)
	struct FMulticastInlineDelegate OnLIMPCAlilogAdd; // 0x98(0x10)
	struct FMulticastInlineDelegate OnLimPCGameActionOptionsReport; // 0xa8(0x10)

	void SetLSLSConfig(struct FString Params); // Function LLHSDK.LLHSDKReport.SetLSLSConfig // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8ca40
	int32_t SetLIMPCAlilogConfig(struct FString Params); // Function LLHSDK.LLHSDKReport.SetLIMPCAlilogConfig // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8deb0
	bool ReportToThirdParty(struct FString EventName, struct TArray<struct FString>& Parameters); // Function LLHSDK.LLHSDKReport.ReportToThirdParty // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0xc8dd80
	void ReportRoleInfo(struct FString JsonParamsStr); // Function LLHSDK.LLHSDKReport.ReportRoleInfo // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc85d90
	bool ReportRevenueToThirdParty(struct FString EventName, enum class ELLHSDKReportCurrencyType Currency, struct FString Revenue, struct TArray<struct FString>& Parameters); // Function LLHSDK.LLHSDKReport.ReportRevenueToThirdParty // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0xc8dbc0
	bool ReportJsonToLilithImmediate(struct FString EventName, struct FString JsonContentStr); // Function LLHSDK.LLHSDKReport.ReportJsonToLilithImmediate // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8dad0
	void ReportGameInfoForDomesticChannel(struct FString EventName, struct FString JsonParamsStr); // Function LLHSDK.LLHSDKReport.ReportGameInfoForDomesticChannel // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88870
	void ReportCustomEventForDomesticChannel(struct FString EventName, struct FString JsonParamsStr); // Function LLHSDK.LLHSDKReport.ReportCustomEventForDomesticChannel // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc88870
	void LimPCSDKReportCallBack__DelegateSignature(struct FString Datas); // DelegateFunction LLHSDK.LLHSDKReport.LimPCSDKReportCallBack__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	int32_t LimPCGameActionOptionsReport(struct FString Params); // Function LLHSDK.LLHSDKReport.LimPCGameActionOptionsReport // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8d740
	void GetSLSFields(); // Function LLHSDK.LLHSDKReport.GetSLSFields // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8cdc0
	int32_t GetLimPCAlilogFields(); // Function LLHSDK.LLHSDKReport.GetLimPCAlilogFields // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8cd90
	struct ULLHSDKReport* GetInstance(); // Function LLHSDK.LLHSDKReport.GetInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8cd60
	void EnableLogReport(bool bEnable); // Function LLHSDK.LLHSDKReport.EnableLogReport // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc89800
	void DestoryInstance(); // Function LLHSDK.LLHSDKReport.DestoryInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8cd10
	void DAPLogAdd(struct FString Params); // Function LLHSDK.LLHSDKReport.DAPLogAdd // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8ca40
	int32_t CommonReportLimPCPoint(struct FString Params); // Function LLHSDK.LLHSDKReport.CommonReportLimPCPoint // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8cc50
	void AddLSLSLog(struct FString Params); // Function LLHSDK.LLHSDKReport.AddLSLSLog // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8ca40
	int32_t AddLIMPCAlilog(struct FString Params); // Function LLHSDK.LLHSDKReport.AddLIMPCAlilog // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc8c9a0
};

// Class LLHSDK.LLHSDKSettings
// Size: 0x500 (Inherited: 0x38)
struct ULLHSDKSettings : UDeveloperSettings {
	enum class EDistributionRegion DistributionRegion; // 0x38(0x01)
	enum class EDistributionChannel DistributionChannel; // 0x39(0x01)
	enum class EReleaseType ReleaseType; // 0x3a(0x01)
	bool bIsSDKDebuggable; // 0x3b(0x01)
	bool bIsGrayRelease; // 0x3c(0x01)
	char pad_3D[0x3]; // 0x3d(0x03)
	struct FString SDKGroupName; // 0x40(0x10)
	struct FString SDKFeatureName; // 0x50(0x10)
	struct FString SDKVersion; // 0x60(0x10)
	bool bHasFacebook; // 0x70(0x01)
	bool bHasTiktok; // 0x71(0x01)
	bool bHasFirebaseMessaging; // 0x72(0x01)
	bool bHasJiGuangPush; // 0x73(0x01)
	char pad_74[0x4]; // 0x74(0x04)
	struct FString SDKAppIdForGrayRelease; // 0x78(0x10)
	struct FString SDKGameIdForGrayRelease; // 0x88(0x10)
	struct FString PspAppIdForGrayRelease; // 0x98(0x10)
	struct FString AndroidDebugParkwayEnvIdForGrayRelease; // 0xa8(0x10)
	struct FString AndroidReleaseParkwayEnvIdForGrayRelease; // 0xb8(0x10)
	struct FString IOSDebugParkwayEnvIdForGrayRelease; // 0xc8(0x10)
	struct FString IOSReleaseParkwayEnvIdForGrayRelease; // 0xd8(0x10)
	struct FString SteamDebugParkwayEnvIdForGrayRelease; // 0xe8(0x10)
	struct FString SteamReleaseParkwayEnvIdForGrayRelease; // 0xf8(0x10)
	struct FString FacebookAppIDForGrayRelease; // 0x108(0x10)
	struct FString FacebookContentProviderForGrayRelease; // 0x118(0x10)
	struct FString SDKAppId; // 0x128(0x10)
	struct FString SDKGameId; // 0x138(0x10)
	struct FString FacebookContentProvider; // 0x148(0x10)
	struct FString FacebookAppID; // 0x158(0x10)
	struct FString IOSFacebookContentProvider; // 0x168(0x10)
	struct FString IOSFacebookAppID; // 0x178(0x10)
	struct FString PspAppId; // 0x188(0x10)
	struct FString AndroidDebugParkwayEnvId; // 0x198(0x10)
	struct FString AndroidReleaseParkwayEnvId; // 0x1a8(0x10)
	struct FString IOSDebugParkwayEnvId; // 0x1b8(0x10)
	struct FString IOSReleaseParkwayEnvId; // 0x1c8(0x10)
	struct FString SteamDebugParkwayEnvId; // 0x1d8(0x10)
	struct FString SteamReleaseParkwayEnvId; // 0x1e8(0x10)
	struct FString OfficialWinDebugParkwayEnvId; // 0x1f8(0x10)
	struct FString OfficialWinReleaseParkwayEnvId; // 0x208(0x10)
	struct FString EpicDebugParkwayEnvId; // 0x218(0x10)
	struct FString EpicReleaseParkwayEnvId; // 0x228(0x10)
	struct FString WeGameDebugParkwayEnvId; // 0x238(0x10)
	struct FString WeGameReleaseParkwayEnvId; // 0x248(0x10)
	struct FString SDKAppIdForDomesticRelease; // 0x258(0x10)
	struct FString SDKGameIdForDomesticRelease; // 0x268(0x10)
	struct FString AndroidDebugParkwayEnvIdForDomesticRelease; // 0x278(0x10)
	struct FString AndroidReleaseParkwayEnvIdForDomesticRelease; // 0x288(0x10)
	struct FString IOSDebugParkwayEnvIdForDomesticRelease; // 0x298(0x10)
	struct FString IOSReleaseParkwayEnvIdForDomesticRelease; // 0x2a8(0x10)
	struct FString PspAppIdForDomesticRelease; // 0x2b8(0x10)
	struct FString OfficialWinDebugParkwayEnvIdForDomesticRelease; // 0x2c8(0x10)
	struct FString OfficialWinReleaseParkwayEnvIdForDomesticRelease; // 0x2d8(0x10)
	struct FString PlatformLauncherOfficialWinDebugParkwayEnvIdForDomesticRelease; // 0x2e8(0x10)
	struct FString PlatformLauncherOfficialWinReleaseParkwayEnvIdForDomesticRelease; // 0x2f8(0x10)
	struct FString SteamDebugParkwayEnvIdForDomesticRelease; // 0x308(0x10)
	struct FString SteamReleaseParkwayEnvIdForDomesticRelease; // 0x318(0x10)
	struct FString DouYinAssociatedOperationDebugParkwayEnvId; // 0x328(0x10)
	struct FString DouYinAssociatedOperationReleaseParkwayEnvId; // 0x338(0x10)
	struct FString DouYinBiPassDebugParkwayEnvId; // 0x348(0x10)
	struct FString DouYinBiPassReleaseParkwayEnvId; // 0x358(0x10)
	struct FString AndroidCommunitySDKVersion; // 0x368(0x10)
	struct FString CommunityDebugEnvIdForInternationalRelease; // 0x378(0x10)
	struct FString CommunityReleaseEnvIdForInternationalRelease; // 0x388(0x10)
	struct FString CommunityDebugEnvIdForDomesticRelease; // 0x398(0x10)
	struct FString CommunityReleaseEnvIdForDomesticRelease; // 0x3a8(0x10)
	struct FString SDKAppIdForDomesticGrayRelease; // 0x3b8(0x10)
	struct FString OfficialWinDebugParkwayEnvIdForDomesticGrayRelease; // 0x3c8(0x10)
	struct FString OfficialWinReleaseParkwayEnvIdForDomesticGrayRelease; // 0x3d8(0x10)
	struct FString SteamDebugParkwayEnvIdForDomesticGrayRelease; // 0x3e8(0x10)
	struct FString SteamReleaseParkwayEnvIdForDomesticGrayRelease; // 0x3f8(0x10)
	struct FString AndroidDebugParkwayEnvIdForDomesticGrayRelease; // 0x408(0x10)
	struct FString AndroidReleaseParkwayEnvIdForDomesticGrayRelease; // 0x418(0x10)
	struct FString IOSDebugParkwayEnvIdForDomesticGrayRelease; // 0x428(0x10)
	struct FString IOSReleaseParkwayEnvIdForDomesticGrayRelease; // 0x438(0x10)
	bool bNewCheckoutCounter; // 0x448(0x01)
	bool bAndroidXEnabled; // 0x449(0x01)
	bool bMultiDexEnabled; // 0x44a(0x01)
	bool bShouldUseOverridedConfig; // 0x44b(0x01)
	char pad_44C[0x4]; // 0x44c(0x04)
	struct FString FirebaseCoreVersion; // 0x450(0x10)
	struct FString FirebaseMessagingVersion; // 0x460(0x10)
	struct FString GoogleServicesVersion; // 0x470(0x10)
	struct FString PlayServicesBasementVersion; // 0x480(0x10)
	enum class ELLHSDKGravity PlayPhoneGravity; // 0x490(0x01)
	bool bEnableAndroidScreenshotListener; // 0x491(0x01)
	bool bEnableAndroidMultipleDetect; // 0x492(0x01)
	bool bShowLogo; // 0x493(0x01)
	enum class ELLHSDKLoginUIStyle LoginUIStyle; // 0x494(0x01)
	bool bIOSShouldUseOverridedConfig; // 0x495(0x01)
	bool bIOSShowTermsByServer; // 0x496(0x01)
	char pad_497[0x1]; // 0x497(0x01)
	struct FString FacebookDisplayName; // 0x498(0x10)
	struct FString QQAppID; // 0x4a8(0x10)
	struct FString WechatAppID; // 0x4b8(0x10)
	struct FString GoogleReversedClientID; // 0x4c8(0x10)
	struct FString TwitterAPIKey; // 0x4d8(0x10)
	struct FString DefaultNSUserTrackingUsageDescription; // 0x4e8(0x10)
	bool bUseYiDunPackTool; // 0x4f8(0x01)
	char pad_4F9[0x7]; // 0x4f9(0x07)
};

