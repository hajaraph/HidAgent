// BlueprintGeneratedClass BPC_PlayerManager.BPC_PlayerManager_C
// Size: 0x168 (Inherited: 0xd8)
struct UBPC_PlayerManager_C : UActorComponent {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xd8(0x08)
	struct TArray<struct ASCMPlayerState*> AliveRealPlayers; // 0xe0(0x10)
	struct TArray<struct ASCMPlayerState*> AliveAiPlayers; // 0xf0(0x10)
	struct UBPC_Death_Framework_C* DeathComponent; // 0x100(0x08)
	struct TArray<struct ASCMPlayerState*> RealPlayers; // 0x108(0x10)
	struct TMap<struct FString, int32_t> TeamRealPlayerCount; // 0x118(0x50)

	struct TArray<struct ASCMPlayerState*> GetPlayerList(enum class E_PlayerListType Type); // Function BPC_PlayerManager.BPC_PlayerManager_C.GetPlayerList // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BPC_PlayerManager.BPC_PlayerManager_C.ReceiveBeginPlay // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnPlayerDie(struct ASCMPlayerState* Player); // Function BPC_PlayerManager.BPC_PlayerManager_C.OnPlayerDie // (Net|NetMulticast|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnPlayerResurrect(struct ASCMPlayerState* Player); // Function BPC_PlayerManager.BPC_PlayerManager_C.OnPlayerResurrect // (Net|NetMulticast|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BattleStart(); // Function BPC_PlayerManager.BPC_PlayerManager_C.BattleStart // (Net|NetMulticast|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayerOut(struct ASCMPlayerState* Player); // Function BPC_PlayerManager.BPC_PlayerManager_C.PlayerOut // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnPlayerJoin(struct ASCMPlayerState* NewPlayer, bool bIsAi); // Function BPC_PlayerManager.BPC_PlayerManager_C.OnPlayerJoin // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BPC_PlayerManager(int32_t EntryPoint); // Function BPC_PlayerManager.BPC_PlayerManager_C.ExecuteUbergraph_BPC_PlayerManager // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

