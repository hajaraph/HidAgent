// BlueprintGeneratedClass BP_GameState_TeamDeathMatch.BP_GameState_TeamDeathMatch_C
// Size: 0x1040 (Inherited: 0x1010)
struct ABP_GameState_TeamDeathMatch_C : ATDMGameState {
	struct USceneComponent* DefaultSceneRoot; // 0x1010(0x08)
	enum class E_BattleState_TDM BattleState_TDM; // 0x1018(0x01)
	char pad_1019[0x7]; // 0x1019(0x07)
	struct FMulticastInlineDelegate Event_BattleStateChange_TDM; // 0x1020(0x10)
	struct FMulticastInlineDelegate Event_MatchStateChanged_TDM; // 0x1030(0x10)

	bool IsCanAutoSpectate(); // Function BP_GameState_TeamDeathMatch.BP_GameState_TeamDeathMatch_C.IsCanAutoSpectate // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnRep_BattleState(); // Function BP_GameState_TeamDeathMatch.BP_GameState_TeamDeathMatch_C.OnRep_BattleState // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Event_MatchStateChanged_TDM__DelegateSignature(struct FName MatchState); // Function BP_GameState_TeamDeathMatch.BP_GameState_TeamDeathMatch_C.Event_MatchStateChanged_TDM__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Event_BattleStateChange_TDM__DelegateSignature(enum class E_BattleState_TDM BattleState); // Function BP_GameState_TeamDeathMatch.BP_GameState_TeamDeathMatch_C.Event_BattleStateChange_TDM__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

