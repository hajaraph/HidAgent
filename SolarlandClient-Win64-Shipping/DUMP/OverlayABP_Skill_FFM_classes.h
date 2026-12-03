// DynamicClass OverlayABP_Skill_FFM.OverlayABP_Skill_FFM_C
// Size: 0xa10 (Inherited: 0x3f0)
struct UOverlayABP_Skill_FFM_C : USolarSpecABP_Skill {
	char pad_3F0[0x8]; // 0x3f0(0x08)
	struct FAnimNode_Root AnimGraphNode_Root_2; // 0x3f8(0x30)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose; // 0x428(0x78)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose; // 0x4a0(0xc0)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2; // 0x560(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult; // 0x588(0x28)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose; // 0x5b0(0x28)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_2; // 0x5d8(0x30)
	struct FAnimNode_ModifyCurve AnimGraphNode_ModifyCurve_4; // 0x608(0x58)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2; // 0x660(0x88)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer; // 0x6e8(0x88)
	struct FAnimNode_ModifyCurve AnimGraphNode_ModifyCurve_3; // 0x770(0x58)
	struct FAnimNode_ModifyCurve AnimGraphNode_ModifyCurve_2; // 0x7c8(0x58)
	struct FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool; // 0x820(0x78)
	struct FAnimNode_StateResult AnimGraphNode_StateResult; // 0x898(0x30)
	struct FAnimNode_StateMachine AnimGraphNode_StateMachine; // 0x8c8(0xb0)
	struct FAnimNode_ModifyCurve AnimGraphNode_ModifyCurve; // 0x978(0x58)
	struct FAnimNode_Root AnimGraphNode_Root; // 0x9d0(0x30)
	float K2Node_Event_DeltaTimeX; // 0xa00(0x04)
	char pad_A04[0xc]; // 0xa04(0x0c)

	void OverlaySkillAnimationLayer(struct FPoseLink bpp__BasePose__pf, struct FPoseLink& bpp__OverlaySkillAnimationLayer__pf); // Function OverlayABP_Skill_FFM.OverlayABP_Skill_FFM_C.OverlaySkillAnimationLayer // (Native|Event|Public|HasOutParms|BlueprintCallable) // @ game+0x37c4280
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_FFM_AnimGraphNode_TransitionResult_5C9E9B404AC3BED3CD4067A30DF5B1AA(); // Function OverlayABP_Skill_FFM.OverlayABP_Skill_FFM_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_FFM_AnimGraphNode_TransitionResult_5C9E9B404AC3BED3CD4067A30DF5B1AA // (Native|Public) // @ game+0x366def0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_FFM_AnimGraphNode_TransitionResult_1FD0A0DE49A8126831206A9DCF3A85F5(); // Function OverlayABP_Skill_FFM.OverlayABP_Skill_FFM_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_FFM_AnimGraphNode_TransitionResult_1FD0A0DE49A8126831206A9DCF3A85F5 // (Native|Public) // @ game+0x366e1f0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_FFM_AnimGraphNode_BlendListByBool_1DCE0D6244C8DD6A3ED03B8BFF6766A7(); // Function OverlayABP_Skill_FFM.OverlayABP_Skill_FFM_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_FFM_AnimGraphNode_BlendListByBool_1DCE0D6244C8DD6A3ED03B8BFF6766A7 // (Native|Public) // @ game+0x366e350
	void BlueprintUpdateAnimation(float bpp__DeltaTimeX__pf); // Function OverlayABP_Skill_FFM.OverlayABP_Skill_FFM_C.BlueprintUpdateAnimation // (Native|Event|Public) // @ game+0x366dda0
	void AnimGraph(struct FPoseLink& bpp__AnimGraph__pf); // Function OverlayABP_Skill_FFM.OverlayABP_Skill_FFM_C.AnimGraph // (Native|Public|HasOutParms|BlueprintCallable) // @ game+0x37c41e0
};

