// BlueprintGeneratedClass Element_TargetPoints_TDM.Element_TargetPoints_TDM_C
// Size: 0x398 (Inherited: 0x350)
struct AElement_TargetPoints_TDM_C : ASolarMapElementBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x350(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x358(0x08)
	int32_t Num; // 0x360(0x04)
	char pad_364[0x4]; // 0x364(0x04)
	struct TArray<struct FVector> RouteLocation; // 0x368(0x10)
	struct TArray<struct USceneComponent*> Local_AllChildComponents; // 0x378(0x10)
	struct FString Team; // 0x388(0x10)

	void GetPointLocation(); // Function Element_TargetPoints_TDM.Element_TargetPoints_TDM_C.GetPointLocation // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function Element_TargetPoints_TDM.Element_TargetPoints_TDM_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_Element_TargetPoints_TDM(int32_t EntryPoint); // Function Element_TargetPoints_TDM.Element_TargetPoints_TDM_C.ExecuteUbergraph_Element_TargetPoints_TDM // (Final|UbergraphFunction) // @ game+0x5764a50
};

