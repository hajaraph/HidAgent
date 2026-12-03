// BlueprintGeneratedClass BP_Character_Framework.BP_Character_Framework_C
// Size: 0x5168 (Inherited: 0x5150)
struct ABP_Character_Framework_C : ABP_SolarCharacterPlayer_C {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x5150(0x08)
	struct TArray<struct UGameplayAbility*> DefaultAbilitiesExtra; // 0x5158(0x10)

	void GetWeaponLevelDamageBonus(float& Result); // Function BP_Character_Framework.BP_Character_Framework_C.GetWeaponLevelDamageBonus // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	enum class ECharacterHealthState [A]GetHealthState(); // Function BP_Character_Framework.BP_Character_Framework_C.[A]GetHealthState // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	bool [S]SkyDiveFly(struct FVector Location, float Height); // Function BP_Character_Framework.BP_Character_Framework_C.[S]SkyDiveFly // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool [S]Set Sky Dive State(); // Function BP_Character_Framework.BP_Character_Framework_C.[S]Set Sky Dive State // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnCompleted_C9B9AA40496B70A95EF897A2092C6753(struct ASolarPlayerWeapon* Weapon); // Function BP_Character_Framework.BP_Character_Framework_C.OnCompleted_C9B9AA40496B70A95EF897A2092C6753 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnCompleted_9F8149E84A6F3575574B32ADD8BF2960(struct ASolarPlayerWeapon* Weapon); // Function BP_Character_Framework.BP_Character_Framework_C.OnCompleted_9F8149E84A6F3575574B32ADD8BF2960 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BeginPlayBlueprint(); // Function BP_Character_Framework.BP_Character_Framework_C.BeginPlayBlueprint // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void SetWeapon(enum class EWeaponSlotType Slot, int32_t WeapoinId, struct FWeaponPartsData& Parts); // Function BP_Character_Framework.BP_Character_Framework_C.SetWeapon // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void [s]GiveWeapon(bool bDestroyPrevWeapon, enum class EWeaponSlotType Slot, int32_t ItemID); // Function BP_Character_Framework.BP_Character_Framework_C.[s]GiveWeapon // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_Character_Framework(int32_t EntryPoint); // Function BP_Character_Framework.BP_Character_Framework_C.ExecuteUbergraph_BP_Character_Framework // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

