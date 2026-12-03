// ScriptStruct AnimNodesPlugin.AnimNode_CorrectionIKBones
// Size: 0x58 (Inherited: 0x10)
struct FAnimNode_CorrectionIKBones : FAnimNode_Base {
	struct FComponentSpacePoseLink ComponentPose; // 0x10(0x10)
	struct TArray<struct FCorrectionBoneInfo> CorrectionInfos; // 0x20(0x10)
	int32_t LODThreshold; // 0x30(0x04)
	char pad_34[0x24]; // 0x34(0x24)
};

// ScriptStruct AnimNodesPlugin.CorrectionBoneInfo
// Size: 0x20 (Inherited: 0x00)
struct FCorrectionBoneInfo {
	struct FBoneReference ModifyBone; // 0x00(0x10)
	struct FBoneReference TargetBone; // 0x10(0x10)
};

// ScriptStruct AnimNodesPlugin.AnimNode_OrnamentAttachAlign
// Size: 0x98 (Inherited: 0x10)
struct FAnimNode_OrnamentAttachAlign : FAnimNode_Base {
	struct FComponentSpacePoseLink ComponentPose; // 0x10(0x10)
	int32_t LODThreshold; // 0x20(0x04)
	char pad_24[0x24]; // 0x24(0x24)
	struct TMap<struct FName, struct FBoneReference> BonesToModify; // 0x48(0x50)
};

// ScriptStruct AnimNodesPlugin.AttachBoneInfo
// Size: 0x1c (Inherited: 0x00)
struct FAttachBoneInfo {
	struct FName AttachBoneName; // 0x00(0x08)
	struct FName ParentMeshBoneName; // 0x08(0x08)
	struct FName ParentBoneMappingName; // 0x10(0x08)
	bool bUsingCSSpace; // 0x18(0x01)
	char pad_19[0x3]; // 0x19(0x03)
};

// ScriptStruct AnimNodesPlugin.AnimNode_ReplacePoseFromMesh
// Size: 0x100 (Inherited: 0x10)
struct FAnimNode_ReplacePoseFromMesh : FAnimNode_Base {
	struct TWeakObjectPtr<struct USkeletalMeshComponent> SourceMeshComponent; // 0x10(0x08)
	bool bUseAttachedParent; // 0x18(0x01)
	char pad_19[0x7]; // 0x19(0x07)
	struct UDataTable* ReplaceMap; // 0x20(0x08)
	struct TSoftObjectPtr<UAnimSequenceBase> DefaultAnimation; // 0x28(0x28)
	struct FName FilterMontageSlotName; // 0x50(0x08)
	float MaxWeightThreshold; // 0x58(0x04)
	char pad_5C[0x4]; // 0x5c(0x04)
	struct TMap<struct UAnimSequenceBase*, struct FAnimationMappingRuntime> ReplaceMapInternal; // 0x60(0x50)
	struct UAnimSequenceBase* LoadedDefaultAnimation; // 0xb0(0x08)
	char pad_B8[0x48]; // 0xb8(0x48)
};

// ScriptStruct AnimNodesPlugin.AnimationMappingRuntime
// Size: 0x10 (Inherited: 0x00)
struct FAnimationMappingRuntime {
	struct FName MontageSlotName; // 0x00(0x08)
	struct UAnimSequenceBase* Animation; // 0x08(0x08)
};

// ScriptStruct AnimNodesPlugin.AnimationMappingEntry
// Size: 0x60 (Inherited: 0x08)
struct FAnimationMappingEntry : FTableRowBase {
	struct FName MontageSlotName; // 0x08(0x08)
	struct TSoftObjectPtr<UAnimSequenceBase> SourceAnim; // 0x10(0x28)
	struct TSoftObjectPtr<UAnimSequenceBase> TargetAnim; // 0x38(0x28)
};

