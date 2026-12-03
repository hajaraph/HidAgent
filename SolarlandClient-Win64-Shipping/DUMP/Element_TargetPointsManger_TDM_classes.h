// BlueprintGeneratedClass Element_TargetPointsManger_TDM.Element_TargetPointsManger_TDM_C
// Size: 0x400 (Inherited: 0x350)
struct AElement_TargetPointsManger_TDM_C : ASolarMapElementBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x350(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x358(0x08)
	struct TMap<int32_t, struct AElement_TargetPoints_TDM_C*> RedTeam; // 0x360(0x50)
	struct TMap<int32_t, struct AElement_TargetPoints_TDM_C*> BuleTeam; // 0x3b0(0x50)

	void GetAllChildRoute(); // Function Element_TargetPointsManger_TDM.Element_TargetPointsManger_TDM_C.GetAllChildRoute // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function Element_TargetPointsManger_TDM.Element_TargetPointsManger_TDM_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_Element_TargetPointsManger_TDM(int32_t EntryPoint); // Function Element_TargetPointsManger_TDM.Element_TargetPointsManger_TDM_C.ExecuteUbergraph_Element_TargetPointsManger_TDM // (Final|UbergraphFunction) // @ game+0x5764a50
};

