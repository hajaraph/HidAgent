// DynamicClass OverlayABP_Skill_HOD.OverlayABP_Skill_HOD_C
// Size: 0xc10 (Inherited: 0x3f0)
struct UOverlayABP_Skill_HOD_C : USolarSpecABP_Skill {
	char pad_3F0[0x8]; // 0x3f0(0x08)
	struct FAnimNode_Root AnimGraphNode_Root_2; // 0x3f8(0x30)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose; // 0x428(0x78)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose; // 0x4a0(0xc0)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_4; // 0x560(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3; // 0x588(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2; // 0x5b0(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult; // 0x5d8(0x28)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose; // 0x600(0x28)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_3; // 0x628(0x30)
	struct FAnimNode_ModifyCurve AnimGraphNode_ModifyCurve_4; // 0x658(0x58)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4; // 0x6b0(0x88)
	struct FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool_2; // 0x738(0x78)
	struct FAnimNode_ModifyCurve AnimGraphNode_ModifyCurve_3; // 0x7b0(0x58)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3; // 0x808(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_2; // 0x890(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2; // 0x8c0(0x88)
	struct FAnimNode_ModifyCurve AnimGraphNode_ModifyCurve_2; // 0x948(0x58)
	struct FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool; // 0x9a0(0x78)
	struct FAnimNode_ModifyCurve AnimGraphNode_ModifyCurve; // 0xa18(0x58)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer; // 0xa70(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult; // 0xaf8(0x30)
	struct FAnimNode_StateMachine AnimGraphNode_StateMachine; // 0xb28(0xb0)
	struct FAnimNode_Root AnimGraphNode_Root; // 0xbd8(0x30)
	float K2Node_Event_DeltaTimeX; // 0xc08(0x04)
	char pad_C0C[0x4]; // 0xc0c(0x04)

	void OverlaySkillAnimationLayer(struct FPoseLink bpp__BasePose__pf, struct FPoseLink& bpp__OverlaySkillAnimationLayer__pf); // Function OverlayABP_Skill_HOD.OverlayABP_Skill_HOD_C.OverlaySkillAnimationLayer // (Native|Event|Public|HasOutParms|BlueprintCallable) // @ game+0x37c1260
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_HOD_AnimGraphNode_TransitionResult_754AD20743A9505CF2E1378AE0215E0E(); // Function OverlayABP_Skill_HOD.OverlayABP_Skill_HOD_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_HOD_AnimGraphNode_TransitionResult_754AD20743A9505CF2E1378AE0215E0E // (Native|Public) // @ game+0x366de90
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_HOD_AnimGraphNode_TransitionResult_47537CD24E27A0CD0496F38A4A5614CD(); // Function OverlayABP_Skill_HOD.OverlayABP_Skill_HOD_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_HOD_AnimGraphNode_TransitionResult_47537CD24E27A0CD0496F38A4A5614CD // (Native|Public) // @ game+0x366def0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_HOD_AnimGraphNode_TransitionResult_3C8DB18748AF318670853B9D727193EF(); // Function OverlayABP_Skill_HOD.OverlayABP_Skill_HOD_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_HOD_AnimGraphNode_TransitionResult_3C8DB18748AF318670853B9D727193EF // (Native|Public) // @ game+0x366e390
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_HOD_AnimGraphNode_TransitionResult_0CC30BD5487BBFB1A3CC88A9D4E302CA(); // Function OverlayABP_Skill_HOD.OverlayABP_Skill_HOD_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_HOD_AnimGraphNode_TransitionResult_0CC30BD5487BBFB1A3CC88A9D4E302CA // (Native|Public) // @ game+0x366e350
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_HOD_AnimGraphNode_BlendListByBool_F2B1360547973772DA3248AA7BB88319(); // Function OverlayABP_Skill_HOD.OverlayABP_Skill_HOD_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_HOD_AnimGraphNode_BlendListByBool_F2B1360547973772DA3248AA7BB88319 // (Native|Public) // @ game+0x366e1f0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_HOD_AnimGraphNode_BlendListByBool_0FB6AAD74B16645A11BB84AC9B719D44(); // Function OverlayABP_Skill_HOD.OverlayABP_Skill_HOD_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_HOD_AnimGraphNode_BlendListByBool_0FB6AAD74B16645A11BB84AC9B719D44 // (Native|Public) // @ game+0x366e2f0
	void BlueprintUpdateAnimation(float bpp__DeltaTimeX__pf); // Function OverlayABP_Skill_HOD.OverlayABP_Skill_HOD_C.BlueprintUpdateAnimation // (Native|Event|Public) // @ game+0x366dda0
	void AnimGraph(struct FPoseLink& bpp__AnimGraph__pf); // Function OverlayABP_Skill_HOD.OverlayABP_Skill_HOD_C.AnimGraph // (Native|Public|HasOutParms|BlueprintCallable) // @ game+0x36744d0
};

