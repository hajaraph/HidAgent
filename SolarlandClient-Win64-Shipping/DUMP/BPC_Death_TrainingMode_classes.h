// BlueprintGeneratedClass BPC_Death_TrainingMode.BPC_Death_TrainingMode_C
// Size: 0x1a0 (Inherited: 0x194)
struct UBPC_Death_TrainingMode_C : UBPC_Death_Framework_C {
	char pad_194[0x4]; // 0x194(0x04)
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x198(0x08)

	void ReceivePlayerKill(struct ASCMPlayerState* Killer, struct ASCMPlayerState* Killed, struct TArray<struct ASCMPlayerState*>& Assists, struct FSolarPointDamageEvent& InDamageEvent, struct AActor* InDamageCauser); // Function BPC_Death_TrainingMode.BPC_Death_TrainingMode_C.ReceivePlayerKill // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BPC_Death_TrainingMode(int32_t EntryPoint); // Function BPC_Death_TrainingMode.BPC_Death_TrainingMode_C.ExecuteUbergraph_BPC_Death_TrainingMode // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

