// DynamicClass SpecABP_Skill_Summon.SpecABP_Skill_Summon_C
// Size: 0xff0 (Inherited: 0x3f0)
struct USpecABP_Skill_Summon_C : USolarSpecABP_Skill {
	char pad_3F0[0x8]; // 0x3f0(0x08)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose_5; // 0x3f8(0xc0)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose_4; // 0x4b8(0xc0)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_2; // 0x578(0x28)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose_2; // 0x5a0(0x78)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose; // 0x618(0x28)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_5; // 0x640(0x88)
	struct FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend_4; // 0x6c8(0xc8)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose; // 0x790(0x78)
	struct FAnimNode_Root AnimGraphNode_Root_2; // 0x808(0x30)
	struct FAnimNode_Root AnimGraphNode_Root; // 0x838(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4; // 0x868(0x88)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3; // 0x8f0(0x88)
	struct FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend_3; // 0x978(0xc8)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose_3; // 0xa40(0xc0)
	struct FAnimNode_SequenceEvaluator AnimGraphNode_SequenceEvaluator_2; // 0xb00(0x58)
	struct FAnimNode_SequenceEvaluator AnimGraphNode_SequenceEvaluator; // 0xb58(0x58)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2; // 0xbb0(0x88)
	struct FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend_2; // 0xc38(0xc8)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose_2; // 0xd00(0xc0)
	struct FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend; // 0xdc0(0xc8)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose; // 0xe88(0xc0)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer; // 0xf48(0x88)
	float GenderSpeedScale; // 0xfd0(0x04)
	float PelvisDeflection; // 0xfd4(0x04)
	float CrouchPelvisDeflection; // 0xfd8(0x04)
	float FeetAxialDirection; // 0xfdc(0x04)
	float CrouchFeetAxialDirection; // 0xfe0(0x04)
	float K2Node_Event_DeltaTimeX; // 0xfe4(0x04)
	char pad_FE8[0x8]; // 0xfe8(0x08)

	void SkillAnimationLayer(struct FPoseLink bpp__BasePose__pf, struct FPoseLink& bpp__SkillAnimationLayer__pf); // Function SpecABP_Skill_Summon.SpecABP_Skill_Summon_C.SkillAnimationLayer // (Native|Event|Public|HasOutParms|BlueprintCallable) // @ game+0x37c4380
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_Summon_AnimGraphNode_SequenceEvaluator_5A765D884959747B318B478AB31AB298(); // Function SpecABP_Skill_Summon.SpecABP_Skill_Summon_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_Summon_AnimGraphNode_SequenceEvaluator_5A765D884959747B318B478AB31AB298 // (Native|Public) // @ game+0x366e350
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_Summon_AnimGraphNode_SequenceEvaluator_3A4110224B25A7C1643025A21B7727C4(); // Function SpecABP_Skill_Summon.SpecABP_Skill_Summon_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_Summon_AnimGraphNode_SequenceEvaluator_3A4110224B25A7C1643025A21B7727C4 // (Native|Public) // @ game+0x366e2f0
	void BlueprintUpdateAnimation(float bpp__DeltaTimeX__pf); // Function SpecABP_Skill_Summon.SpecABP_Skill_Summon_C.BlueprintUpdateAnimation // (Native|Event|Public) // @ game+0x37c1150
	void AnimNotify_SixDirRunF(); // Function SpecABP_Skill_Summon.SpecABP_Skill_Summon_C.AnimNotify_SixDirRunF // (Native|Public|BlueprintCallable) // @ game+0x366def0
	void AnimNotify_SixDirRunB(); // Function SpecABP_Skill_Summon.SpecABP_Skill_Summon_C.AnimNotify_SixDirRunB // (Native|Public|BlueprintCallable) // @ game+0x3674750
	void AnimGraph(struct FPoseLink& bpp__AnimGraph__pf); // Function SpecABP_Skill_Summon.SpecABP_Skill_Summon_C.AnimGraph // (Native|Public|HasOutParms|BlueprintCallable) // @ game+0x3748880
};

