// Class LimNativeWidget.AgoraManager
// Size: 0x198 (Inherited: 0x28)
struct UAgoraManager : UObject {
	char pad_28[0x10]; // 0x28(0x10)
	struct FMulticastInlineDelegate OnPermissionResult; // 0x38(0x10)
	struct FMulticastInlineDelegate OnEnterRoom; // 0x48(0x10)
	struct FMulticastInlineDelegate OnExitRoom; // 0x58(0x10)
	struct FMulticastInlineDelegate OnEnableWwiseInputSource; // 0x68(0x10)
	struct FMulticastInlineDelegate OnUpdateChannel_Lobby; // 0x78(0x10)
	struct FMulticastInlineDelegate OnUpdateChannel_Battle; // 0x88(0x10)
	struct FMulticastInlineDelegate OnConnectionChanged; // 0x98(0x10)
	struct FMulticastInlineDelegate OnAgoraUserInfoUpdate; // 0xa8(0x10)
	struct FMulticastInlineDelegate OnAgoraLocalInfoUpdate; // 0xb8(0x10)
	struct FMulticastInlineDelegate OnUserRoomStateChange; // 0xc8(0x10)
	struct FMulticastInlineDelegate OnUserAudioStateChanged; // 0xd8(0x10)
	struct FMulticastInlineDelegate OnAudioStateChanged; // 0xe8(0x10)
	struct FMulticastInlineDelegate OnSetSpeakerVolumeByUid; // 0xf8(0x10)
	struct TArray<int32_t> MuteUIDList; // 0x108(0x10)
	char pad_118[0x80]; // 0x118(0x80)

