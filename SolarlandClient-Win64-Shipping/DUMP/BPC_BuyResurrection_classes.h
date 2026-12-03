// BlueprintGeneratedClass BPC_BuyResurrection.BPC_BuyResurrection_C
// Size: 0x21c (Inherited: 0x208)
struct UBPC_BuyResurrection_C : USolarResurrectionComponent {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x208(0x08)
	struct ABP_ReviveItemManger_BattleRoyale_C* ReviveItemManger; // 0x210(0x08)
	int32_t SuccessTime; // 0x218(0x04)

	void CheckAllTeammateDied(bool& IfAllDied); // Function BPC_BuyResurrection.BPC_BuyResurrection_C.CheckAllTeammateDied // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct TArray<struct ASCMPlayerState*> GetTeammatesArr(); // Function BPC_BuyResurrection.BPC_BuyResurrection_C.GetTeammatesArr // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void On All Teammates Killed(); // Function BPC_BuyResurrection.BPC_BuyResurrection_C.On All Teammates Killed // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Get Alive Team Player Num(struct ASCMPlayerState* OutPlayer, int32_t& Num); // Function BPC_BuyResurrection.BPC_BuyResurrection_C.Get Alive Team Player Num // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Event_LeaveWhileWaiting(); // Function BPC_BuyResurrection.BPC_BuyResurrection_C.Event_LeaveWhileWaiting // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Event_OnRevivingComplete(struct FString PlayerID); // Function BPC_BuyResurrection.BPC_BuyResurrection_C.Event_OnRevivingComplete // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void Event_OnResurrectionStateChanged(enum class EResurrectionState LastState); // Function BPC_BuyResurrection.BPC_BuyResurrection_C.Event_OnResurrectionStateChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BPC_BuyResurrection(int32_t EntryPoint); // Function BPC_BuyResurrection.BPC_BuyResurrection_C.ExecuteUbergraph_BPC_BuyResurrection // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

