// BlueprintGeneratedClass BP_DeathMatchDispatcher.BP_DeathMatchDispatcher_C
// Size: 0x19c9 (Inherited: 0x19a0)
struct UBP_DeathMatchDispatcher_C : UTechDesignUIOperationDispatcher {
	struct FMulticastInlineDelegate OnItemsHidden; // 0x19a0(0x10)
	bool bItemsVisible; // 0x19b0(0x01)
	char pad_19B1[0x7]; // 0x19b1(0x07)
	struct FMulticastInlineDelegate UpdateGameStae_TDM; // 0x19b8(0x10)
	enum class E_BattleState_TDM BattleState_TDM; // 0x19c8(0x01)

	void UpdateGameState(); // Function BP_DeathMatchDispatcher.BP_DeathMatchDispatcher_C.UpdateGameState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BroadcastItemsHidden(); // Function BP_DeathMatchDispatcher.BP_DeathMatchDispatcher_C.BroadcastItemsHidden // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateGameStae_TDM__DelegateSignature(enum class E_BattleState_TDM BattleState); // Function BP_DeathMatchDispatcher.BP_DeathMatchDispatcher_C.UpdateGameStae_TDM__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnItemsHidden__DelegateSignature(); // Function BP_DeathMatchDispatcher.BP_DeathMatchDispatcher_C.OnItemsHidden__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

