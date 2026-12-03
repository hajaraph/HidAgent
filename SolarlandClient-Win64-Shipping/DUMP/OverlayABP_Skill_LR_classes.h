// DynamicClass OverlayABP_Skill_LR.OverlayABP_Skill_LR_C
// Size: 0x960 (Inherited: 0x3f0)
struct UOverlayABP_Skill_LR_C : USolarSpecABP_Skill {
	char pad_3F0[0x8]; // 0x3f0(0x08)
	struct FAnimNode_Root AnimGraphNode_Root_2; // 0x3f8(0x30)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose; // 0x428(0x78)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose; // 0x4a0(0xc0)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2; // 0x560(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult; // 0x588(0x28)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose; // 0x5b0(0x28)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_2; // 0x5d8(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2; // 0x608(0x88)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer; // 0x690(0x88)
	struct FAnimNode_ModifyCurve AnimGraphNode_ModifyCurve_2; // 0x718(0x58)
	struct FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool; // 0x770(0x78)
	struct FAnimNode_ModifyCurve AnimGraphNode_ModifyCurve; // 0x7e8(0x58)
	struct FAnimNode_StateResult AnimGraphNode_StateResult; // 0x840(0x30)
	struct FAnimNode_StateMachine AnimGraphNode_StateMachine; // 0x870(0xb0)
	struct FAnimNode_Root AnimGraphNode_Root; // 0x920(0x30)
	float K2Node_Event_DeltaTimeX; // 0x950(0x04)
	char pad_954[0xc]; // 0x954(0x0c)

	void OverlaySkillAnimationLayer(struct FPoseLink bpp__BasePose__pf, struct FPoseLink& bpp__OverlaySkillAnimationLayer__pf); // Function OverlayABP_Skill_LR.OverlayABP_Skill_LR_C.OverlaySkillAnimationLayer // (Native|Event|Public|HasOutParms|BlueprintCallable) // @ game+0x37c4280
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_LR_AnimGraphNode_TransitionResult_6F09EDA04DA14F9219DF34BF9465F003(); // Function OverlayABP_Skill_LR.OverlayABP_Skill_LR_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_LR_AnimGraphNode_TransitionResult_6F09EDA04DA14F9219DF34BF9465F003 // (Native|Public) // @ game+0x366def0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_LR_AnimGraphNode_TransitionResult_4A3C76A146F21CB443FD9FAA01A14194(); // Function OverlayABP_Skill_LR.OverlayABP_Skill_LR_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_LR_AnimGraphNode_TransitionResult_4A3C76A146F21CB443FD9FAA01A14194 // (Native|Public) // @ game+0x366e350
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_LR_AnimGraphNode_BlendListByBool_A2CE312A40C5D524BC3A62B37AE4364C(); // Function OverlayABP_Skill_LR.OverlayABP_Skill_LR_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_LR_AnimGraphNode_BlendListByBool_A2CE312A40C5D524BC3A62B37AE4364C // (Native|Public) // @ game+0x366e1f0
	void BlueprintUpdateAnimation(float bpp__DeltaTimeX__pf); // Function OverlayABP_Skill_LR.OverlayABP_Skill_LR_C.BlueprintUpdateAnimation // (Native|Event|Public) // @ game+0x366dda0
	void AnimGraph(struct FPoseLink& bpp__AnimGraph__pf); // Function OverlayABP_Skill_LR.OverlayABP_Skill_LR_C.AnimGraph // (Native|Public|HasOutParms|BlueprintCallable) // @ game+0x37c41e0
};

