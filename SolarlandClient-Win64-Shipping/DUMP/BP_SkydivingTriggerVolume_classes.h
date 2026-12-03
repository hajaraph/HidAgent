// BlueprintGeneratedClass BP_SkydivingTriggerVolume.BP_SkydivingTriggerVolume_C
// Size: 0x2f0 (Inherited: 0x2e8)
struct ABP_SkydivingTriggerVolume_C : ATriggerBox {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x2e8(0x08)

	void BndEvt__CollisionComponent_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(struct UPrimitiveComponent* OverlappedComponent, struct AActor* OtherActor, struct UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, struct FHitResult& SweepResult); // Function BP_SkydivingTriggerVolume.BP_SkydivingTriggerVolume_C.BndEvt__CollisionComponent_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature // (HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ReceiveActorBeginOverlap(struct AActor* OtherActor); // Function BP_SkydivingTriggerVolume.BP_SkydivingTriggerVolume_C.ReceiveActorBeginOverlap // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_SkydivingTriggerVolume(int32_t EntryPoint); // Function BP_SkydivingTriggerVolume.BP_SkydivingTriggerVolume_C.ExecuteUbergraph_BP_SkydivingTriggerVolume // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

