// BlueprintGeneratedClass BattlegroundControlPoint.BattlegroundControlPoint_C
// Size: 0x59a (Inherited: 0x350)
struct ABattlegroundControlPoint_C : ABattlegroundControlPoint {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x350(0x08)
	struct UStaticMeshComponent* FX_BG_HoldAreaEdge; // 0x358(0x08)
	struct UStaticMeshComponent* FX_BG_HoldAreaCube; // 0x360(0x08)
	struct UParticleSystemComponent* FX_BG_CenterSparks; // 0x368(0x08)
	struct UStaticMeshComponent* FX_BG_CenterGround; // 0x370(0x08)
	struct UStaticMeshComponent* FX_BG_CenterSignalLine; // 0x378(0x08)
	struct UStaticMeshComponent* FX_BG_CenterSignalGlow; // 0x380(0x08)
	struct UBoxComponent* Box; // 0x388(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x390(0x08)
	struct UMaterialInstanceDynamic* CenterSignalGlowMI; // 0x398(0x08)
	struct UMaterialInstanceDynamic* CenterSignalLineMI; // 0x3a0(0x08)
	struct UMaterialInstanceDynamic* HoldAreaCubeMI; // 0x3a8(0x08)
	struct UMaterialInstanceDynamic* HoldAreaEdgeMI; // 0x3b0(0x08)
	struct TMap<enum class EControlPointStatus, struct FLinearColor> CenterSignalGlowColors; // 0x3b8(0x50)
	struct TMap<enum class EControlPointStatus, struct FLinearColor> CenterSignalLineColors; // 0x408(0x50)
	struct TMap<enum class EControlPointStatus, struct FLinearColor> HoldAreaCubeColors_Dark; // 0x458(0x50)
	struct TMap<enum class EControlPointStatus, struct FLinearColor> HoldAreaCubeColors_Bright; // 0x4a8(0x50)
	struct TMap<enum class EControlPointStatus, struct FLinearColor> HoldAreaEdgeColors_Dark; // 0x4f8(0x50)
	struct TMap<enum class EControlPointStatus, struct FLinearColor> HoldAreaEdgeColors_Bright; // 0x548(0x50)
	enum class EControlPointStatus CurOccupiedFactionStatus; // 0x598(0x01)
	bool bOccupying; // 0x599(0x01)

	void GetOccupying(bool& NewOccupying); // Function BattlegroundControlPoint.BattlegroundControlPoint_C.GetOccupying // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetStatus(enum class EFactionType InFaction, enum class EControlPointStatus& OutStatus); // Function BattlegroundControlPoint.BattlegroundControlPoint_C.GetStatus // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void OnOccupiedChanged(); // Function BattlegroundControlPoint.BattlegroundControlPoint_C.OnOccupiedChanged // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnOccupyingChanged(); // Function BattlegroundControlPoint.BattlegroundControlPoint_C.OnOccupyingChanged // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BattlegroundControlPoint.BattlegroundControlPoint_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void K2_OnOccupiedFactionChanged(); // Function BattlegroundControlPoint.BattlegroundControlPoint_C.K2_OnOccupiedFactionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void K2_OnCharactersInsideChanged(); // Function BattlegroundControlPoint.BattlegroundControlPoint_C.K2_OnCharactersInsideChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void K2_OnProgressOwnerFactionChanged(); // Function BattlegroundControlPoint.BattlegroundControlPoint_C.K2_OnProgressOwnerFactionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void K2_OnProgressStatusChanged(); // Function BattlegroundControlPoint.BattlegroundControlPoint_C.K2_OnProgressStatusChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BattlegroundControlPoint(int32_t EntryPoint); // Function BattlegroundControlPoint.BattlegroundControlPoint_C.ExecuteUbergraph_BattlegroundControlPoint // (Final|UbergraphFunction) // @ game+0x5764a50
};

