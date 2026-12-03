// BlueprintGeneratedClass BP_GEFPreset_SkyIsland_TP.BP_GEFPreset_SkyIsland_TP_C
// Size: 0x104 (Inherited: 0x80)
struct UBP_GEFPreset_SkyIsland_TP_C : UDistancePriorityFilterPreset {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x80(0x08)
	struct FGameplayEventFilterPoint SpawnerPoint; // 0x88(0x68)
	struct UGEFP_IsInSingleCircleCondition* IsInCircleCondition; // 0xf0(0x08)
	struct UGEFP_IsInSingleCircleCondition* OutSpawnerCircleCondition; // 0xf8(0x08)
	float OutSpawnerDist; // 0x100(0x04)

	struct TArray<struct FGameplayEventFilterPoint> ReceiveExecuteFilter(int32_t SelectNum); // Function BP_GEFPreset_SkyIsland_TP.BP_GEFPreset_SkyIsland_TP_C.ReceiveExecuteFilter // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveOnConstruct(); // Function BP_GEFPreset_SkyIsland_TP.BP_GEFPreset_SkyIsland_TP_C.ReceiveOnConstruct // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_GEFPreset_SkyIsland_TP(int32_t EntryPoint); // Function BP_GEFPreset_SkyIsland_TP.BP_GEFPreset_SkyIsland_TP_C.ExecuteUbergraph_BP_GEFPreset_SkyIsland_TP // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

