// BlueprintGeneratedClass ChaGCBP_AirDrop.ChaGCBP_AirDrop_C
// Size: 0x378 (Inherited: 0x350)
struct AChaGCBP_AirDrop_C : AChaGC_AirDrop {
	struct UCapsuleComponent* Capsule; // 0x350(0x08)
	struct UActorSequenceComponent* Show; // 0x358(0x08)
	struct UStaticMeshComponent* fx_ring_small; // 0x360(0x08)
	struct UStaticMeshComponent* fx_spread; // 0x368(0x08)
	struct USceneComponent* Range; // 0x370(0x08)

	bool OnRemove(struct AActor* MyTarget, struct FGameplayCueParameters& Parameters); // Function ChaGCBP_AirDrop.ChaGCBP_AirDrop_C.OnRemove // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool OnActive(struct AActor* MyTarget, struct FGameplayCueParameters& Parameters); // Function ChaGCBP_AirDrop.ChaGCBP_AirDrop_C.OnActive // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

