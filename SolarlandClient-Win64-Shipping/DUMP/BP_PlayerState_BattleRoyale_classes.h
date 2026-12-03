// BlueprintGeneratedClass BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C
// Size: 0x21b0 (Inherited: 0x2180)
struct ABP_PlayerState_BattleRoyale_C : ABattleRoyalePlayerState {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x2180(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x2188(0x08)
	struct UBPC_BuyResurrection_C* BPC_BuyResurrection; // 0x2190(0x08)
	int32_t Intervened By AI; // 0x2198(0x04)
	struct FVector TempDeathBoxLoc; // 0x219c(0x0c)
	struct ABP_SI_RebornLine_C* RebornLine_1; // 0x21a8(0x08)

	struct FString GetPlayerItems(); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.GetPlayerItems // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	struct FString GetPlayerAccessories(); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.GetPlayerAccessories // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetSpecialHitTypeArray(struct TArray<int32_t>& NewParam); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.GetSpecialHitTypeArray // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	int32_t GetExpByBehavior(enum class EExpBehaviorType InBehaviorType, int32_t InParamOne, int32_t InParamTwo, float InDamage); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.GetExpByBehavior // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FVector GetDeathBoxLocation(); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.GetDeathBoxLocation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	bool PlayerCanRebirthBlueprint(); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.PlayerCanRebirthBlueprint // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool PlayerIsResurrecting(); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.PlayerIsResurrecting // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool IsPlayerWaitingForTeammatesHelp(); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.IsPlayerWaitingForTeammatesHelp // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetItemData(int32_t ItemID, bool& Valid, int32_t& ID, int32_t& Quality); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.GetItemData // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetPlayerChestOpen(struct FString& Output); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.GetPlayerChestOpen // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetSinglePlayerItem(int32_t ItemID, bool& HasItem, int32_t& Count); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.GetSinglePlayerItem // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetWeaponPartData(int32_t ItemID, bool& Valid, int32_t& ID, int32_t& Quality); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.GetWeaponPartData // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void BPGetPlayerItems(struct FString& Output); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.BPGetPlayerItems // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void BPGetPlayerAccessories(struct FString& Output); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.BPGetPlayerAccessories // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void Set Intervened By AI(); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.Set Intervened By AI // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Event_RespondReconnection(); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.Event_RespondReconnection // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ResurrectionStateChange(enum class EResurrectionState NewState); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.ResurrectionStateChange // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnRep_Resurrecting(); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.OnRep_Resurrecting // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnRep_IsReviveSkydiving(); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.OnRep_IsReviveSkydiving // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CreateDeathBoxMark(); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.CreateDeathBoxMark // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DropPickableItem(struct UObject* Item); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.DropPickableItem // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PickupPickableItem(struct UObject* Item); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.PickupPickableItem // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DelayAndBeginSpectate(); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.DelayAndBeginSpectate // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnCharacterLanded(); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.OnCharacterLanded // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_PlayerState_BattleRoyale(int32_t EntryPoint); // Function BP_PlayerState_BattleRoyale.BP_PlayerState_BattleRoyale_C.ExecuteUbergraph_BP_PlayerState_BattleRoyale // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

