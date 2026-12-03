// BlueprintGeneratedClass BPC_Death_BattleRoyale.BPC_Death_BattleRoyale_C
// Size: 0x2e8 (Inherited: 0x194)
struct UBPC_Death_BattleRoyale_C : UBPC_Death_Framework_C {
	char pad_194[0x4]; // 0x194(0x04)
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x198(0x08)
	struct ABP_ReviveItemManger_BattleRoyale_C* ReviveItemManger; // 0x1a0(0x08)
	struct ASCMPlayerState* Killer; // 0x1a8(0x08)
	struct ASCMPlayerState* Killed; // 0x1b0(0x08)
	struct FSolarPointDamageEvent DeathDamageEvent; // 0x1b8(0x130)

	void Out Put Kill Log(bool InBool); // Function BPC_Death_BattleRoyale.BPC_Death_BattleRoyale_C.Out Put Kill Log // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void TryRevivePlayerByCoin(struct ABP_PlayerState_BattleRoyale_C* Player, bool& Succeed); // Function BPC_Death_BattleRoyale.BPC_Death_BattleRoyale_C.TryRevivePlayerByCoin // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool CanPlayerBattle(struct ASCMPlayerState* Player); // Function BPC_Death_BattleRoyale.BPC_Death_BattleRoyale_C.CanPlayerBattle // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	struct UBP_Logic_BattleRoyale_C* GetMainLogic(); // Function BPC_Death_BattleRoyale.BPC_Death_BattleRoyale_C.GetMainLogic // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetConiReviveManager(struct ABP_ReviveItemManger_BattleRoyale_C*& Output_Get); // Function BPC_Death_BattleRoyale.BPC_Death_BattleRoyale_C.GetConiReviveManager // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void ReceivePlayerKill(struct ASCMPlayerState* Killer, struct ASCMPlayerState* Killed, struct TArray<struct ASCMPlayerState*>& Assists, struct FSolarPointDamageEvent& InDamageEvent, struct AActor* InDamageCauser); // Function BPC_Death_BattleRoyale.BPC_Death_BattleRoyale_C.ReceivePlayerKill // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlayerDeathVerge(struct ASCMPlayerState* InAttacker, struct ASCMPlayerState* InDeathVergePlayer, struct FSolarPointDamageEvent& InDamageEvent, struct AActor* InDamageCauser); // Function BPC_Death_BattleRoyale.BPC_Death_BattleRoyale_C.ReceivePlayerDeathVerge // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlayerResurrect(struct ASolarCharacter* ResurrectCharacter, struct ASCMPlayerState* ResurrectPlayer); // Function BPC_Death_BattleRoyale.BPC_Death_BattleRoyale_C.ReceivePlayerResurrect // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BPC_Death_BattleRoyale.BPC_Death_BattleRoyale_C.ReceiveBeginPlay // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BPC_Death_BattleRoyale(int32_t EntryPoint); // Function BPC_Death_BattleRoyale.BPC_Death_BattleRoyale_C.ExecuteUbergraph_BPC_Death_BattleRoyale // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

