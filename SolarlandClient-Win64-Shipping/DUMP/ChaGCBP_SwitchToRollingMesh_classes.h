// BlueprintGeneratedClass ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C
// Size: 0x521 (Inherited: 0x460)
struct AChaGCBP_SwitchToRollingMesh_C : AChaGC_SwitchToDuckRollingMesh {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x460(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x468(0x08)
	float Timeline_In_FxFade_8BBDA8D746ED656413E1B4B6DF587EEF; // 0x470(0x04)
	enum class ETimelineDirection Timeline_In__Direction_8BBDA8D746ED656413E1B4B6DF587EEF; // 0x474(0x01)
	char pad_475[0x3]; // 0x475(0x03)
	struct UTimelineComponent* Timeline_In; // 0x478(0x08)
	float Timeline_out_FxFade_9284E6954ADCE205A6F32C8A9F13E5CB; // 0x480(0x04)
	enum class ETimelineDirection Timeline_out__Direction_9284E6954ADCE205A6F32C8A9F13E5CB; // 0x484(0x01)
	char pad_485[0x3]; // 0x485(0x03)
	struct UTimelineComponent* Timeline_out; // 0x488(0x08)
	struct UParticleSystem* SmokeParticleAsset; // 0x490(0x08)
	char pad_498[0x8]; // 0x498(0x08)
	struct FTransform SmokeParticleRelativeTransform; // 0x4a0(0x30)
	struct USkeletalMeshComponent* MeshComponent; // 0x4d0(0x08)
	struct UParticleSystemComponent*  ParticleComponent; // 0x4d8(0x08)
	struct UCurveFloat* SpeedToSmokeRatCurve; // 0x4e0(0x08)
	struct UCurveFloat* SpeedToFxRatCurve; // 0x4e8(0x08)
	bool IsPlayingRolingLoop; // 0x4f0(0x01)
	bool IsPlayingAirLoop; // 0x4f1(0x01)
	char pad_4F2[0x6]; // 0x4f2(0x06)
	struct ASolarCharacter* SolarCharacter; // 0x4f8(0x08)
	struct FSoundGroupPlayContext StartRollingLoopContext; // 0x500(0x10)
	struct FSoundGroupPlayContext StartAirLoopContext; // 0x510(0x10)
	bool CanRemove; // 0x520(0x01)

	void TryStopAirLoop(); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.TryStopAirLoop // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void TryStopRollingLoop(); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.TryStopRollingLoop // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void TryStartAirLoop(); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.TryStartAirLoop // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void TryStartRollingLoop(); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.TryStartRollingLoop // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void StopLoopSound(); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.StopLoopSound // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateRollingSound(); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.UpdateRollingSound // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateParticleParamsBySpeed(float Speed); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.UpdateParticleParamsBySpeed // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool OnRemoveInternal(struct ASolarCharacter* NullableCharacter, struct FGameplayCueParameters& Parameters); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.OnRemoveInternal // (Event|Protected|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool WhileActiveInternal(struct ASolarCharacter* Character, struct FGameplayCueParameters& Parameters); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.WhileActiveInternal // (Event|Protected|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool OnActiveInternal(struct ASolarCharacter* Character, struct FGameplayCueParameters& Parameters); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.OnActiveInternal // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Timeline_In__FinishedFunc(); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.Timeline_In__FinishedFunc // (BlueprintEvent) // @ game+0x5764a50
	void Timeline_In__UpdateFunc(); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.Timeline_In__UpdateFunc // (BlueprintEvent) // @ game+0x5764a50
	void Timeline_out__FinishedFunc(); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.Timeline_out__FinishedFunc // (BlueprintEvent) // @ game+0x5764a50
	void Timeline_out__UpdateFunc(); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.Timeline_out__UpdateFunc // (BlueprintEvent) // @ game+0x5764a50
	void ReceiveTick(float DeltaSeconds); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.ReceiveTick // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceiveEndPlay(enum class EEndPlayReason EndPlayReason); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.ReceiveEndPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void FadeIn(); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.FadeIn // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FadeOut(); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.FadeOut // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_ChaGCBP_SwitchToRollingMesh(int32_t EntryPoint); // Function ChaGCBP_SwitchToRollingMesh.ChaGCBP_SwitchToRollingMesh_C.ExecuteUbergraph_ChaGCBP_SwitchToRollingMesh // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

