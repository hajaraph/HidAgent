// BlueprintGeneratedClass BP_SI_LaunchPad.BP_SI_LaunchPad_C
// Size: 0x831 (Inherited: 0x790)
struct ABP_SI_LaunchPad_C : ASolarInteractableJumpPad {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x790(0x08)
	struct UStaticMeshComponent* FX_Center_Logo; // 0x798(0x08)
	struct UBoxComponent* Box; // 0x7a0(0x08)
	struct UParticleSystemComponent* FX_P_JumpPad_002; // 0x7a8(0x08)
	struct UStaticMeshComponent* VFX_Dark; // 0x7b0(0x08)
	struct USceneComponent* VFX; // 0x7b8(0x08)
	struct USceneComponent* point001; // 0x7c0(0x08)
	struct UStaticMeshComponent* Progress; // 0x7c8(0x08)
	struct UStaticMeshComponent* StaticMesh; // 0x7d0(0x08)
	struct FVector Timeline_0_Scale_5D13061F42E17A3C2C7E09A9978FF46D; // 0x7d8(0x0c)
	float Timeline_0_alpha_5D13061F42E17A3C2C7E09A9978FF46D; // 0x7e4(0x04)
	enum class ETimelineDirection Timeline_0__Direction_5D13061F42E17A3C2C7E09A9978FF46D; // 0x7e8(0x01)
	char pad_7E9[0x7]; // 0x7e9(0x07)
	struct UTimelineComponent* Timeline_1; // 0x7f0(0x08)
	float Zvelority; // 0x7f8(0x04)
	float OriginalXY; // 0x7fc(0x04)
	float OriginalZ; // 0x800(0x04)
	float CD; // 0x804(0x04)
	float CooldownTime; // 0x808(0x04)
	bool IsInCD; // 0x80c(0x01)
	char pad_80D[0x3]; // 0x80d(0x03)
	struct TArray<struct ASolarCharacter*> Characters; // 0x810(0x10)
	bool TransientLaunch; // 0x820(0x01)
	char pad_821[0x3]; // 0x821(0x03)
	int32_t CharacterLastIndex; // 0x824(0x04)
	struct UPrimitiveComponent* NewVar_1; // 0x828(0x08)
	bool HasBegun; // 0x830(0x01)

	void Launch(struct TArray<struct ASolarCharacter*>& Characters); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.Launch // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ServerCheckLaunch(bool& Launch); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.ServerCheckLaunch // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateProgress(float Percent); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.UpdateProgress // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Show in CD(bool InCD); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.Show in CD // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Timeline_0__FinishedFunc(); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.Timeline_0__FinishedFunc // (BlueprintEvent) // @ game+0x5764a50
	void Timeline_0__UpdateFunc(); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.Timeline_0__UpdateFunc // (BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveTick(float DeltaSeconds); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.ReceiveTick // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BreakLoop(); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.BreakLoop // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Box_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(struct UPrimitiveComponent* OverlappedComponent, struct AActor* OtherActor, struct UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, struct FHitResult& SweepResult); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.BndEvt__Box_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature // (HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Box_K2Node_ComponentBoundEvent_3_ComponentEndOverlapSignature__DelegateSignature(struct UPrimitiveComponent* OverlappedComponent, struct AActor* OtherActor, struct UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.BndEvt__Box_K2Node_ComponentBoundEvent_3_ComponentEndOverlapSignature__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ClientFinishLaunch(); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.ClientFinishLaunch // (Net|NetMulticast|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void LaunchEffect(); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.LaunchEffect // (Net|NetMulticast|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Set_CD(float CD); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.Set_CD // (Net|NetMulticast|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Set_State(bool InCD, float CD); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.Set_State // (Net|NetMulticast|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnCharacterLaunched(struct ASolarCharacter* Character); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.OnCharacterLaunched // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void CustomEvent_1(); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.CustomEvent_1 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_SI_LaunchPad(int32_t EntryPoint); // Function BP_SI_LaunchPad.BP_SI_LaunchPad_C.ExecuteUbergraph_BP_SI_LaunchPad // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

