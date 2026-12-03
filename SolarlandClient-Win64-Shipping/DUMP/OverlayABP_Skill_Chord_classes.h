// DynamicClass OverlayABP_Skill_Chord.OverlayABP_Skill_Chord_C
// Size: 0xc10 (Inherited: 0x3f0)
struct UOverlayABP_Skill_Chord_C : USolarSpecABP_Skill {
	char pad_3F0[0x8]; // 0x3f0(0x08)
	struct FAnimNode_Root AnimGraphNode_Root_2; // 0x3f8(0x30)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose; // 0x428(0x78)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose; // 0x4a0(0xc0)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_4; // 0x560(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3; // 0x588(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2; // 0x5b0(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult; // 0x5d8(0x28)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4; // 0x600(0x88)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3; // 0x688(0x88)
	struct FAnimNode_ModifyCurve AnimGraphNode_ModifyCurve_4; // 0x710(0x58)
	struct FAnimNode_ModifyCurve AnimGraphNode_ModifyCurve_3; // 0x768(0x58)
	struct FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool_2; // 0x7c0(0x78)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_3; // 0x838(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2; // 0x868(0x88)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer; // 0x8f0(0x88)
	struct FAnimNode_ModifyCurve AnimGraphNode_ModifyCurve_2; // 0x978(0x58)
	struct FAnimNode_ModifyCurve AnimGraphNode_ModifyCurve; // 0x9d0(0x58)
	struct FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool; // 0xa28(0x78)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_2; // 0xaa0(0x30)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose; // 0xad0(0x28)
	struct FAnimNode_StateResult AnimGraphNode_StateResult; // 0xaf8(0x30)
	struct FAnimNode_StateMachine AnimGraphNode_StateMachine; // 0xb28(0xb0)
	struct FAnimNode_Root AnimGraphNode_Root; // 0xbd8(0x30)
	float K2Node_Event_DeltaTimeX; // 0xc08(0x04)
	char pad_C0C[0x4]; // 0xc0c(0x04)

	void OverlaySkillAnimationLayer(struct FPoseLink bpp__BasePose__pf, struct FPoseLink& bpp__OverlaySkillAnimationLayer__pf); // Function OverlayABP_Skill_Chord.OverlayABP_Skill_Chord_C.OverlaySkillAnimationLayer // (Native|Event|Public|HasOutParms|BlueprintCallable) // @ game+0x37c1260
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Chord_AnimGraphNode_TransitionResult_FF84092C415447E38F3855B47CE9C9AF(); // Function OverlayABP_Skill_Chord.OverlayABP_Skill_Chord_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Chord_AnimGraphNode_TransitionResult_FF84092C415447E38F3855B47CE9C9AF // (Native|Public) // @ game+0x366de90
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Chord_AnimGraphNode_TransitionResult_AF4521D0413FA8101489ACAE4C6C9D16(); // Function OverlayABP_Skill_Chord.OverlayABP_Skill_Chord_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Chord_AnimGraphNode_TransitionResult_AF4521D0413FA8101489ACAE4C6C9D16 // (Native|Public) // @ game+0x366e390
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Chord_AnimGraphNode_TransitionResult_98E3CE644DC5B107C50212942D5B788D(); // Function OverlayABP_Skill_Chord.OverlayABP_Skill_Chord_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Chord_AnimGraphNode_TransitionResult_98E3CE644DC5B107C50212942D5B788D // (Native|Public) // @ game+0x366def0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Chord_AnimGraphNode_TransitionResult_4AC9C26D43D70972E62572983A16640F(); // Function OverlayABP_Skill_Chord.OverlayABP_Skill_Chord_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Chord_AnimGraphNode_TransitionResult_4AC9C26D43D70972E62572983A16640F // (Native|Public) // @ game+0x366e1f0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Chord_AnimGraphNode_BlendListByBool_B56E88154E4837BDA831CC9BD681D1FB(); // Function OverlayABP_Skill_Chord.OverlayABP_Skill_Chord_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Chord_AnimGraphNode_BlendListByBool_B56E88154E4837BDA831CC9BD681D1FB // (Native|Public) // @ game+0x366e2f0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Chord_AnimGraphNode_BlendListByBool_1102524F460F2596B6D9A494B2D6DABB(); // Function OverlayABP_Skill_Chord.OverlayABP_Skill_Chord_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Chord_AnimGraphNode_BlendListByBool_1102524F460F2596B6D9A494B2D6DABB // (Native|Public) // @ game+0x366e350
	void BlueprintUpdateAnimation(float bpp__DeltaTimeX__pf); // Function OverlayABP_Skill_Chord.OverlayABP_Skill_Chord_C.BlueprintUpdateAnimation // (Native|Event|Public) // @ game+0x366dda0
	void AnimGraph(struct FPoseLink& bpp__AnimGraph__pf); // Function OverlayABP_Skill_Chord.OverlayABP_Skill_Chord_C.AnimGraph // (Native|Public|HasOutParms|BlueprintCallable) // @ game+0x36744d0
};

