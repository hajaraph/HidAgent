// BlueprintGeneratedClass SolarGameInstance.SolarGameInstance_C
// Size: 0xc50 (Inherited: 0xc38)
struct USolarGameInstance_C : USolarGameInstanceBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xc38(0x08)
	struct FMulticastInlineDelegate OnBroadcastModeChanged; // 0xc40(0x10)

	void OnClearCommunityRedhint_6AEEB62A4ABB3844E9BEDA92E7119CC8(struct FString ResultStr); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnClearCommunityRedhint_6AEEB62A4ABB3844E9BEDA92E7119CC8 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnGetCommunityRedhint_9861C4F34FEF3163B8FEBE88EC8821F9(struct FString ResultStr); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnGetCommunityRedhint_9861C4F34FEF3163B8FEBE88EC8821F9 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnExitCommunity_6DFDFAA34387E33A912B469E467355B2(struct FString ResultStr); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnExitCommunity_6DFDFAA34387E33A912B469E467355B2 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnInitCommunity_715566754109D1616458C396BE7F099A(struct FString ResultStr); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnInitCommunity_715566754109D1616458C396BE7F099A // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnQueryThirdPartyUserInfo_A7DF15F2444B9A1482973D8D101EC68B(bool Success, int32_t Errorcode, struct TArray<struct FSDKSocialUserInfo> SocialUserInfoList); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnQueryThirdPartyUserInfo_A7DF15F2444B9A1482973D8D101EC68B // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnSwitchAccountFailed_7AA027AF40D178C8D8A24C87BD561D46(enum class ELLHSDKLoginType LoginType, int32_t Errorcode); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnSwitchAccountFailed_7AA027AF40D178C8D8A24C87BD561D46 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnSwitchAccountFinish_F4253DB64A885A696FF9829DD38EAAFD(struct FString AppUid, struct FString AppToken, enum class ELLHSDKLoginType LoginType); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnSwitchAccountFinish_F4253DB64A885A696FF9829DD38EAAFD // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnBindFinish_DD42277D44091908428089AA4F1AE604(bool bSuccess, struct FString AppUid, struct FString AppToken, enum class ELLHSDKLoginType LoginType); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnBindFinish_DD42277D44091908428089AA4F1AE604 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnLimPCSDKGetUserInfo_C4B450244436D8EBDDF02FAB11FBF8E3(struct FString Datas); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnLimPCSDKGetUserInfo_C4B450244436D8EBDDF02FAB11FBF8E3 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnLimPCNetworkDiagnosisInited_1F4FF5C64F188A0F26F9A4AA74E67926(struct FString Params); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnLimPCNetworkDiagnosisInited_1F4FF5C64F188A0F26F9A4AA74E67926 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnLimPCThirdPartyCheckoutCounterItemsPay_D98855564E2784EF861B668E7B34957A(struct FString Datas); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnLimPCThirdPartyCheckoutCounterItemsPay_D98855564E2784EF861B668E7B34957A // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnLimPCThirdPartyCheckoutCounterItemsGet_FF3353FB4C16C81CB85F95A3AB0861D9(struct FString Datas); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnLimPCThirdPartyCheckoutCounterItemsGet_FF3353FB4C16C81CB85F95A3AB0861D9 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnPSPAccountCloseUrlGet_57B166B3441B35C1353B45AB65A151BD(struct FString CallbackData); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnPSPAccountCloseUrlGet_57B166B3441B35C1353B45AB65A151BD // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnLimPCSDKAlilogFieldsGet_510C3F1E4A5DB3A94049AA9708DF85B0(struct FString Datas); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnLimPCSDKAlilogFieldsGet_510C3F1E4A5DB3A94049AA9708DF85B0 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnLIMPCLoginBind_489D265A461D2461FC945E921D90977B(struct FString Datas); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnLIMPCLoginBind_489D265A461D2461FC945E921D90977B // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnLIMPCRegister_672374EE405312EA67CAD587C1113FDD(struct FString Datas); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnLIMPCRegister_672374EE405312EA67CAD587C1113FDD // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnLimPCSDKLanguageChange_BBF32AC245F56B4B642F8685FFB7395D(struct FString Datas); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnLimPCSDKLanguageChange_BBF32AC245F56B4B642F8685FFB7395D // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnLimPCSDKLogout_B2B3B508486EE96498731E9C6C308AED(struct FString Datas); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnLimPCSDKLogout_B2B3B508486EE96498731E9C6C308AED // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnLimPCSDKLogin_5D3299CB42A3E56DB52525B10A97749C(struct FString Datas); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnLimPCSDKLogin_5D3299CB42A3E56DB52525B10A97749C // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnLimPCSDKEventCallback_9C3E49784B1E25E8B3EB908A0E08D44B(struct FString Datas); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnLimPCSDKEventCallback_9C3E49784B1E25E8B3EB908A0E08D44B // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnLimPCSDKInited_D738E93B4BAA74C833CBC2BE6A6F93D6(struct FString Datas); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnLimPCSDKInited_D738E93B4BAA74C833CBC2BE6A6F93D6 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnPSPUrlGet_178DCBE04DA094F0D23A7EB51B80F191(struct FString CallbackData); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnPSPUrlGet_178DCBE04DA094F0D23A7EB51B80F191 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnPSPConfig_3868B5C74F79AA37D851659D0E098B1D(struct FString CallbackData); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnPSPConfig_3868B5C74F79AA37D851659D0E098B1D // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnWifiStateChanged_52D7A3744A0366CE4366C2A40505738E(bool bEnabled); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnWifiStateChanged_52D7A3744A0366CE4366C2A40505738E // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnLIMPCAlilogAdd_8DBB6FF9461B97F9076D20BFA23871C9(struct FString Datas); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnLIMPCAlilogAdd_8DBB6FF9461B97F9076D20BFA23871C9 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnLSLSLogAdd_86B50834430EA9378D93BC81157BDBD9(struct FString Datas); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnLSLSLogAdd_86B50834430EA9378D93BC81157BDBD9 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnLimPCSDKCommonReportPoint_FA3785FE4F597470FC9DB786D076162A(struct FString Datas); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnLimPCSDKCommonReportPoint_FA3785FE4F597470FC9DB786D076162A // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnDAPLogAdd_E612F4694673C0230E8BA7BEA96A53C4(struct FString Datas); // DelegateFunction SolarGameInstance.SolarGameInstance_C.OnDAPLogAdd_E612F4694673C0230E8BA7BEA96A53C4 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void ShutDownRTCSdk(); // Function SolarGameInstance.SolarGameInstance_C.ShutDownRTCSdk // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnDisconnect(); // Function SolarGameInstance.SolarGameInstance_C.OnDisconnect // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnStageFlagLoadAssetsFinished(enum class ESolarStageFlags InCurStageFlag); // Function SolarGameInstance.SolarGameInstance_C.OnStageFlagLoadAssetsFinished // (Event|Public|BlueprintEvent|Const) // @ game+0xe0f340
	void OnStageFlagChanged(enum class ESolarStageFlags InCurStageFlag); // Function SolarGameInstance.SolarGameInstance_C.OnStageFlagChanged // (Event|Public|BlueprintEvent|Const) // @ game+0xe0f340
	void OnReportClientBattleEndTLog(); // Function SolarGameInstance.SolarGameInstance_C.OnReportClientBattleEndTLog // (Event|Public|BlueprintEvent|Const) // @ game+0xe0f340
	void ExecuteBackKeyLuaCall(struct USolarUserWidget* UserWidget); // Function SolarGameInstance.SolarGameInstance_C.ExecuteBackKeyLuaCall // (Event|Public|BlueprintEvent|Const) // @ game+0xe0f340
	void LuaInitGameFrameWork(); // Function SolarGameInstance.SolarGameInstance_C.LuaInitGameFrameWork // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void HandleNetworkError(enum class ENetworkFailure FailureType, bool bIsServer); // Function SolarGameInstance.SolarGameInstance_C.HandleNetworkError // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void InitLuaClasses(); // Function SolarGameInstance.SolarGameInstance_C.InitLuaClasses // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void CheckSavedDirFiles(struct TArray<struct FString>& Files); // Function SolarGameInstance.SolarGameInstance_C.CheckSavedDirFiles // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void ShutDownLimSdk(); // Function SolarGameInstance.SolarGameInstance_C.ShutDownLimSdk // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void ReceiveShutdown(); // Function SolarGameInstance.SolarGameInstance_C.ReceiveShutdown // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SelectHeroAndSkinForPSOGathring(int32_t CharacterID, int32_t SkinID); // Function SolarGameInstance.SolarGameInstance_C.SelectHeroAndSkinForPSOGathring // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnStageFlagLoadAssetsStarted(enum class ESolarStageFlags InCurStageFlag); // Function SolarGameInstance.SolarGameInstance_C.OnStageFlagLoadAssetsStarted // (Event|Public|BlueprintEvent|Const) // @ game+0xe0f340
	void ShutDownPCSDK(); // Function SolarGameInstance.SolarGameInstance_C.ShutDownPCSDK // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void SolarGM_TestCrashWithLua(); // Function SolarGameInstance.SolarGameInstance_C.SolarGM_TestCrashWithLua // (Exec|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void RegisterNetworkManager(); // Function SolarGameInstance.SolarGameInstance_C.RegisterNetworkManager // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void SolarGM_AddWeaponExpLua(int32_t weaponid, int32_t Count); // Function SolarGameInstance.SolarGameInstance_C.SolarGM_AddWeaponExpLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SolarGM_AddCharacterSkinLua(int32_t SkinID); // Function SolarGameInstance.SolarGameInstance_C.SolarGM_AddCharacterSkinLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void LuaGetBroadcastPlayerNameCopy(struct FString SolarPlayerId, struct FString& BroadcastPlayerName); // Function SolarGameInstance.SolarGameInstance_C.LuaGetBroadcastPlayerNameCopy // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SolarGM_QuickMatchLua(int32_t MapID, int32_t RuleId); // Function SolarGameInstance.SolarGameInstance_C.SolarGM_QuickMatchLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SolarGM_DelWeaponSkinLua(int32_t SkinID); // Function SolarGameInstance.SolarGameInstance_C.SolarGM_DelWeaponSkinLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void AsyncLobbyGameEventMessage(int64_t TaskID, struct FString Buffer); // Function SolarGameInstance.SolarGameInstance_C.AsyncLobbyGameEventMessage // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SolarGM_AddItemLua(int32_t ItemID, int32_t Count); // Function SolarGameInstance.SolarGameInstance_C.SolarGM_AddItemLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ReceiveClientWasKicked(struct FString KickReason); // Function SolarGameInstance.SolarGameInstance_C.ReceiveClientWasKicked // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SolarGM_DelCharacterSkinLua(int32_t SkinID); // Function SolarGameInstance.SolarGameInstance_C.SolarGM_DelCharacterSkinLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ReportLoadingInfoToBI(struct TArray<struct FString>& LoadingInfo, float LoadingTime, bool bIsFinished); // Function SolarGameInstance.SolarGameInstance_C.ReportLoadingInfoToBI // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void AsyncDownLoadConfigFile(int64_t TaskID, struct FString URL); // Function SolarGameInstance.SolarGameInstance_C.AsyncDownLoadConfigFile // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ExecuteChangeAudioModeLuaCall(bool bTurnOn); // Function SolarGameInstance.SolarGameInstance_C.ExecuteChangeAudioModeLuaCall // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SolarGM_SetRankScoreLua(int32_t ModeGroupID, int32_t Score); // Function SolarGameInstance.SolarGameInstance_C.SolarGM_SetRankScoreLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SolarGM_OfflineTrainingLua(); // Function SolarGameInstance.SolarGameInstance_C.SolarGM_OfflineTrainingLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	bool IsTrainingMode(); // Function SolarGameInstance.SolarGameInstance_C.IsTrainingMode // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void LuaGetBroadcastHeroNameCopy(struct FString SolarPlayerId, struct FString& BroadcastPlayerName); // Function SolarGameInstance.SolarGameInstance_C.LuaGetBroadcastHeroNameCopy // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void LuaStartGameFrameWork(); // Function SolarGameInstance.SolarGameInstance_C.LuaStartGameFrameWork // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void SolarGM_TransmitGMLua(struct FString playerName, struct TArray<struct FString>& GmArray); // Function SolarGameInstance.SolarGameInstance_C.SolarGM_TransmitGMLua // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void SolarGM_LobbyLua(struct FString CmdName, struct TArray<struct FString>& Params); // Function SolarGameInstance.SolarGameInstance_C.SolarGM_LobbyLua // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	struct TArray<struct FString> GetLobbyPreloadAssetsFromLua(enum class ESolarStageAssetPlatformFlags InPlatformFlag); // Function SolarGameInstance.SolarGameInstance_C.GetLobbyPreloadAssetsFromLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SolarGM_TestEnsureMsgWithLua(); // Function SolarGameInstance.SolarGameInstance_C.SolarGM_TestEnsureMsgWithLua // (Exec|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnScopeChanged(enum class EScope InLastScope, enum class EScope InCurScope); // Function SolarGameInstance.SolarGameInstance_C.OnScopeChanged // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnOtherNetworkFailureDisconnect(); // Function SolarGameInstance.SolarGameInstance_C.OnOtherNetworkFailureDisconnect // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SolarGM_AddWeaponSkinLua(int32_t SkinID); // Function SolarGameInstance.SolarGameInstance_C.SolarGM_AddWeaponSkinLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct TArray<struct FString> GetGlobalPreloadAssetsFromLua(); // Function SolarGameInstance.SolarGameInstance_C.GetGlobalPreloadAssetsFromLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void LuaOnBroadcastModeChanged(); // Function SolarGameInstance.SolarGameInstance_C.LuaOnBroadcastModeChanged // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void LuaGetBroadcastPlayerName(struct FString SolarPlayerId, struct FString& BroadcastPlayerName); // Function SolarGameInstance.SolarGameInstance_C.LuaGetBroadcastPlayerName // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void LuaGetBroadcastHeroName(struct FString SolarPlayerId, struct FString& BroadcastPlayerName); // Function SolarGameInstance.SolarGameInstance_C.LuaGetBroadcastHeroName // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void SolarGM_TestCrashWithBP(); // Function SolarGameInstance.SolarGameInstance_C.SolarGM_TestCrashWithBP // (Exec|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SolarGM_TestEnsureMsgWithBP(); // Function SolarGameInstance.SolarGameInstance_C.SolarGM_TestEnsureMsgWithBP // (Exec|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_SolarGameInstance(int32_t EntryPoint); // Function SolarGameInstance.SolarGameInstance_C.ExecuteUbergraph_SolarGameInstance // (Final|UbergraphFunction) // @ game+0x5764a50
	void OnBroadcastModeChanged__DelegateSignature(); // Function SolarGameInstance.SolarGameInstance_C.OnBroadcastModeChanged__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

