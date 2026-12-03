// BlueprintGeneratedClass BP_Character_BattleRoyale.BP_Character_BattleRoyale_C
// Size: 0x5220 (Inherited: 0x5168)
struct ABP_Character_BattleRoyale_C : ABP_Character_Framework_C {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x5168(0x08)
	struct FMulticastInlineDelegate OnPlayerRevive; // 0x5170(0x10)
	struct UActorMarkBase* DeathBoxMark; // 0x5180(0x08)
	struct TArray<struct UMapMarkBase*> DeathBoxMiniMapMark; // 0x5188(0x10)
	int32_t Index; // 0x5198(0x04)
	int32_t UI_Relive_StartTime; // 0x519c(0x04)
	struct FTimerHandle LandedDetectionHandel; // 0x51a0(0x08)
	struct ABP_SI_RebornLine_C* RebornLine; // 0x51a8(0x08)
	struct TMap<int32_t, float> Level-Damage; // 0x51b0(0x50)
	struct FGameplayTagContainer SkipUpdateSkillTags; // 0x5200(0x20)

	void GetWeaponLevelDamageBonus(float& Result); // Function BP_Character_BattleRoyale.BP_Character_BattleRoyale_C.GetWeaponLevelDamageBonus // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void Death Cleanup UI(); // Function BP_Character_BattleRoyale.BP_Character_BattleRoyale_C.Death Cleanup UI // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	float TakeDamageResolve(float Damage, struct FSolarPointDamageEvent& DamageEvent, struct ASCMPlayerState* EventInstigator, struct AActor* DamageCauser); // Function BP_Character_BattleRoyale.BP_Character_BattleRoyale_C.TakeDamageResolve // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool OnShouldTakeDamage(float Damage, struct FSolarPointDamageEvent& DamageEvent, struct ASCMPlayerState* EventInstigator, struct AActor* DamageCauser); // Function BP_Character_BattleRoyale.BP_Character_BattleRoyale_C.OnShouldTakeDamage // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetReviveCameraFade(float Time); // Function BP_Character_BattleRoyale.BP_Character_BattleRoyale_C.SetReviveCameraFade // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_Character_BattleRoyale.BP_Character_BattleRoyale_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void Debug Set DayAndNightTime(float Time); // Function BP_Character_BattleRoyale.BP_Character_BattleRoyale_C.Debug Set DayAndNightTime // (Net|NetServer|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetMapID(int32_t MapID); // Function BP_Character_BattleRoyale.BP_Character_BattleRoyale_C.SetMapID // (Net|NetMulticast|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BeginPlayBlueprint(); // Function BP_Character_BattleRoyale.BP_Character_BattleRoyale_C.BeginPlayBlueprint // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_Character_BattleRoyale(int32_t EntryPoint); // Function BP_Character_BattleRoyale.BP_Character_BattleRoyale_C.ExecuteUbergraph_BP_Character_BattleRoyale // (Final|UbergraphFunction) // @ game+0x5764a50
	void OnPlayerRevive__DelegateSignature(struct ASolarCharacter* TargetCharacter); // Function BP_Character_BattleRoyale.BP_Character_BattleRoyale_C.OnPlayerRevive__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

