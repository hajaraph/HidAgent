// BlueprintGeneratedClass Element_BloodBag_WarmUp.Element_BloodBag_WarmUp_C
// Size: 0x3c0 (Inherited: 0x388)
struct AElement_BloodBag_WarmUp_C : ASolarRecoveryPackage {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x388(0x08)
	struct UParticleSystemComponent* FX_I_ArmRace_Bullet_001; // 0x390(0x08)
	struct UParticleSystemComponent* FX_I_ArmRace_Health_001; // 0x398(0x08)
	struct USceneComponent* Scene; // 0x3a0(0x08)
	float DisappearTimerCounter; // 0x3a8(0x04)
	float DisappearAnimTickInterval; // 0x3ac(0x04)
	struct FTimerHandle DisappearAnimTimerHandle; // 0x3b0(0x08)
	struct ASolarCharacter* PickupCharacter; // 0x3b8(0x08)

	void DisappearAnimTick(); // Function Element_BloodBag_WarmUp.Element_BloodBag_WarmUp_C.DisappearAnimTick // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayDisappearingEffect(); // Function Element_BloodBag_WarmUp.Element_BloodBag_WarmUp_C.PlayDisappearingEffect // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PlayPickupByCharacterEffect(struct ASolarCharacter* SolarCharacter); // Function Element_BloodBag_WarmUp.Element_BloodBag_WarmUp_C.PlayPickupByCharacterEffect // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnRecoveryPackageStateChanged(enum class ERecoveryPackageState OldState); // Function Element_BloodBag_WarmUp.Element_BloodBag_WarmUp_C.OnRecoveryPackageStateChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void DisappearAnim(); // Function Element_BloodBag_WarmUp.Element_BloodBag_WarmUp_C.DisappearAnim // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_Element_BloodBag_WarmUp(int32_t EntryPoint); // Function Element_BloodBag_WarmUp.Element_BloodBag_WarmUp_C.ExecuteUbergraph_Element_BloodBag_WarmUp // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

