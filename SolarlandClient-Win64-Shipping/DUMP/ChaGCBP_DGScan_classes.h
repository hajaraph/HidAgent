// BlueprintGeneratedClass ChaGCBP_DGScan.ChaGCBP_DGScan_C
// Size: 0x360 (Inherited: 0x350)
struct AChaGCBP_DGScan_C : AGameplayCueNotify_Actor {
	struct USceneComponent* DefaultSceneRoot; // 0x350(0x08)
	float Duration; // 0x358(0x04)
	float ScanRadius; // 0x35c(0x04)

	bool OnExecute(struct AActor* MyTarget, struct FGameplayCueParameters& Parameters); // Function ChaGCBP_DGScan.ChaGCBP_DGScan_C.OnExecute // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlaySound(struct ASolarCharacter* CueOwner, struct FVector CueLocation); // Function ChaGCBP_DGScan.ChaGCBP_DGScan_C.PlaySound // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool OnActive(struct AActor* MyTarget, struct FGameplayCueParameters& Parameters); // Function ChaGCBP_DGScan.ChaGCBP_DGScan_C.OnActive // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

