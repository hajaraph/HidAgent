// AnimBlueprintGeneratedClass ABP_R_Avatar_LR_Normal_Hair.ABP_R_Avatar_LR_Normal_Hair_C
// Size: 0x13b0 (Inherited: 0x5e0)
struct UABP_R_Avatar_LR_Normal_Hair_C : USolarOrnamentAnimInstance {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x5e0(0x08)
	struct FAnimNode_Root AnimGraphNode_Root; // 0x5e8(0x30)
	struct FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace; // 0x618(0x20)
	struct FAnimNode_OrnamentAttachAlign AnimGraphNode_OrnamentAttachAlign; // 0x638(0x98)
	struct FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics; // 0x6d0(0xce0)

	void AnimGraph(struct FPoseLink& AnimGraph); // Function ABP_R_Avatar_LR_Normal_Hair.ABP_R_Avatar_LR_Normal_Hair_C.AnimGraph // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_ABP_R_Avatar_LR_Normal_Hair(int32_t EntryPoint); // Function ABP_R_Avatar_LR_Normal_Hair.ABP_R_Avatar_LR_Normal_Hair_C.ExecuteUbergraph_ABP_R_Avatar_LR_Normal_Hair // (Final|UbergraphFunction) // @ game+0x5764a50
};

