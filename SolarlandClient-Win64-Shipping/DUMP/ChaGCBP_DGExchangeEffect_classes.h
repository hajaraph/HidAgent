// BlueprintGeneratedClass ChaGCBP_DGExchangeEffect.ChaGCBP_DGExchangeEffect_C
// Size: 0x168 (Inherited: 0x150)
struct UChaGCBP_DGExchangeEffect_C : UChaGC_DoppelgangerExchangeEffect {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x150(0x08)
	struct FMulticastInlineDelegate NewEventDispatcher_1; // 0x158(0x10)

	void ReceiveBeginPlay_2(); // Function ChaGCBP_DGExchangeEffect.ChaGCBP_DGExchangeEffect_C.ReceiveBeginPlay_2 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveActorBeginOverlap_2(struct AActor* OtherActor); // Function ChaGCBP_DGExchangeEffect.ChaGCBP_DGExchangeEffect_C.ReceiveActorBeginOverlap_2 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveTick_2(float DeltaSeconds); // Function ChaGCBP_DGExchangeEffect.ChaGCBP_DGExchangeEffect_C.ReceiveTick_2 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_ChaGCBP_DGExchangeEffect(int32_t EntryPoint); // Function ChaGCBP_DGExchangeEffect.ChaGCBP_DGExchangeEffect_C.ExecuteUbergraph_ChaGCBP_DGExchangeEffect // (Final|UbergraphFunction) // @ game+0x5764a50
	void NewEventDispatcher_0__DelegateSignature(); // Function ChaGCBP_DGExchangeEffect.ChaGCBP_DGExchangeEffect_C.NewEventDispatcher_0__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