	void UnRegisterLuaEvent(); // Function LimNativeWidget.AgoraManager.UnRegisterLuaEvent // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void UnInit(); // Function LimNativeWidget.AgoraManager.UnInit // (Final|Native|Public|BlueprintCallable) // @ game+0xc5dc10
	void SwitchRoom(struct FString RoomID, struct FString AppToken, int32_t Uid); // Function LimNativeWidget.AgoraManager.SwitchRoom // (Final|Native|Public|BlueprintCallable|Const) // @ game+0xc5d920
	void SetSubscribeAudioBlocklist(struct TArray<int32_t>& OpenIDList, struct FString RoomID, struct FString TeamID, int32_t Uid); // Function LimNativeWidget.AgoraManager.SetSubscribeAudioBlocklist // (Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const) // @ game+0xc5d540
	void SetParameters(struct FString InParam); // Function LimNativeWidget.AgoraManager.SetParameters // (Final|Native|Public|BlueprintCallable) // @ game+0xc5d2e0
	void SetChannelPublishSubscribeOption(struct FString RoomID, struct FString TeamID, enum class EAgoraGamePublishOption SelectedPublishOption, enum class EAgoraGameSubscribeOption SelectedSubscribeOption, int32_t Uid); // Function LimNativeWidget.AgoraManager.SetChannelPublishSubscribeOption // (Final|Native|Public|BlueprintCallable|Const) // @ game+0xc5d0a0
	void SetAudioSessionRestriction(); // Function LimNativeWidget.AgoraManager.SetAudioSessionRestriction // (Final|Native|Public|BlueprintCallable|Const) // @ game+0xc18b00
	void SelectSpeak(struct FString InDeviceID); // Function LimNativeWidget.AgoraManager.SelectSpeak // (Final|Native|Public|BlueprintCallable|Const) // @ game+0xc5cdc0
	void SelectMic(struct FString InDeviceID); // Function LimNativeWidget.AgoraManager.SelectMic // (Final|Native|Public|BlueprintCallable|Const) // @ game+0xc5cc80
	void PreInit(struct FString Appkey); // Function LimNativeWidget.AgoraManager.PreInit // (Final|Native|Public|BlueprintCallable) // @ game+0xc5cb20
	void OnUserRoomStateChange__DelegateSignature(bool EnterRoom, struct FString ChannelId, int32_t UserUID); // DelegateFunction LimNativeWidget.AgoraManager.OnUserRoomStateChange__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnUserInfoUpdateDelegate__DelegateSignature(struct TArray<int32_t>& UserList, struct TArray<int32_t>& UserVolumeList); // DelegateFunction LimNativeWidget.AgoraManager.OnUserInfoUpdateDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate|HasOutParms) // @ game+0x5764a50
	void OnUserAudioStateChanged__DelegateSignature(bool Muted, struct FString ChannelId, int32_t UserUID); // DelegateFunction LimNativeWidget.AgoraManager.OnUserAudioStateChanged__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnUpdateChannelProDelegate__DelegateSignature(struct FString RoomChannelID, struct FString TeamChannelID, int32_t LocalUID, int32_t PublishOpt, int32_t SubscribeOption); // DelegateFunction LimNativeWidget.AgoraManager.OnUpdateChannelProDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnUpdateChannelDelegate__DelegateSignature(struct FString RoomChannelID, int32_t LocalUID); // DelegateFunction LimNativeWidget.AgoraManager.OnUpdateChannelDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnLocalInfoUpdateDelegate__DelegateSignature(int32_t Volume, bool bVad); // DelegateFunction LimNativeWidget.AgoraManager.OnLocalInfoUpdateDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnGameSetSpeakerVolumeByUidDelegate__DelegateSignature(int32_t Uid, int32_t Volume); // DelegateFunction LimNativeWidget.AgoraManager.OnGameSetSpeakerVolumeByUidDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnExitRoomDelegate__DelegateSignature(struct FString ChannelId, int32_t LocalUID); // DelegateFunction LimNativeWidget.AgoraManager.OnExitRoomDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnEnterRoomDelegate__DelegateSignature(struct FString ChannelId, int32_t LocalUID); // DelegateFunction LimNativeWidget.AgoraManager.OnEnterRoomDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnEnableWwiseInputSourceDelegate__DelegateSignature(bool bEnabled); // DelegateFunction LimNativeWidget.AgoraManager.OnEnableWwiseInputSourceDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnConnectionChangedDelegate__DelegateSignature(int32_t State, int32_t Reason); // DelegateFunction LimNativeWidget.AgoraManager.OnConnectionChangedDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnAudioDeviceStateChanged__DelegateSignature(struct FString DeviceID, int32_t DeviceType, int32_t DeviceState); // DelegateFunction LimNativeWidget.AgoraManager.OnAudioDeviceStateChanged__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnAndroidPermissionResult__DelegateSignature(bool bSuccess); // DelegateFunction LimNativeWidget.AgoraManager.OnAndroidPermissionResult__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void MuteRemoteAudioStream(int32_t TargetUID, struct FString MuteRoomID, bool bMute, int32_t LocalUID); // Function LimNativeWidget.AgoraManager.MuteRemoteAudioStream // (Final|Native|Public|BlueprintCallable|Const) // @ game+0xc5c7a0
	void MuteLocalAudioStream(bool bMute, struct FString RoomID, struct FString TeamID, int32_t LocalUID); // Function LimNativeWidget.AgoraManager.MuteLocalAudioStream // (Final|Native|Public|BlueprintCallable|Const) // @ game+0xc5c610
	void MediaMute(struct FString RoomID, struct FString TeamID, int32_t Uid); // Function LimNativeWidget.AgoraManager.MediaMute // (Final|Native|Public|BlueprintCallable|Const) // @ game+0xc5c400
	bool IsInRtcRoomEx(struct FString RoomID, int32_t Uid); // Function LimNativeWidget.AgoraManager.IsInRtcRoomEx // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0xc5c250
	bool IsInRtcRoom(); // Function LimNativeWidget.AgoraManager.IsInRtcRoom // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0xc5c220
	bool IsInitialized(); // Function LimNativeWidget.AgoraManager.IsInitialized // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc5c340
	void InnerEnterRoom(struct FString RoomID, struct FString AppToken, int32_t Uid); // Function LimNativeWidget.AgoraManager.InnerEnterRoom // (Final|Native|Public|BlueprintCallable|Const) // @ game+0xc5bf70
	void InnerEnableMic(bool bEnable); // Function LimNativeWidget.AgoraManager.InnerEnableMic // (Final|Native|Public|BlueprintCallable) // @ game+0xc5ac20
	void InitVoiceSDK(bool bEnableLog); // Function LimNativeWidget.AgoraManager.InitVoiceSDK // (Final|Native|Public) // @ game+0xc5be50
	void Init(bool bEnableLog); // Function LimNativeWidget.AgoraManager.Init // (Final|Native|Public|BlueprintCallable) // @ game+0xc5bd30
	struct TArray<struct FRTCDeviceInfo> GetSpeakerList(); // Function LimNativeWidget.AgoraManager.GetSpeakerList // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0xc5bb20
	struct TArray<struct FRTCDeviceInfo> GetMicList(); // Function LimNativeWidget.AgoraManager.GetMicList // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0xc5b940
	struct UAgoraManager* GetInstance(); // Function LimNativeWidget.AgoraManager.GetInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc5b8b0
	int32_t GameSetSpeakerVolumeByUid(int32_t Uid, int32_t Volume); // Function LimNativeWidget.AgoraManager.GameSetSpeakerVolumeByUid // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0xc5b670
	int32_t GameSetSpeakerVolume(int32_t Volume); // Function LimNativeWidget.AgoraManager.GameSetSpeakerVolume // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0xc5b5d0
	int32_t GameSetMicVolume(int32_t MicVolume); // Function LimNativeWidget.AgoraManager.GameSetMicVolume // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0xc5b530
	void FinishSDKInitation(); // Function LimNativeWidget.AgoraManager.FinishSDKInitation // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExitRoom(); // Function LimNativeWidget.AgoraManager.ExitRoom // (Final|Native|Public|BlueprintCallable|Const) // @ game+0xc5b4f0
	void EnterRoomPro(struct FString RoomID, struct FString TeamID, struct FString RoomToken, struct FString TeamToken, int32_t Uid, enum class EAgoraGamePublishOption PublishOpt, enum class EAgoraGameSubscribeOption SubscribeOpt); // Function LimNativeWidget.AgoraManager.EnterRoomPro // (Final|Native|Public|BlueprintCallable|Const) // @ game+0xc5b290
	void EnterRoom(struct FString RoomID, struct FString AppToken, int32_t Uid); // Function LimNativeWidget.AgoraManager.EnterRoom // (Final|Native|Public|BlueprintCallable|Const) // @ game+0xc5b010
	void EnableSpeaker(bool bEnable); // Function LimNativeWidget.AgoraManager.EnableSpeaker // (Final|Native|Public|BlueprintCallable|Const) // @ game+0xc5aef0
	void EnableParameters3A(bool bEnable); // Function LimNativeWidget.AgoraManager.EnableParameters3A // (Final|Native|Public|BlueprintCallable) // @ game+0xc5add0
	void EnableMic(bool bEnable); // Function LimNativeWidget.AgoraManager.EnableMic // (Final|Native|Public|BlueprintCallable) // @ game+0xc5ac20
	void EnableAudioIndicationEx(int32_t Millions, int32_t Smooth, bool bReportVad, struct FString RoomID, int32_t LocalUID); // Function LimNativeWidget.AgoraManager.EnableAudioIndicationEx // (Final|Native|Public|BlueprintCallable|Const) // @ game+0xc5aa60
	void EnableAudioIndication(int32_t Millions, int32_t Smooth, bool bReportVad); // Function LimNativeWidget.AgoraManager.EnableAudioIndication // (Final|Native|Public|BlueprintCallable|Const) // @ game+0xc5a840
	void DestroyInstance(); // Function LimNativeWidget.AgoraManager.DestroyInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc5a700
	void AgoraAudioDump(bool bEnable); // Function LimNativeWidget.AgoraManager.AgoraAudioDump // (Final|Native|Public|Const) // @ game+0xc5a510
};

