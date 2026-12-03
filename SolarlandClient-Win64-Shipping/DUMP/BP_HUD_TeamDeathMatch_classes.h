// BlueprintGeneratedClass BP_HUD_TeamDeathMatch.BP_HUD_TeamDeathMatch_C
// Size: 0x4d8 (Inherited: 0x4c0)
struct ABP_HUD_TeamDeathMatch_C : ATDMHUD {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x4c0(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x4c8(0x08)
	struct UUI_TDM_HUD_C* AllHUD; // 0x4d0(0x08)

	void Init UIWidget Ref(); // Function BP_HUD_TeamDeathMatch.BP_HUD_TeamDeathMatch_C.Init UIWidget Ref // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_HUD_TeamDeathMatch.BP_HUD_TeamDeathMatch_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveEndPlay(enum class EEndPlayReason EndPlayReason); // Function BP_HUD_TeamDeathMatch.BP_HUD_TeamDeathMatch_C.ReceiveEndPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void K2_InitBattleHUD(); // Function BP_HUD_TeamDeathMatch.BP_HUD_TeamDeathMatch_C.K2_InitBattleHUD // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnWeaponSelectionUIOpen(); // Function BP_HUD_TeamDeathMatch.BP_HUD_TeamDeathMatch_C.OnWeaponSelectionUIOpen // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_HUD_TeamDeathMatch(int32_t EntryPoint); // Function BP_HUD_TeamDeathMatch.BP_HUD_TeamDeathMatch_C.ExecuteUbergraph_BP_HUD_TeamDeathMatch // (Final|UbergraphFunction) // @ game+0x5764a50
};

