// BlueprintGeneratedClass BP_AirWall_Spline_new.BP_AirWall_Spline_new_C
// Size: 0x328 (Inherited: 0x2e8)
struct ABP_AirWall_Spline_new_C : ASolarAirWall {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x2e8(0x08)
	struct UMergedSplineMeshComponent* MergedSplineMesh; // 0x2f0(0x08)
	struct USplineComponent* Spline; // 0x2f8(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x300(0x08)
	struct AActor* SplineActor; // 0x308(0x08)
	struct TArray<struct FVector2D> PolygonPoints; // 0x310(0x10)
	struct UMaterialInstanceDynamic* MaterialInstance; // 0x320(0x08)

	void UserConstructionScript(); // Function BP_AirWall_Spline_new.BP_AirWall_Spline_new_C.UserConstructionScript // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_AirWall_Spline_new.BP_AirWall_Spline_new_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveTick(float DeltaSeconds); // Function BP_AirWall_Spline_new.BP_AirWall_Spline_new_C.ReceiveTick // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void CopySplinePoint_Event(); // Function BP_AirWall_Spline_new.BP_AirWall_Spline_new_C.CopySplinePoint_Event // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetActorPositionParameter(struct FVector& Location); // Function BP_AirWall_Spline_new.BP_AirWall_Spline_new_C.SetActorPositionParameter // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void SetTilingNum(struct UMergedSplineMeshComponent* MergedMeshComp); // Function BP_AirWall_Spline_new.BP_AirWall_Spline_new_C.SetTilingNum // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_AirWall_Spline_new(int32_t EntryPoint); // Function BP_AirWall_Spline_new.BP_AirWall_Spline_new_C.ExecuteUbergraph_BP_AirWall_Spline_new // (Final|UbergraphFunction) // @ game+0x5764a50
};