// Class LimNativeWidget.AudioPermissionHelperProxy
// Size: 0x48 (Inherited: 0x28)
struct UAudioPermissionHelperProxy : UObject {
	char pad_28[0x20]; // 0x28(0x20)

	void OnAndroidPermissionResult(struct TArray<struct FString>& Permissions, struct TArray<bool>& Results); // Function LimNativeWidget.AudioPermissionHelperProxy.OnAndroidPermissionResult // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0xc5c920
	enum class EIOSAudioPermissionState CheckIOSAudioPermission(); // Function LimNativeWidget.AudioPermissionHelperProxy.CheckIOSAudioPermission // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc5a6a0
	bool CheckAndroidAudioPermission(); // Function LimNativeWidget.AudioPermissionHelperProxy.CheckAndroidAudioPermission // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc5a6a0
	void AcquireIOSAudioPermission(); // Function LimNativeWidget.AudioPermissionHelperProxy.AcquireIOSAudioPermission // (Final|Native|Public|BlueprintCallable) // @ game+0xc18b00
	void AcquireAndroidAudioPermission(); // Function LimNativeWidget.AudioPermissionHelperProxy.AcquireAndroidAudioPermission // (Final|Native|Public|BlueprintCallable) // @ game+0xc18b00
};

// Class LimNativeWidget.LimNativeWidgetSettings
// Size: 0x1c8 (Inherited: 0x38)
struct ULimNativeWidgetSettings : UDeveloperSettings {
	struct FString rDownloadPath; // 0x38(0x10)
	int32_t FileIOThreadIntervalMs; // 0x48(0x04)
	float CachedDiskFileExpiredDuration; // 0x4c(0x04)
	float CachedResponseExpiredDuration; // 0x50(0x04)
	int32_t CachedResponseMaxCount; // 0x54(0x04)
	struct FSoftObjectPath LocalizationTable; // 0x58(0x18)
	struct FString EnvId; // 0x70(0x10)
	struct FString GME_AppId; // 0x80(0x10)
	struct FString GME_PrivateKey; // 0x90(0x10)
	struct FString GME_Test_AppId; // 0xa0(0x10)
	struct FString GME_Test_PrivateKey; // 0xb0(0x10)
	bool bTestGmeEnv; // 0xc0(0x01)
	char pad_C1[0x3]; // 0xc1(0x03)
	float GME_EventTick; // 0xc4(0x04)
	int32_t MaxRecordingTime; // 0xc8(0x04)
	bool bShowLimSdkLog; // 0xcc(0x01)
	char pad_CD[0x3]; // 0xcd(0x03)
	struct FString Lim_SDKRegion; // 0xd0(0x10)
	struct FString Lim_SDKRegion_Domestic; // 0xe0(0x10)
	int32_t Lim_GameID; // 0xf0(0x04)
	char pad_F4[0x4]; // 0xf4(0x04)
	struct FString Lim_Slssvr; // 0xf8(0x10)
	struct FString Lim_Slssvr_Test; // 0x108(0x10)
	struct FString Lim_Slssvr_Domestic; // 0x118(0x10)
	struct FString Lim_Slssvr_Domestic_Test; // 0x128(0x10)
	int32_t Use_Farlight_Domain; // 0x138(0x04)
	int32_t Use_Farlight_Domain_Domestic; // 0x13c(0x04)
	struct FString Nertc_AppKey; // 0x140(0x10)
	struct FString Nertc_AppToken; // 0x150(0x10)
	struct FString Nertc_Test_AppKey; // 0x160(0x10)
	struct FString Nertc_Test_AppToken; // 0x170(0x10)
	struct FString Agora_AppKey; // 0x180(0x10)
	struct FString Agora_AppToken; // 0x190(0x10)
	struct FString Agora_Test_AppKey; // 0x1a0(0x10)
	struct FString Agora_Test_AppToken; // 0x1b0(0x10)
	bool bEnvOversea; // 0x1c0(0x01)
	char pad_1C1[0x7]; // 0x1c1(0x07)

