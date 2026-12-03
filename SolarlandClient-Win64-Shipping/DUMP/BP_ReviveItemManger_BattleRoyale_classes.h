// BlueprintGeneratedClass BP_ReviveItemManger_BattleRoyale.BP_ReviveItemManger_BattleRoyale_C
// Size: 0x568 (Inherited: 0x540)
struct ABP_ReviveItemManger_BattleRoyale_C : ABP_ReviveItemManger_0_C {
	int32_t PointError; // 0x540(0x04)
	float R; // 0x544(0x04)
	float X; // 0x548(0x04)
	float Y; // 0x54c(0x04)
	struct FVector LeftUp; // 0x550(0x0c)
	struct FVector RightDown; // 0x55c(0x0c)

	bool RevivePlayer(struct ASCMPlayerState* InPlayerState, struct FVector ResurrectLocation); // Function BP_ReviveItemManger_BattleRoyale.BP_ReviveItemManger_BattleRoyale_C.RevivePlayer // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetSingleCruiseEndCenter(struct FVector DeathBoxLocation, struct FVector& Location); // Function BP_ReviveItemManger_BattleRoyale.BP_ReviveItemManger_BattleRoyale_C.GetSingleCruiseEndCenter // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

