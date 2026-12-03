// BlueprintGeneratedClass BP_CustomPoisonCircle_Template.BP_CustomPoisonCircle_Template_C
// Size: 0x804 (Inherited: 0x7d0)
struct ABP_CustomPoisonCircle_Template_C : ASolarCircleSafeArea {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x7d0(0x08)
	struct UStaticMeshComponent* SafeArea; // 0x7d8(0x08)
	struct UStaticMeshComponent* StaticMeshCicle; // 0x7e0(0x08)
	float Distance Threshold; // 0x7e8(0x04)
	float InitRadius; // 0x7ec(0x04)
	struct FVector InitPosition; // 0x7f0(0x0c)
	int32_t DataIndex; // 0x7fc(0x04)
	float MeshOffset; // 0x800(0x04)

	void SetMeshOffset(float NewParam); // Function BP_CustomPoisonCircle_Template.BP_CustomPoisonCircle_Template_C.SetMeshOffset // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function BP_CustomPoisonCircle_Template.BP_CustomPoisonCircle_Template_C.GetModuleName // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void OnLoaded_2CF9BD9E4D7B992D773DE7AE62F29135(struct UObject* Loaded); // Function BP_CustomPoisonCircle_Template.BP_CustomPoisonCircle_Template_C.OnLoaded_2CF9BD9E4D7B992D773DE7AE62F29135 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_CustomPoisonCircle_Template.BP_CustomPoisonCircle_Template_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void [S]SetNextArea(struct FVector Center, float Radius, float WaitTime, float MoveTime, int32_t DamageLevel, float SignalLevel); // Function BP_CustomPoisonCircle_Template.BP_CustomPoisonCircle_Template_C.[S]SetNextArea // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ShowEffectInside(bool bInSide); // Function BP_CustomPoisonCircle_Template.BP_CustomPoisonCircle_Template_C.ShowEffectInside // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void Evnet_ResetMaterial(); // Function BP_CustomPoisonCircle_Template.BP_CustomPoisonCircle_Template_C.Evnet_ResetMaterial // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetMeshOffsetZ(float InOffsetZ); // Function BP_CustomPoisonCircle_Template.BP_CustomPoisonCircle_Template_C.SetMeshOffsetZ // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void InitMeshOnReplay(); // Function BP_CustomPoisonCircle_Template.BP_CustomPoisonCircle_Template_C.InitMeshOnReplay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_CustomPoisonCircle_Template(int32_t EntryPoint); // Function BP_CustomPoisonCircle_Template.BP_CustomPoisonCircle_Template_C.ExecuteUbergraph_BP_CustomPoisonCircle_Template // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