	struct ULimNativeWidgetSettings* GetInstance(); // Function LimNativeWidget.LimNativeWidgetSettings.GetInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc5b8e0
};

// Class LimNativeWidget.NertcManager
// Size: 0x1f0 (Inherited: 0x28)
struct UNertcManager : UObject {
	char pad_28[0x18]; // 0x28(0x18)
	struct FMulticastInlineDelegate OnPermissionResult; // 0x40(0x10)
	struct FMulticastInlineDelegate OnEnterRoom; // 0x50(0x10)
	struct FMulticastInlineDelegate OnExitRoom; // 0x60(0x10)
	struct FMulticastInlineDelegate OnConnectionChanged; // 0x70(0x10)
	struct FMulticastInlineDelegate OnNertcUserInfoUpdate; // 0x80(0x10)
	struct FMulticastInlineDelegate OnNertcLocalInfoUpdate; // 0x90(0x10)
	struct FMulticastInlineDelegate OnUserRoomStateChange; // 0xa0(0x10)
	struct FMulticastInlineDelegate OnUserAudioStateChanged; // 0xb0(0x10)
	struct FMulticastInlineDelegate OnAudioStateChanged; // 0xc0(0x10)
	struct FMulticastInlineDelegate OnAuthGetResult; // 0xd0(0x10)
	struct FMulticastInlineDelegate OnRecodeComplete; // 0xe0(0x10)
	struct FMulticastInlineDelegate OnPlayComplete; // 0xf0(0x10)
	struct FMulticastInlineDelegate OnUploadComplete; // 0x100(0x10)
	struct FMulticastInlineDelegate OnDownloadComplete; // 0x110(0x10)
	struct TArray<int32_t> MuteUIDList; // 0x120(0x10)
	struct FMulticastInlineDelegate OnEnterRoomPre; // 0x130(0x10)
	struct FMulticastInlineDelegate OnExitRoomPre; // 0x140(0x10)
	struct FMulticastInlineDelegate OnSetAudioSendAndRecv; // 0x150(0x10)
	struct FMulticastInlineDelegate OnEnableMic; // 0x160(0x10)
	struct FMulticastInlineDelegate OnEnableSpeaker; // 0x170(0x10)
	struct FMulticastInlineDelegate OnSetSpeakerVolumeByUid; // 0x180(0x10)
	char pad_190[0x60]; // 0x190(0x60)

