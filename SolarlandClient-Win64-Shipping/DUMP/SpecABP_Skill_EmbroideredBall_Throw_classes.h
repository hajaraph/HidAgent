// AnimBlueprintGeneratedClass SpecABP_Skill_EmbroideredBall_Throw.SpecABP_Skill_EmbroideredBall_Throw_C
// Size: 0xb48 (Inherited: 0x3f0)
struct USpecABP_Skill_EmbroideredBall_Throw_C : USolarSpecABP_Skill {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x3f0(0x08)
	struct FAnimNode_Root AnimGraphNode_Root_2; // 0x3f8(0x30)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose; // 0x428(0x78)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose; // 0x4a0(0xc0)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose; // 0x560(0x28)
	struct FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend_3; // 0x588(0xc8)
	struct FAnimNode_RotationOffsetBlendSpace AnimGraphNode_RotationOffsetBlendSpace; // 0x650(0x1a0)
	struct FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend_2; // 0x7f0(0xc8)
	struct FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend; // 0x8b8(0xc8)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3; // 0x980(0x88)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2; // 0xa08(0x88)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer; // 0xa90(0x88)
	struct FAnimNode_Root AnimGraphNode_Root; // 0xb18(0x30)

	void SkillAnimationLayer(struct FPoseLink BasePose, struct FPoseLink& SkillAnimationLayer); // Function SpecABP_Skill_EmbroideredBall_Throw.SpecABP_Skill_EmbroideredBall_Throw_C.SkillAnimationLayer // (HasOutParms|BlueprintCallable) // @ game+0x5764a50
	void AnimGraph(struct FPoseLink& AnimGraph); // Function SpecABP_Skill_EmbroideredBall_Throw.SpecABP_Skill_EmbroideredBall_Throw_C.AnimGraph // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_SpecABP_Skill_EmbroideredBall_Throw(int32_t EntryPoint); // Function SpecABP_Skill_EmbroideredBall_Throw.SpecABP_Skill_EmbroideredBall_Throw_C.ExecuteUbergraph_SpecABP_Skill_EmbroideredBall_Throw // (Final|UbergraphFunction) // @ game+0x5764a50
};

