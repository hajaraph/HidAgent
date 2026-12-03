// BlueprintGeneratedClass BP_DynamiceEffectTriggerBox.BP_DynamiceEffectTriggerBox_C
// Size: 0x338 (Inherited: 0x2e8)
struct ABP_DynamiceEffectTriggerBox_C : ATriggerBox {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x2e8(0x08)
	struct TArray<struct FDynamicGameplayEffectSpec> EffectsOnEnter; // 0x2f0(0x10)
	struct TArray<struct FDynamicGameplayEffectSpec> EffectsOnPredictLeave; // 0x300(0x10)
	struct TArray<struct ASolarCharacter*> CharactersInVolume; // 0x310(0x10)
	bool EnableCheck; // 0x320(0x01)
	char pad_321[0x7]; // 0x321(0x07)
	struct FString ActorName; // 0x328(0x10)

	struct TArray<struct FDynamicGameplayEffectSpec> GetEffectsToAddOnEnter(); // Function BP_DynamiceEffectTriggerBox.BP_DynamiceEffectTriggerBox_C.GetEffectsToAddOnEnter // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure|Const) // @ game+0x5764a50
	struct TArray<struct FDynamicGameplayEffectSpec> GetEffectsToAddOnPredictLeave(); // Function BP_DynamiceEffectTriggerBox.BP_DynamiceEffectTriggerBox_C.GetEffectsToAddOnPredictLeave // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure|Const) // @ game+0x5764a50
	void ReceiveTick(float DeltaSeconds); // Function BP_DynamiceEffectTriggerBox.BP_DynamiceEffectTriggerBox_C.ReceiveTick // (Event|Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_DynamiceEffectTriggerBox.BP_DynamiceEffectTriggerBox_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void CollisionComponentBeginOverlap(struct UPrimitiveComponent* OverlappedComponent, struct AActor* OtherActor, struct UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, struct FHitResult& SweepResult); // Function BP_DynamiceEffectTriggerBox.BP_DynamiceEffectTriggerBox_C.CollisionComponentBeginOverlap // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CollisionComponentEndOverlap(struct UPrimitiveComponent* OverlappedComponent, struct AActor* OtherActor, struct UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Function BP_DynamiceEffectTriggerBox.BP_DynamiceEffectTriggerBox_C.CollisionComponentEndOverlap // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_DynamiceEffectTriggerBox(int32_t EntryPoint); // Function BP_DynamiceEffectTriggerBox.BP_DynamiceEffectTriggerBox_C.ExecuteUbergraph_BP_DynamiceEffectTriggerBox // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

