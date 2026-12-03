// BlueprintGeneratedClass BP_SolarBackpackActor.BP_SolarBackpackActor_C
// Size: 0x660 (Inherited: 0x640)
struct ABP_SolarBackpackActor_C : ASolarBackpackActor {
	struct UMaterialInstanceConstant* MI_Outline; // 0x640(0x08)
	float PcOutlineWidthBias; // 0x648(0x04)
	char pad_64C[0x4]; // 0x64c(0x04)
	struct TArray<struct UMaterialInterface*> NoNeedOutlineMats; // 0x650(0x10)

	void Check Platform PCOnly(bool& isIgnoreTranslucentSection); // Function BP_SolarBackpackActor.BP_SolarBackpackActor_C.Check Platform PCOnly // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Check Platform Graphics(bool& NeedOutLine); // Function BP_SolarBackpackActor.BP_SolarBackpackActor_C.Check Platform Graphics // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetOutline(); // Function BP_SolarBackpackActor.BP_SolarBackpackActor_C.SetOutline // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void LobbyForceSetLOD(); // Function BP_SolarBackpackActor.BP_SolarBackpackActor_C.LobbyForceSetLOD // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UMaterialInstanceDynamic* TryCreateDynamicMaterialInstance(struct UPrimitiveComponent* Component, int32_t ElementIndex, struct UMaterialInterface* SourceMaterial, struct FName OptionlName); // Function BP_SolarBackpackActor.BP_SolarBackpackActor_C.TryCreateDynamicMaterialInstance // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FX_Idle(); // Function BP_SolarBackpackActor.BP_SolarBackpackActor_C.FX_Idle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FX_Flying(); // Function BP_SolarBackpackActor.BP_SolarBackpackActor_C.FX_Flying // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FX_Charging(); // Function BP_SolarBackpackActor.BP_SolarBackpackActor_C.FX_Charging // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FX_LowPower(); // Function BP_SolarBackpackActor.BP_SolarBackpackActor_C.FX_LowPower // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FX_Default(); // Function BP_SolarBackpackActor.BP_SolarBackpackActor_C.FX_Default // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

