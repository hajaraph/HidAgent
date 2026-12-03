// BlueprintGeneratedClass BP_SolarLobbyCharacter.BP_SolarLobbyCharacter_C
// Size: 0x6f4 (Inherited: 0x660)
struct ABP_SolarLobbyCharacter_C : ASolarLobbyCharacter {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x660(0x08)
	struct UCapsuleComponent* Capsule(Editor); // 0x668(0x08)
	struct UMediaSoundComponent* MediaSound; // 0x670(0x08)
	struct TMap<int32_t, bool> NewVar_1; // 0x678(0x50)
	struct UCurveVector* CloseShotTransCurve; // 0x6c8(0x08)
	struct FRotator MobileRotationCorrectedValue; // 0x6d0(0x0c)
	struct FVector MobileLocCorrectedValue; // 0x6dc(0x0c)
	struct FVector MobileScaleCorrectedValue; // 0x6e8(0x0c)

	bool IsCanOpenChangeAnim(); // Function BP_SolarLobbyCharacter.BP_SolarLobbyCharacter_C.IsCanOpenChangeAnim // (Native|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SetCharacterByLoadedDataFinishedAndCallLua(struct USolarLobbyCharacterData* InData, int32_t InSkinID, int32_t CommercialPoseID); // Function BP_SolarLobbyCharacter.BP_SolarLobbyCharacter_C.SetCharacterByLoadedDataFinishedAndCallLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ClearCharacterByLua(); // Function BP_SolarLobbyCharacter.BP_SolarLobbyCharacter_C.ClearCharacterByLua // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	bool IsNeedPreLoadMvpSequence(); // Function BP_SolarLobbyCharacter.BP_SolarLobbyCharacter_C.IsNeedPreLoadMvpSequence // (Native|Event|Public|BlueprintEvent) // @ game+0xe0f340
	bool IsCanOpenMirror(); // Function BP_SolarLobbyCharacter.BP_SolarLobbyCharacter_C.IsCanOpenMirror // (Native|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void InitCharacterByLua(); // Function BP_SolarLobbyCharacter.BP_SolarLobbyCharacter_C.InitCharacterByLua // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void ReceiveEndPlay(enum class EEndPlayReason EndPlayReason); // Function BP_SolarLobbyCharacter.BP_SolarLobbyCharacter_C.ReceiveEndPlay // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function BP_SolarLobbyCharacter.BP_SolarLobbyCharacter_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void PlayPoseAnimation(struct TSoftObjectPtr<UAnimSequence> PoseAnim); // Function BP_SolarLobbyCharacter.BP_SolarLobbyCharacter_C.PlayPoseAnimation // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ResetRotation(); // Function BP_SolarLobbyCharacter.BP_SolarLobbyCharacter_C.ResetRotation // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetMeshRelativeRotationOnYaw(float Delta); // Function BP_SolarLobbyCharacter.BP_SolarLobbyCharacter_C.SetMeshRelativeRotationOnYaw // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void LoadCloseShotTransCurve(); // Function BP_SolarLobbyCharacter.BP_SolarLobbyCharacter_C.LoadCloseShotTransCurve // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetLightingChannelsByTeamPosition(int32_t TeamPosition); // Function BP_SolarLobbyCharacter.BP_SolarLobbyCharacter_C.SetLightingChannelsByTeamPosition // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLoaded_9F473E79496ABED0AC5345B6396925E3(struct UObject* Loaded); // Function BP_SolarLobbyCharacter.BP_SolarLobbyCharacter_C.OnLoaded_9F473E79496ABED0AC5345B6396925E3 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_SolarLobbyCharacter.BP_SolarLobbyCharacter_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_SolarLobbyCharacter(int32_t EntryPoint); // Function BP_SolarLobbyCharacter.BP_SolarLobbyCharacter_C.ExecuteUbergraph_BP_SolarLobbyCharacter // (Final|UbergraphFunction) // @ game+0x5764a50
};

