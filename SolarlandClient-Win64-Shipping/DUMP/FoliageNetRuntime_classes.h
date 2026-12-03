// Class FoliageNetRuntime.FoliageNet
// Size: 0x50 (Inherited: 0x28)
struct UFoliageNet : UObject {
	struct TArray<struct TSoftObjectPtr<UFoliageNetFunLib>> NodesList; // 0x28(0x10)
	struct TArray<struct FSoftObjectPath> AssetPathList; // 0x38(0x10)
	char pad_48[0x8]; // 0x48(0x08)
};

// Class FoliageNetRuntime.FoliageNetFunLib
// Size: 0x30 (Inherited: 0x28)
struct UFoliageNetFunLib : UObject {
	char pad_28[0x8]; // 0x28(0x08)
};

// Class FoliageNetRuntime.FoliageNetAssetNode
// Size: 0x30 (Inherited: 0x30)
struct UFoliageNetAssetNode : UFoliageNetFunLib {
};

// Class FoliageNetRuntime.IFoliageNetFunLibInterface
// Size: 0x28 (Inherited: 0x28)
struct UIFoliageNetFunLibInterface : UInterface {
};

