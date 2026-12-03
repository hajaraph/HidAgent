// BlueprintGeneratedClass ChaGABP_ServerOnlyApplyEffect.ChaGABP_ServerOnlyApplyEffect_C
// Size: 0x470 (Inherited: 0x458)
struct UChaGABP_ServerOnlyApplyEffect_C : USolarGameplayAbility {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x458(0x08)
	struct UGameplayEffect* EffectClass; // 0x460(0x08)
	struct FActiveGameplayEffectHandle EffectHandle; // 0x468(0x08)

	void K2_ActivateAbility(); // Function ChaGABP_ServerOnlyApplyEffect.ChaGABP_ServerOnlyApplyEffect_C.K2_ActivateAbility // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void K2_OnEndAbility(bool bWasCancelled); // Function ChaGABP_ServerOnlyApplyEffect.ChaGABP_ServerOnlyApplyEffect_C.K2_OnEndAbility // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_ChaGABP_ServerOnlyApplyEffect(int32_t EntryPoint); // Function ChaGABP_ServerOnlyApplyEffect.ChaGABP_ServerOnlyApplyEffect_C.ExecuteUbergraph_ChaGABP_ServerOnlyApplyEffect // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

