// BlueprintGeneratedClass BPC_Death_Framework.BPC_Death_Framework_C
// Size: 0x194 (Inherited: 0x150)
struct UBPC_Death_Framework_C : UCGMDeathComponent {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x150(0x08)
	struct FMulticastInlineDelegate OnPlayerDie; // 0x158(0x10)
	struct FMulticastInlineDelegate OnPlayerResurrect; // 0x168(0x10)
	struct FMulticastInlineDelegate OnPlayerKill; // 0x178(0x10)
	struct ABP_DefenderManager_C* DefenderManager; // 0x188(0x08)
	struct FSkillState SkillStateAfterRevive; // 0x190(0x04)

	void GMRevive(struct ASCMPlayerState* InKilled, bool& AutoRevive); // Function BPC_Death_Framework.BPC_Death_Framework_C.GMRevive // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Try Buy Resurrect(struct ASCMPlayerState* Player, struct FSolarPointDamageEvent DamageEvent, bool& Succeed); // Function BPC_Death_Framework.BPC_Death_Framework_C.Try Buy Resurrect // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool CheckTerminator(struct ASCMPlayerState* InKiller, struct ASCMPlayerState* InKilled); // Function BPC_Death_Framework.BPC_Death_Framework_C.CheckTerminator // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetDefenderManager(struct ABP_DefenderManager_C*& AsBP Defender Manager); // Function BPC_Death_Framework.BPC_Death_Framework_C.GetDefenderManager // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void Update Data Trace BP(enum class E_DeathType Type, struct ASCMPlayerState* Killer, struct ASCMPlayerState* Killed, struct FSolarPointDamageEvent& DamageEvent, struct AActor* DamageCauser, struct TMap<struct FString, struct FString> AdditionalData); // Function BPC_Death_Framework.BPC_Death_Framework_C.Update Data Trace BP // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlayerKill(struct ASCMPlayerState* Killer, struct ASCMPlayerState* Killed, struct TArray<struct ASCMPlayerState*>& Assists, struct FSolarPointDamageEvent& InDamageEvent, struct AActor* InDamageCauser); // Function BPC_Death_Framework.BPC_Death_Framework_C.ReceivePlayerKill // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlayerDeathVerge(struct ASCMPlayerState* InAttacker, struct ASCMPlayerState* InDeathVergePlayer, struct FSolarPointDamageEvent& InDamageEvent, struct AActor* InDamageCauser); // Function BPC_Death_Framework.BPC_Death_Framework_C.ReceivePlayerDeathVerge // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlayerResurrect(struct ASolarCharacter* ResurrectCharacter, struct ASCMPlayerState* ResurrectPlayer); // Function BPC_Death_Framework.BPC_Death_Framework_C.ReceivePlayerResurrect // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BPC_Death_Framework(int32_t EntryPoint); // Function BPC_Death_Framework.BPC_Death_Framework_C.ExecuteUbergraph_BPC_Death_Framework // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
	void OnPlayerKill__DelegateSignature(struct ASCMPlayerState* Player); // Function BPC_Death_Framework.BPC_Death_Framework_C.OnPlayerKill__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnPlayerResurrect__DelegateSignature(struct ASCMPlayerState* Player); // Function BPC_Death_Framework.BPC_Death_Framework_C.OnPlayerResurrect__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnPlayerDie__DelegateSignature(struct ASCMPlayerState* Player); // Function BPC_Death_Framework.BPC_Death_Framework_C.OnPlayerDie__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

