// BlueprintGeneratedClass BP_MapInfoComponent.BP_MapInfoComponent_C
// Size: 0x378 (Inherited: 0x270)
struct UBP_MapInfoComponent_C : UCGMMapInfo {
	struct TArray<struct FVector> SafeAreaCenters; // 0x270(0x10)
	bool StaticSafeArea; // 0x280(0x01)
	char pad_281[0x7]; // 0x281(0x07)
	struct UDataTable* DT_EventTimeline_BattleRoyale; // 0x288(0x08)
	bool UsePoisonCircleMarker; // 0x290(0x01)
	char pad_291[0x3]; // 0x291(0x03)
	struct FVector2D TempDir; // 0x294(0x08)
	bool UseFakePoint; // 0x29c(0x01)
	char pad_29D[0x3]; // 0x29d(0x03)
	struct TMap<int32_t, struct FVector2D> FakePointRangeArr; // 0x2a0(0x50)
	bool UseFakeBombPoint; // 0x2f0(0x01)
	char pad_2F1[0x7]; // 0x2f1(0x07)
	struct TMap<int32_t, struct FVector2D> FakeBombPointRangeArr; // 0x2f8(0x50)
	struct FVector PreCirclePoint; // 0x348(0x0c)
	char pad_354[0x4]; // 0x354(0x04)
	struct TArray<float> CircleRadiusArr; // 0x358(0x10)
	struct FInt32Range OverrideCenterIndex; // 0x368(0x10)

	void Calculate Required Parameters(struct TArray<float>& RadiusArr, int32_t Index, float& Radius, float& MaxOffset, float& GoToTheCentreRadius); // Function BP_MapInfoComponent.BP_MapInfoComponent_C.Calculate Required Parameters // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Random Get Fake Bomb Point(int32_t& Key, struct FVector& Pos, bool& Success); // Function BP_MapInfoComponent.BP_MapInfoComponent_C.Random Get Fake Bomb Point // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetFakeBombPointRangeArrr(struct TMap<int32_t, struct FVector2D> FakeBombPointRangeArr); // Function BP_MapInfoComponent.BP_MapInfoComponent_C.SetFakeBombPointRangeArrr // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetFakePointRnageArr(struct TMap<int32_t, struct FVector2D> FakePointRnageArr); // Function BP_MapInfoComponent.BP_MapInfoComponent_C.SetFakePointRnageArr // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Get Safe Area Centers Len(int32_t& Len); // Function BP_MapInfoComponent.BP_MapInfoComponent_C.Get Safe Area Centers Len // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CalculateFakePoint(struct FVector Centre, float SmallRadiu, float LargeRadiu, int32_t Index, struct FVector& Pos); // Function BP_MapInfoComponent.BP_MapInfoComponent_C.CalculateFakePoint // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Join Next(float Radius, float MaxOffset, int32_t LastIndex, struct TArray<struct FVector>& TargetArray, float GoToTheCentreRadius); // Function BP_MapInfoComponent.BP_MapInfoComponent_C.Join Next // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Random Selection(float TargetDisMax, float Radius, struct TArray<struct FVector>& TargetArray, bool NeedCheckBoundary, bool& Add); // Function BP_MapInfoComponent.BP_MapInfoComponent_C.Random Selection // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void JudgeBoundary(struct FVector Pos, float Radius, bool& DontInBoundary); // Function BP_MapInfoComponent.BP_MapInfoComponent_C.JudgeBoundary // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Calculate Poison Circle Point Array(struct TArray<float>& RadiusArr); // Function BP_MapInfoComponent.BP_MapInfoComponent_C.Calculate Poison Circle Point Array // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Get Safe Area Center(int32_t Index, struct FVector& Pos); // Function BP_MapInfoComponent.BP_MapInfoComponent_C.Get Safe Area Center // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	int32_t GetAirline(struct FAirlineData& Airline); // Function BP_MapInfoComponent.BP_MapInfoComponent_C.GetAirline // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void SetStaticSafeArea(struct TArray<struct FVector>& SafeAreaCenters, struct FInt32Range OverrideIndexRange); // Function BP_MapInfoComponent.BP_MapInfoComponent_C.SetStaticSafeArea // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

