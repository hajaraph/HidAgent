// DynamicClass SpecABP_Skill_HellStrikeFirstStage.SpecABP_Skill_HellStrikeFirstStage_C
// Size: 0x940 (Inherited: 0x3f0)
struct USpecABP_Skill_HellStrikeFirstStage_C : USolarSpecABP_Skill {
	char pad_3F0[0x8]; // 0x3f0(0x08)
	struct FAnimNode_Root AnimGraphNode_Root_2; // 0x3f8(0x30)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose_2; // 0x428(0x78)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose; // 0x4a0(0xc0)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose; // 0x560(0x78)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose; // 0x5d8(0x28)
	struct FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend; // 0x600(0xc8)
	struct FAnimNode_RotationOffsetBlendSpace AnimGraphNode_RotationOffsetBlendSpace; // 0x6c8(0x1a0)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer; // 0x868(0x88)
	struct FAnimNode_Root AnimGraphNode_Root; // 0x8f0(0x30)
	float GenderSpeedScale; // 0x920(0x04)
	float PelvisDeflection; // 0x924(0x04)
	float CrouchPelvisDeflection; // 0x928(0x04)
	float FeetAxialDirection; // 0x92c(0x04)
	float CrouchFeetAxialDirection; // 0x930(0x04)
	float K2Node_Event_DeltaTimeX; // 0x934(0x04)
	char pad_938[0x8]; // 0x938(0x08)

	void SkillAnimationLayer(struct FPoseLink bpp__BasePose__pf, struct FPoseLink& bpp__SkillAnimationLayer__pf); // Function SpecABP_Skill_HellStrikeFirstStage.SpecABP_Skill_HellStrikeFirstStage_C.SkillAnimationLayer // (Native|Event|Public|HasOutParms|BlueprintCallable) // @ game+0x37c4280
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_HellStrikeFirstStage_AnimGraphNode_RotationOffsetBlendSpace_C51AB49E4C451BC76E39BF8021EE9803(); // Function SpecABP_Skill_HellStrikeFirstStage.SpecABP_Skill_HellStrikeFirstStage_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_HellStrikeFirstStage_AnimGraphNode_RotationOffsetBlendSpace_C51AB49E4C451BC76E39BF8021EE9803 // (Native|Public) // @ game+0x366e350
	void BlueprintUpdateAnimation(float bpp__DeltaTimeX__pf); // Function SpecABP_Skill_HellStrikeFirstStage.SpecABP_Skill_HellStrikeFirstStage_C.BlueprintUpdateAnimation // (Native|Event|Public) // @ game+0x37c1150
	void AnimNotify_SixDirRunF(); // Function SpecABP_Skill_HellStrikeFirstStage.SpecABP_Skill_HellStrikeFirstStage_C.AnimNotify_SixDirRunF // (Native|Public|BlueprintCallable) // @ game+0x366def0
	void AnimNotify_SixDirRunB(); // Function SpecABP_Skill_HellStrikeFirstStage.SpecABP_Skill_HellStrikeFirstStage_C.AnimNotify_SixDirRunB // (Native|Public|BlueprintCallable) // @ game+0x3674750
	void AnimGraph(struct FPoseLink& bpp__AnimGraph__pf); // Function SpecABP_Skill_HellStrikeFirstStage.SpecABP_Skill_HellStrikeFirstStage_C.AnimGraph // (Native|Public|HasOutParms|BlueprintCallable) // @ game+0x37c41e0
};

