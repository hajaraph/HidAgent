// BlueprintGeneratedClass BP_ZiplineObj_h.BP_ZiplineObj_h_C
// Size: 0x9c8 (Inherited: 0x9b1)
struct ABP_ZiplineObj_h_C : ABP_ZiplineBase_C {
	char pad_9B1[0x7]; // 0x9b1(0x07)
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x9b8(0x08)
	struct UUI_ZipLineUMG_C* ZiplienUMG; // 0x9c0(0x08)

	void FixZipLocation(); // Function BP_ZiplineObj_h.BP_ZiplineObj_h_C.FixZipLocation // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FixPlace(); // Function BP_ZiplineObj_h.BP_ZiplineObj_h_C.FixPlace // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetAnchorComponents(struct USceneComponent*& PointA, struct USceneComponent*& StartA, struct USceneComponent*& EndA, struct UBoxComponent*& BoxA, struct USceneComponent*& LandA, struct USceneComponent*& PointB, struct USceneComponent*& StartB, struct USceneComponent*& EndB, struct UBoxComponent*& BoxB, struct USceneComponent*& LandB); // Function BP_ZiplineObj_h.BP_ZiplineObj_h_C.GetAnchorComponents // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void K2_OnZiplineBeginOverlap(struct ASolarCharacter* InCharacter); // Function BP_ZiplineObj_h.BP_ZiplineObj_h_C.K2_OnZiplineBeginOverlap // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void K2_OnZiplineEndOverlap(struct ASolarCharacter* InCharacter); // Function BP_ZiplineObj_h.BP_ZiplineObj_h_C.K2_OnZiplineEndOverlap // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void K2_OnGoZip(struct ASolarCharacter* InCharacter); // Function BP_ZiplineObj_h.BP_ZiplineObj_h_C.K2_OnGoZip // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_ZiplineObj_h(int32_t EntryPoint); // Function BP_ZiplineObj_h.BP_ZiplineObj_h_C.ExecuteUbergraph_BP_ZiplineObj_h // (Final|UbergraphFunction) // @ game+0x5764a50
};

