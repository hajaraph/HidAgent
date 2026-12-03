// BlueprintGeneratedClass BP_Logic_Framework.BP_Logic_Framework_C
// Size: 0x1f9 (Inherited: 0x1c8)
struct UBP_Logic_Framework_C : UCGMLogicComponent {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x1c8(0x08)
	bool bBattleStarted; // 0x1d0(0x01)
	bool bZeroMatchFinished; // 0x1d1(0x01)
	char pad_1D2[0x6]; // 0x1d2(0x06)
	struct FMulticastInlineDelegate OnPlayerJoin; // 0x1d8(0x10)
	struct FMulticastInlineDelegate OnZeroMatchFinished; // 0x1e8(0x10)
	bool bConfigInitiated; // 0x1f8(0x01)

	void Custom Room Start(); // Function BP_Logic_Framework.BP_Logic_Framework_C.Custom Room Start // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnPlayerQuit(struct ASCMPlayerState* Player); // Function BP_Logic_Framework.BP_Logic_Framework_C.OnPlayerQuit // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FinishConfigInitiate(); // Function BP_Logic_Framework.BP_Logic_Framework_C.FinishConfigInitiate // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Update(); // Function BP_Logic_Framework.BP_Logic_Framework_C.Update // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Get Current Player Count(int32_t& Result); // Function BP_Logic_Framework.BP_Logic_Framework_C.Get Current Player Count // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_Logic_Framework.BP_Logic_Framework_C.ReceiveBeginPlay // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnPlayerOfflineTimeOut(struct ASCMPlayerState* OfflineTimeoutPlayer); // Function BP_Logic_Framework.BP_Logic_Framework_C.OnPlayerOfflineTimeOut // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnPlayerGiveUp(struct ASCMPlayerState* OfflineTimeoutPlayer); // Function BP_Logic_Framework.BP_Logic_Framework_C.OnPlayerGiveUp // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PreSettle(struct ASCMPlayerState* Player, enum class ESCMPlayerOutType OutType); // Function BP_Logic_Framework.BP_Logic_Framework_C.PreSettle // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlayerBattleEnd(struct ASCMPlayerState* Player, enum class ESCMPlayerOutType OutType); // Function BP_Logic_Framework.BP_Logic_Framework_C.ReceivePlayerBattleEnd // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BattleInitFinished(); // Function BP_Logic_Framework.BP_Logic_Framework_C.BattleInitFinished // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveServerLevelLoaded(struct FString LevelName); // Function BP_Logic_Framework.BP_Logic_Framework_C.ReceiveServerLevelLoaded // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBattleBegin(); // Function BP_Logic_Framework.BP_Logic_Framework_C.ReceiveBattleBegin // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnPlayerDisconnect(struct ASCMPlayerState* OfflinePlayer); // Function BP_Logic_Framework.BP_Logic_Framework_C.OnPlayerDisconnect // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlayerJoinBattle(struct ASCMPlayerState* NewPlayer, bool IsAI); // Function BP_Logic_Framework.BP_Logic_Framework_C.ReceivePlayerJoinBattle // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnPlayerCheat(struct ASCMPlayerState* CheatPlayer); // Function BP_Logic_Framework.BP_Logic_Framework_C.OnPlayerCheat // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnPlayerReconnect(struct ASCMPlayerState* Player); // Function BP_Logic_Framework.BP_Logic_Framework_C.OnPlayerReconnect // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnPlayerAbnormal(struct ASCMPlayerState* CheatPlayer); // Function BP_Logic_Framework.BP_Logic_Framework_C.OnPlayerAbnormal // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnMatchingClosed(int32_t RPCId); // Function BP_Logic_Framework.BP_Logic_Framework_C.OnMatchingClosed // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceiveTargetPlayerBattleEnd(struct ASCMPlayerState* Player, enum class ESCMPlayerOutType OutType); // Function BP_Logic_Framework.BP_Logic_Framework_C.ReceiveTargetPlayerBattleEnd // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_Logic_Framework(int32_t EntryPoint); // Function BP_Logic_Framework.BP_Logic_Framework_C.ExecuteUbergraph_BP_Logic_Framework // (Final|UbergraphFunction) // @ game+0x5764a50
	void OnZeroMatchFinished__DelegateSignature(); // Function BP_Logic_Framework.BP_Logic_Framework_C.OnZeroMatchFinished__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnPlayerJoin__DelegateSignature(struct ASCMPlayerState* NewPlayer, bool bIsAi); // Function BP_Logic_Framework.BP_Logic_Framework_C.OnPlayerJoin__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

