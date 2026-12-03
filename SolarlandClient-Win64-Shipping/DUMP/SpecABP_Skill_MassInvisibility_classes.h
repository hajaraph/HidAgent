// AnimBlueprintGeneratedClass SpecABP_Skill_MassInvisibility.SpecABP_Skill_MassInvisibility_C
// Size: 0x7e8 (Inherited: 0x3f0)
struct USpecABP_Skill_MassInvisibility_C : USolarSpecABP_Skill {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x3f0(0x08)
	struct FAnimNode_Root AnimGraphNode_Root_2; // 0x3f8(0x30)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose; // 0x428(0x78)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer; // 0x4a0(0x88)
	struct FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend; // 0x528(0xc8)
	struct FAnimNode_TwoWayBlend AnimGraphNode_TwoWayBlend; // 0x5f0(0xd0)
	struct FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer; // 0x6c0(0xf8)
	struct FAnimNode_Root AnimGraphNode_Root; // 0x7b8(0x30)

	void SkillAnimationLayer(struct FPoseLink BasePose, struct FPoseLink& SkillAnimationLayer); // Function SpecABP_Skill_MassInvisibility.SpecABP_Skill_MassInvisibility_C.SkillAnimationLayer // (HasOutParms|BlueprintCallable) // @ game+0x5764a50
	void AnimGraph(struct FPoseLink& AnimGraph); // Function SpecABP_Skill_MassInvisibility.SpecABP_Skill_MassInvisibility_C.AnimGraph // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_MassInvisibility_AnimGraphNode_TwoWayBlend_E71F7721412218E96F3E61A1F82DED1F(); // Function SpecABP_Skill_MassInvisibility.SpecABP_Skill_MassInvisibility_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_MassInvisibility_AnimGraphNode_TwoWayBlend_E71F7721412218E96F3E61A1F82DED1F // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_SpecABP_Skill_MassInvisibility(int32_t EntryPoint); // Function SpecABP_Skill_MassInvisibility.SpecABP_Skill_MassInvisibility_C.ExecuteUbergraph_SpecABP_Skill_MassInvisibility // (Final|UbergraphFunction) // @ game+0x5764a50
};

