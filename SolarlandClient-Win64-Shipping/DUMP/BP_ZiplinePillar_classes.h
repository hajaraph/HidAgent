// BlueprintGeneratedClass BP_ZiplinePillar.BP_ZiplinePillar_C
// Size: 0x351 (Inherited: 0x2e0)
struct ABP_ZiplinePillar_C : AActor {
	struct UStaticMeshComponent* SM_SI_Zipline_07_new; // 0x2e0(0x08)
	struct UStaticMeshComponent* SM_SI_Zipline_05_new; // 0x2e8(0x08)
	struct UStaticMeshComponent* SM_SI_Zipline_04_new; // 0x2f0(0x08)
	struct UStaticMeshComponent* SM_SI_Zipline_03_new; // 0x2f8(0x08)
	struct UStaticMeshComponent* SM_SI_Zipline_02_new; // 0x300(0x08)
	struct UStaticMeshComponent* SM_SI_Zipline_01_new; // 0x308(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x310(0x08)
	struct ABP_ZiplineBase_C* LinkedZip; // 0x318(0x08)
	struct ABP_SlidingRailBase_C* LinkedRail; // 0x320(0x08)
	float HorizontalExtentMax; // 0x328(0x04)
	float HorizontalExtentMin; // 0x32c(0x04)
	float VerticalExtentMax; // 0x330(0x04)
	float VerticalExtentMin; // 0x334(0x04)
	float HorzPillarRotLimit; // 0x338(0x04)
	char pad_33C[0x4]; // 0x33c(0x04)
	struct UCurveFloat* HorzExtentToScaleCurve; // 0x340(0x08)
	struct UCurveFloat* VertExtentToScaleCurve; // 0x348(0x08)
	bool bIsEndPointRailPillar; // 0x350(0x01)

	void CheckZipReference(); // Function BP_ZiplinePillar.BP_ZiplinePillar_C.CheckZipReference // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetConnectorPitch(); // Function BP_ZiplinePillar.BP_ZiplinePillar_C.SetConnectorPitch // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Set Linked Rail and Refresh(struct ABP_SlidingRailBase_C* LinkedZip); // Function BP_ZiplinePillar.BP_ZiplinePillar_C.Set Linked Rail and Refresh // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPillarTransformWithCustomRotForEditor(); // Function BP_ZiplinePillar.BP_ZiplinePillar_C.SetPillarTransformWithCustomRotForEditor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Set Linked Zip and Refresh(struct ABP_ZiplineBase_C* LinkedZip); // Function BP_ZiplinePillar.BP_ZiplinePillar_C.Set Linked Zip and Refresh // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPillarTransformForEditor(); // Function BP_ZiplinePillar.BP_ZiplinePillar_C.SetPillarTransformForEditor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPillarTransform(bool bForceNomal, bool& bSuccess); // Function BP_ZiplinePillar.BP_ZiplinePillar_C.SetPillarTransform // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CalcSuitableScale(float Horz, float Vert, float& Scale); // Function BP_ZiplinePillar.BP_ZiplinePillar_C.CalcSuitableScale // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CalcAndSetExtent(float HorzExtentLength, float VertExtentLength); // Function BP_ZiplinePillar.BP_ZiplinePillar_C.CalcAndSetExtent // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

