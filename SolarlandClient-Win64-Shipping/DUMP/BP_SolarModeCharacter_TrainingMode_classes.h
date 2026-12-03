// BlueprintGeneratedClass BP_SolarModeCharacter_TrainingMode.BP_SolarModeCharacter_TrainingMode_C
// Size: 0x5140 (Inherited: 0x5128)
struct ABP_SolarModeCharacter_TrainingMode_C : ABP_SolarModeCharacter_Base_C {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x5128(0x08)
	struct UBP_SolarModeCharacterComponent_TrainingMode_C* BP_SolarModeCharacterComponent_TrainingMode; // 0x5130(0x08)
	struct ASolarVehiclePawn* Vehicle; // 0x5138(0x08)

	bool ShouldForceOverrideDamageTaken(float Damage, struct FSolarPointDamageEvent& DamageEvent, struct ASCMPlayerState* EventInstigator, struct AActor* DamageCauser, float& OverrideDamageTaken); // Function BP_SolarModeCharacter_TrainingMode.BP_SolarModeCharacter_TrainingMode_C.ShouldForceOverrideDamageTaken // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BeginPlayBlueprint(); // Function BP_SolarModeCharacter_TrainingMode.BP_SolarModeCharacter_TrainingMode_C.BeginPlayBlueprint // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_SolarModeCharacter_TrainingMode(int32_t EntryPoint); // Function BP_SolarModeCharacter_TrainingMode.BP_SolarModeCharacter_TrainingMode_C.ExecuteUbergraph_BP_SolarModeCharacter_TrainingMode // (Final|UbergraphFunction) // @ game+0x5764a50
};

