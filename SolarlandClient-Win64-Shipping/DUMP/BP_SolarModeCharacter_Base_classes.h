// BlueprintGeneratedClass BP_SolarModeCharacter_Base.BP_SolarModeCharacter_Base_C
// Size: 0x5128 (Inherited: 0x50d0)
struct ABP_SolarModeCharacter_Base_C : ASolarModeCharacterBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x50d0(0x08)
	struct TMap<int32_t, float> WeaponLevelDamageBonusConfig; // 0x50d8(0x50)

	struct USolarCameraComponent* GetSolarCameraComponent(); // Function BP_SolarModeCharacter_Base.BP_SolarModeCharacter_Base_C.GetSolarCameraComponent // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	struct USolarSpringArmComponent* GetSolarSpringArmComponent(); // Function BP_SolarModeCharacter_Base.BP_SolarModeCharacter_Base_C.GetSolarSpringArmComponent // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	float GetWeaponLevelDamageBonus(); // Function BP_SolarModeCharacter_Base.BP_SolarModeCharacter_Base_C.GetWeaponLevelDamageBonus // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure|Const) // @ game+0x5764a50
	float GetUnDecelerationEffectCurveValue(float Altitude); // Function BP_SolarModeCharacter_Base.BP_SolarModeCharacter_Base_C.GetUnDecelerationEffectCurveValue // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_SolarModeCharacter_Base.BP_SolarModeCharacter_Base_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveEndPlay(enum class EEndPlayReason EndPlayReason); // Function BP_SolarModeCharacter_Base.BP_SolarModeCharacter_Base_C.ReceiveEndPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BeginPlayBlueprint(); // Function BP_SolarModeCharacter_Base.BP_SolarModeCharacter_Base_C.BeginPlayBlueprint // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_SolarModeCharacter_Base(int32_t EntryPoint); // Function BP_SolarModeCharacter_Base.BP_SolarModeCharacter_Base_C.ExecuteUbergraph_BP_SolarModeCharacter_Base // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

