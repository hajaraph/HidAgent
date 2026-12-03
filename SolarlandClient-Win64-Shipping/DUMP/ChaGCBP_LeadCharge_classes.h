// BlueprintGeneratedClass ChaGCBP_LeadCharge.ChaGCBP_LeadCharge_C
// Size: 0x480 (Inherited: 0x460)
struct AChaGCBP_LeadCharge_C : AChaGC_CharacterActorCueBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x460(0x08)
	struct UParticleSystemComponent* FX_MCP_Ball_Path; // 0x468(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x470(0x08)
	struct ASolarCharacter* OwnerCharacter; // 0x478(0x08)

	bool WhileActiveInternal(struct ASolarCharacter* Character, struct FGameplayCueParameters& Parameters); // Function ChaGCBP_LeadCharge.ChaGCBP_LeadCharge_C.WhileActiveInternal // (Event|Protected|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool OnRemoveInternal(struct ASolarCharacter* NullableCharacter, struct FGameplayCueParameters& Parameters); // Function ChaGCBP_LeadCharge.ChaGCBP_LeadCharge_C.OnRemoveInternal // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool OnActiveInternal(struct ASolarCharacter* Character, struct FGameplayCueParameters& Parameters); // Function ChaGCBP_LeadCharge.ChaGCBP_LeadCharge_C.OnActiveInternal // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveTick(float DeltaSeconds); // Function ChaGCBP_LeadCharge.ChaGCBP_LeadCharge_C.ReceiveTick // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_ChaGCBP_LeadCharge(int32_t EntryPoint); // Function ChaGCBP_LeadCharge.ChaGCBP_LeadCharge_C.ExecuteUbergraph_ChaGCBP_LeadCharge // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

