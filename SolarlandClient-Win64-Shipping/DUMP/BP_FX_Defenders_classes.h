// BlueprintGeneratedClass BP_FX_Defenders.BP_FX_Defenders_C
// Size: 0x300 (Inherited: 0x2e0)
struct ABP_FX_Defenders_C : ASolarTrailEffect {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x2e0(0x08)
	struct UParticleSystemComponent* FX_DropPathSmallDefenderFinal_Trail; // 0x2e8(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x2f0(0x08)
	bool IsPlayer; // 0x2f8(0x01)
	char pad_2F9[0x3]; // 0x2f9(0x03)
	float FXMulti; // 0x2fc(0x04)

	void OnFinished(); // Function BP_FX_Defenders.BP_FX_Defenders_C.OnFinished // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FTransform GetTrackingTransform(struct ASolarCharacter* Character); // Function BP_FX_Defenders.BP_FX_Defenders_C.GetTrackingTransform // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure|Const) // @ game+0x5764a50
	void GetFXDistance(float& Distance); // Function BP_FX_Defenders.BP_FX_Defenders_C.GetFXDistance // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void AttachToCharacter(struct ASolarCharacter* Character); // Function BP_FX_Defenders.BP_FX_Defenders_C.AttachToCharacter // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_FX_Defenders.BP_FX_Defenders_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveTick(float DeltaSeconds); // Function BP_FX_Defenders.BP_FX_Defenders_C.ReceiveTick // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_FX_Defenders(int32_t EntryPoint); // Function BP_FX_Defenders.BP_FX_Defenders_C.ExecuteUbergraph_BP_FX_Defenders // (Final|UbergraphFunction) // @ game+0x5764a50
};

