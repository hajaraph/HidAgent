// AnimBlueprintGeneratedClass SpecABP_Skill_KeepFiring.SpecABP_Skill_KeepFiring_C
// Size: 0x7c0 (Inherited: 0x3f0)
struct USpecABP_Skill_KeepFiring_C : USolarSpecABP_Skill {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x3f0(0x08)
	struct FAnimNode_Root AnimGraphNode_Root_2; // 0x3f8(0x30)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose; // 0x428(0x78)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer; // 0x4a0(0x88)
	struct FAnimNode_RotationOffsetBlendSpace AnimGraphNode_RotationOffsetBlendSpace; // 0x528(0x1a0)
	struct FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend; // 0x6c8(0xc8)
	struct FAnimNode_Root AnimGraphNode_Root; // 0x790(0x30)

	void SkillAnimationLayer(struct FPoseLink BasePose, struct FPoseLink& SkillAnimationLayer); // Function SpecABP_Skill_KeepFiring.SpecABP_Skill_KeepFiring_C.SkillAnimationLayer // (HasOutParms|BlueprintCallable) // @ game+0x5764a50
	void AnimGraph(struct FPoseLink& AnimGraph); // Function SpecABP_Skill_KeepFiring.SpecABP_Skill_KeepFiring_C.AnimGraph // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_SpecABP_Skill_KeepFiring(int32_t EntryPoint); // Function SpecABP_Skill_KeepFiring.SpecABP_Skill_KeepFiring_C.ExecuteUbergraph_SpecABP_Skill_KeepFiring // (Final|UbergraphFunction) // @ game+0x5764a50
};

