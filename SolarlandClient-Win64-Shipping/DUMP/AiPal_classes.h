// Class AiPal.AiPalComponent
// Size: 0xd8 (Inherited: 0xd8)
struct UAiPalComponent : UActorComponent {

	void SetThreshold(float ThresholdPer); // Function AiPal.AiPalComponent.SetThreshold // (Final|Native|Public|BlueprintCallable) // @ game+0xe10720
	void SetServerIndex(bool IsDomestic); // Function AiPal.AiPalComponent.SetServerIndex // (Final|Native|Public|BlueprintCallable) // @ game+0x10894f0
	void SetPlayerID(struct FString PlayerID); // Function AiPal.AiPalComponent.SetPlayerID // (Final|Native|Public|BlueprintCallable) // @ game+0x10893c0
	void SetMaxDetectTimes(int32_t DetectGap_ms); // Function AiPal.AiPalComponent.SetMaxDetectTimes // (Final|Native|Public|BlueprintCallable) // @ game+0x1089460
	void SetDetectGap_ms(int32_t DetectGap_ms); // Function AiPal.AiPalComponent.SetDetectGap_ms // (Final|Native|Public|BlueprintCallable) // @ game+0x1089460
	void SetClientEnv(struct FString ClientEnv); // Function AiPal.AiPalComponent.SetClientEnv // (Final|Native|Public|BlueprintCallable) // @ game+0x10893c0
	void SetBattleID(struct FString BattleID); // Function AiPal.AiPalComponent.SetBattleID // (Final|Native|Public|BlueprintCallable) // @ game+0x10893c0
	void EndDetect(); // Function AiPal.AiPalComponent.EndDetect // (Final|Native|Public|BlueprintCallable) // @ game+0xc18b00
	void Capture(); // Function AiPal.AiPalComponent.Capture // (Final|Native|Public|BlueprintCallable) // @ game+0xc18b00
	void BeginDetect(); // Function AiPal.AiPalComponent.BeginDetect // (Final|Native|Public|BlueprintCallable) // @ game+0xc18b00
};

