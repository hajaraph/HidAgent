// BlueprintGeneratedClass BP_PlayerState_Training.BP_PlayerState_Training_C
// Size: 0x2188 (Inherited: 0x2178)
struct ABP_PlayerState_Training_C : ATrainingPlayerState {
	struct UBPC_ChangeCharacterManager_TrainingMode_C* BPC_ChangeCharacterManager; // 0x2178(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x2180(0x08)

	void OnRep_RTCMicSendType(); // Function BP_PlayerState_Training.BP_PlayerState_Training_C.OnRep_RTCMicSendType // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ReceiveClientInitialize(struct AController* C); // Function BP_PlayerState_Training.BP_PlayerState_Training_C.ReceiveClientInitialize // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnRep_TeammatesState(); // Function BP_PlayerState_Training.BP_PlayerState_Training_C.OnRep_TeammatesState // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnRep_BattleVoiceId(); // Function BP_PlayerState_Training.BP_PlayerState_Training_C.OnRep_BattleVoiceId // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ReceiveTeamIdReplicated(bool bRelatedToSelf); // Function BP_PlayerState_Training.BP_PlayerState_Training_C.ReceiveTeamIdReplicated // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void NotifyUpdateTeamMateLevelUI(); // Function BP_PlayerState_Training.BP_PlayerState_Training_C.NotifyUpdateTeamMateLevelUI // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnRep_UserId(); // Function BP_PlayerState_Training.BP_PlayerState_Training_C.OnRep_UserId // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ReceiveSideReplicatedAfter(); // Function BP_PlayerState_Training.BP_PlayerState_Training_C.ReceiveSideReplicatedAfter // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ReceiveEndPlay(enum class EEndPlayReason EndPlayReason); // Function BP_PlayerState_Training.BP_PlayerState_Training_C.ReceiveEndPlay // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	int32_t GetExpAddValueFromItem(int32_t ItemID); // Function BP_PlayerState_Training.BP_PlayerState_Training_C.GetExpAddValueFromItem // (Event|Public|BlueprintEvent|Const) // @ game+0xe0f340
	void ReceivePostInitializeComponents(); // Function BP_PlayerState_Training.BP_PlayerState_Training_C.ReceivePostInitializeComponents // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	int32_t LuaGetExpFromWeaponImplementation(enum class EExpBehaviorType InBehaviorType, int32_t InParamOne, int32_t InParamTwo, float InDamage); // Function BP_PlayerState_Training.BP_PlayerState_Training_C.LuaGetExpFromWeaponImplementation // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnRep_RTCType(); // Function BP_PlayerState_Training.BP_PlayerState_Training_C.OnRep_RTCType // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	bool PlayerCanRebirthBlueprint(); // Function BP_PlayerState_Training.BP_PlayerState_Training_C.PlayerCanRebirthBlueprint // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

