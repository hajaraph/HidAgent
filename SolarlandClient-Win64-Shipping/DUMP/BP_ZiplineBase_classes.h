// BlueprintGeneratedClass BP_ZiplineBase.BP_ZiplineBase_C
// Size: 0x9b1 (Inherited: 0x9b0)
struct ABP_ZiplineBase_C : ASolarZiplineObj {
	bool bIsIndoor; // 0x9b0(0x01)

	void CalcSideRotation(struct FRotator& Rotation); // Function BP_ZiplineBase.BP_ZiplineBase_C.CalcSideRotation // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FixZipLocation(); // Function BP_ZiplineBase.BP_ZiplineBase_C.FixZipLocation // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct TArray<struct AActor*> GetPillars(); // Function BP_ZiplineBase.BP_ZiplineBase_C.GetPillars // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure|Const) // @ game+0x5764a50
	void CreatePillar(); // Function BP_ZiplineBase.BP_ZiplineBase_C.CreatePillar // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Get Point Location(struct FVector PillarLoc, struct FVector& CorrectedLoc, enum class EZiplineType& Zipline Type, struct FVector& HorzDir); // Function BP_ZiplineBase.BP_ZiplineBase_C.Get Point Location // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FixPlace(); // Function BP_ZiplineBase.BP_ZiplineBase_C.FixPlace // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetAnchorComponents(struct USceneComponent*& PointA, struct USceneComponent*& StartA, struct USceneComponent*& EndA, struct UBoxComponent*& BoxA, struct USceneComponent*& LandA, struct USceneComponent*& PointB, struct USceneComponent*& StartB, struct USceneComponent*& EndB, struct UBoxComponent*& BoxB, struct USceneComponent*& LandB); // Function BP_ZiplineBase.BP_ZiplineBase_C.GetAnchorComponents // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetCompareHeight(struct USceneComponent* A, struct USceneComponent* B, struct USceneComponent*& Heigher, struct USceneComponent*& Lower); // Function BP_ZiplineBase.BP_ZiplineBase_C.GetCompareHeight // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FVector GetValidCollisionDistanceOffset(struct FVector Direction, struct FVector Start, float Distance); // Function BP_ZiplineBase.BP_ZiplineBase_C.GetValidCollisionDistanceOffset // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GroundDistanceCheck(float MaxDistance, struct FVector Location, bool& IsValid, float& Distance); // Function BP_ZiplineBase.BP_ZiplineBase_C.GroundDistanceCheck // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UserConstructionScript(); // Function BP_ZiplineBase.BP_ZiplineBase_C.UserConstructionScript // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