	void UploadRecordedFile(struct FString FilePath); // Function LimNativeWidget.NertcManager.UploadRecordedFile // (Final|Native|Public|BlueprintCallable) // @ game+0xc5ddc0
	void UpdateSelfPosition(struct FVector& InSelfPosition, struct FRotator& InSelfRotator); // Function LimNativeWidget.NertcManager.UpdateSelfPosition // (Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable) // @ game+0xc5dce0
	void UpdateAudioRecvRange(int32_t InRange); // Function LimNativeWidget.NertcManager.UpdateAudioRecvRange // (Final|Native|Public|BlueprintCallable) // @ game+0xc5dc50
	void UnRegisterLuaEvent(); // Function LimNativeWidget.NertcManager.UnRegisterLuaEvent // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void UnInit(); // Function LimNativeWidget.NertcManager.UnInit // (Final|Native|Public|BlueprintCallable) // @ game+0xc5dc30
	void SwitchRoom(struct FString RoomID, struct FString AppToken, int32_t Uid, int32_t TeamID, int32_t AudioDistance); // Function LimNativeWidget.NertcManager.SwitchRoom // (Final|Native|Public|BlueprintCallable) // @ game+0xc5da60
	void StopRecording(); // Function LimNativeWidget.NertcManager.StopRecording // (Final|Native|Public|BlueprintCallable) // @ game+0xc5d900
	void StopPlayFile(); // Function LimNativeWidget.NertcManager.StopPlayFile // (Final|Native|Public|BlueprintCallable) // @ game+0xc5d8e0
	void StartRecording(struct FString FilePath); // Function LimNativeWidget.NertcManager.StartRecording // (Final|Native|Public|BlueprintCallable) // @ game+0xc5d840
	void SetSubscribeAudioOnlyBy(struct TArray<int32_t>& OpenIDList); // Function LimNativeWidget.NertcManager.SetSubscribeAudioOnlyBy // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0xc5d790
	void SetSubscribeAudioBlocklist(struct TArray<int32_t>& OpenIDList); // Function LimNativeWidget.NertcManager.SetSubscribeAudioBlocklist // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0xc5d6e0
	void SetSubscribeAudioAllowlist(struct TArray<int32_t>& OpenIDList); // Function LimNativeWidget.NertcManager.SetSubscribeAudioAllowlist // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0xc5d490
	void SetRangeAudioTeamID(int32_t TeamID); // Function LimNativeWidget.NertcManager.SetRangeAudioTeamID // (Final|Native|Public|BlueprintCallable) // @ game+0xc5d400
	void SetRangeAudioMode(enum class ERTCRangeAudioMode InAudioMode); // Function LimNativeWidget.NertcManager.SetRangeAudioMode // (Final|Native|Public|BlueprintCallable) // @ game+0xc5d380
	void SetMaxMessageLength(int32_t MsTime); // Function LimNativeWidget.NertcManager.SetMaxMessageLength // (Final|Native|Public|BlueprintCallable) // @ game+0xc5d250
	void SetAudioSendAndRecvRules(enum class ERTCAudioRouteSendType InSendType, struct TArray<int32_t>& InSendOpenIDList, enum class ERTCAudioRouteRecvType InRecvType, struct TArray<int32_t>& InRecvOpenIDList); // Function LimNativeWidget.NertcManager.SetAudioSendAndRecvRules // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0xc5cf00
	void SelectSpeak(struct FString InDeviceID); // Function LimNativeWidget.NertcManager.SelectSpeak // (Final|Native|Public|BlueprintCallable) // @ game+0xc5ce60
	void SelectMic(struct FString InDeviceID); // Function LimNativeWidget.NertcManager.SelectMic // (Final|Native|Public|BlueprintCallable) // @ game+0xc5cd20
	void ResumeRecording(); // Function LimNativeWidget.NertcManager.ResumeRecording // (Final|Native|Public|BlueprintCallable) // @ game+0xc5cc60
	void PreInit(struct FString Appkey); // Function LimNativeWidget.NertcManager.PreInit // (Final|Native|Public|BlueprintCallable) // @ game+0xc5cbc0
	void PlayRecordedFile(struct FString FilePath); // Function LimNativeWidget.NertcManager.PlayRecordedFile // (Final|Native|Public|BlueprintCallable) // @ game+0xc5ca80
	void PauseRecording(); // Function LimNativeWidget.NertcManager.PauseRecording // (Final|Native|Public|BlueprintCallable) // @ game+0xc5ca60
	void OnUserRoomStateChange__DelegateSignature(bool EnterRoom, int32_t Uid); // DelegateFunction LimNativeWidget.NertcManager.OnUserRoomStateChange__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnUserInfoUpdateDelegate__DelegateSignature(struct TArray<int32_t>& UidList, struct TArray<int32_t>& VolumeList); // DelegateFunction LimNativeWidget.NertcManager.OnUserInfoUpdateDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate|HasOutParms) // @ game+0x5764a50
	void OnUserAudioStateChanged__DelegateSignature(bool Muted, int32_t Uid); // DelegateFunction LimNativeWidget.NertcManager.OnUserAudioStateChanged__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnUploadCompleteDelegate__DelegateSignature(int32_t Errorcode, struct FString FilePath, struct FString FileID); // DelegateFunction LimNativeWidget.NertcManager.OnUploadCompleteDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnSetAudioSendAndRecvDelegate__DelegateSignature(char SendRule, struct TArray<int32_t>& SendList, char RecvRule, struct TArray<int32_t>& RecvList); // DelegateFunction LimNativeWidget.NertcManager.OnSetAudioSendAndRecvDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate|HasOutParms) // @ game+0x5764a50
	void OnRecordCompleteDelegate__DelegateSignature(int32_t Errorcode, struct FString FilePath); // DelegateFunction LimNativeWidget.NertcManager.OnRecordCompleteDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnPlayCompleteDelegate__DelegateSignature(int32_t Errorcode, struct FString FilePath); // DelegateFunction LimNativeWidget.NertcManager.OnPlayCompleteDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnNertcConnectionChange__DelegateSignature(int32_t State, int32_t Reason); // DelegateFunction LimNativeWidget.NertcManager.OnNertcConnectionChange__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnLocalUserVolumeChanged__DelegateSignature(int32_t Volume, bool bVad); // DelegateFunction LimNativeWidget.NertcManager.OnLocalUserVolumeChanged__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnGameSetSpeakerVolumeByUidDelegate__DelegateSignature(int32_t Uid, int32_t Volume); // DelegateFunction LimNativeWidget.NertcManager.OnGameSetSpeakerVolumeByUidDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnExitRoomPreDelegate__DelegateSignature(); // DelegateFunction LimNativeWidget.NertcManager.OnExitRoomPreDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnExitRoomDelegate__DelegateSignature(int32_t Result, int64_t Reason); // DelegateFunction LimNativeWidget.NertcManager.OnExitRoomDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnEnterRoomPreDelegate__DelegateSignature(struct FString RoomID, int32_t Uid); // DelegateFunction LimNativeWidget.NertcManager.OnEnterRoomPreDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnEnterRoomDelegate__DelegateSignature(int64_t RoomID, int32_t Uid, int32_t Result, int64_t Elapsed); // DelegateFunction LimNativeWidget.NertcManager.OnEnterRoomDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnEnableSpeakerDelegate__DelegateSignature(bool bEnabled); // DelegateFunction LimNativeWidget.NertcManager.OnEnableSpeakerDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnEnableMicDelegate__DelegateSignature(bool bEnabled); // DelegateFunction LimNativeWidget.NertcManager.OnEnableMicDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnDownloadCompleteDelegate__DelegateSignature(int32_t Errorcode, struct FString FilePath, struct FString FileID); // DelegateFunction LimNativeWidget.NertcManager.OnDownloadCompleteDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnAuthDelegate__DelegateSignature(int32_t Errorcode); // DelegateFunction LimNativeWidget.NertcManager.OnAuthDelegate__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnAudioDeviceStateChanged__DelegateSignature(bool bChanged); // DelegateFunction LimNativeWidget.NertcManager.OnAudioDeviceStateChanged__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnAndroidPermissionResult__DelegateSignature(bool bSuccess); // DelegateFunction LimNativeWidget.NertcManager.OnAndroidPermissionResult__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void MediaMute(int32_t Uid, bool bMute); // Function LimNativeWidget.NertcManager.MediaMute // (Final|Native|Public|BlueprintCallable) // @ game+0xc5c540
	bool IsInRtcRoom(); // Function LimNativeWidget.NertcManager.IsInRtcRoom // (Final|Native|Public|BlueprintCallable) // @ game+0xc5c1f0
	bool IsInitialized(); // Function LimNativeWidget.NertcManager.IsInitialized // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc5c3a0
	void InnerEnterRoom(struct FString RoomID, struct FString AppToken, int32_t Uid); // Function LimNativeWidget.NertcManager.InnerEnterRoom // (Final|Native|Public|BlueprintCallable) // @ game+0xc5c0b0
	void InnerEnableMic(bool InEnable); // Function LimNativeWidget.NertcManager.InnerEnableMic // (Final|Native|Public|BlueprintCallable) // @ game+0xc5bee0
	void Init(bool bEnableLog); // Function LimNativeWidget.NertcManager.Init // (Final|Native|Public|BlueprintCallable) // @ game+0xc5bdc0
	int32_t GetVoiceFileDuration(struct FString FilePath); // Function LimNativeWidget.NertcManager.GetVoiceFileDuration // (Final|Native|Public|BlueprintCallable) // @ game+0xc5bc80
	struct TArray<struct FRTCDeviceInfo> GetSpeakerList(); // Function LimNativeWidget.NertcManager.GetSpeakerList // (Final|Native|Public|BlueprintCallable) // @ game+0xc5bbd0
	struct FString GetRecordingLocalFilePath(); // Function LimNativeWidget.NertcManager.GetRecordingLocalFilePath // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc5baa0
	struct TArray<struct FRTCDeviceInfo> GetMicList(); // Function LimNativeWidget.NertcManager.GetMicList // (Final|Native|Public|BlueprintCallable) // @ game+0xc5b9f0
	struct UNertcManager* GetInstance(); // Function LimNativeWidget.NertcManager.GetInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc5b910
	void GetFileSize(struct FString FilePath); // Function LimNativeWidget.NertcManager.GetFileSize // (Final|Native|Public|BlueprintCallable) // @ game+0xc5b810
	int32_t GameSetSpeakerVolumeByUid(int32_t Uid, int32_t Volume); // Function LimNativeWidget.NertcManager.GameSetSpeakerVolumeByUid // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0xc5b740
	void ExitRoom(); // Function LimNativeWidget.NertcManager.ExitRoom // (Final|Native|Public|BlueprintCallable) // @ game+0xc5b510
	void EnterRoom(struct FString RoomID, struct FString AppToken, int32_t Uid); // Function LimNativeWidget.NertcManager.EnterRoom // (Final|Native|Public|BlueprintCallable) // @ game+0xc5b150
	void EnableSpeaker(bool InEnable); // Function LimNativeWidget.NertcManager.EnableSpeaker // (Final|Native|Public|BlueprintCallable) // @ game+0xc5af80
	void EnableRangeVoice(bool bEnbale); // Function LimNativeWidget.NertcManager.EnableRangeVoice // (Final|Native|Public|BlueprintCallable) // @ game+0xc5ae60
	void EnableMicNoiseReduction(bool bEnable); // Function LimNativeWidget.NertcManager.EnableMicNoiseReduction // (Final|Native|Public|BlueprintCallable) // @ game+0xc5ad40
	void EnableMic(bool InEnable); // Function LimNativeWidget.NertcManager.EnableMic // (Final|Native|Public|BlueprintCallable) // @ game+0xc5acb0
	void EnableAudioIndication(bool InEnable, int32_t Millions, bool bEnableLocal); // Function LimNativeWidget.NertcManager.EnableAudioIndication // (Final|Native|Public|BlueprintCallable) // @ game+0xc5a950
	void DownloadRecordedFile(struct FString FileID, struct FString FilePath); // Function LimNativeWidget.NertcManager.DownloadRecordedFile // (Final|Native|Public|BlueprintCallable) // @ game+0xc5a740
	void DestroyInstance(); // Function LimNativeWidget.NertcManager.DestroyInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xc5a720
	bool CheckPlatformMicPermission(); // Function LimNativeWidget.NertcManager.CheckPlatformMicPermission // (Final|Native|Public|BlueprintCallable) // @ game+0xc5a6d0
	void CancelRecording(); // Function LimNativeWidget.NertcManager.CancelRecording // (Final|Native|Public|BlueprintCallable) // @ game+0xc5a680
	void ApplyNertcAuth(int32_t Uid, struct FString Token); // Function LimNativeWidget.NertcManager.ApplyNertcAuth // (Final|Native|Public|BlueprintCallable) // @ game+0xc5a5a0
};

