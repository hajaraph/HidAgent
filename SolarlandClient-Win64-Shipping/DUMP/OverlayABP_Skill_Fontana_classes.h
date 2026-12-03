// DynamicClass OverlayABP_Skill_Fontana.OverlayABP_Skill_Fontana_C
// Size: 0xbb0 (Inherited: 0x3f0)
struct UOverlayABP_Skill_Fontana_C : USolarSpecABP_Skill {
	char pad_3F0[0x8]; // 0x3f0(0x08)
	struct FAnimNode_Root AnimGraphNode_Root_2; // 0x3f8(0x30)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose; // 0x428(0x78)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose; // 0x4a0(0xc0)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2; // 0x560(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult; // 0x588(0x28)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose; // 0x5b0(0x28)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_2; // 0x5d8(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3; // 0x608(0x88)
	struct FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool_2; // 0x690(0x78)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2; // 0x708(0x88)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer; // 0x790(0x88)
	struct FAnimNode_ModifyCurve AnimGraphNode_ModifyCurve_2; // 0x818(0x58)
	struct FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool; // 0x870(0x78)
	struct FAnimNode_ModifyCurve AnimGraphNode_ModifyCurve; // 0x8e8(0x58)
	struct FAnimNode_StateResult AnimGraphNode_StateResult; // 0x940(0x30)
	struct FAnimNode_StateMachine AnimGraphNode_StateMachine; // 0x970(0xb0)
	struct FAnimNode_ModifyBone AnimGraphNode_ModifyBone; // 0xa20(0x110)
	struct FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace; // 0xb30(0x20)
	struct FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace; // 0xb50(0x20)
	struct FAnimNode_Root AnimGraphNode_Root; // 0xb70(0x30)
	float K2Node_Event_DeltaTimeX; // 0xba0(0x04)
	char pad_BA4[0xc]; // 0xba4(0x0c)

	void OverlaySkillAnimationLayer(struct FPoseLink bpp__BasePose__pf, struct FPoseLink& bpp__OverlaySkillAnimationLayer__pf); // Function OverlayABP_Skill_Fontana.OverlayABP_Skill_Fontana_C.OverlaySkillAnimationLayer // (Native|Event|Public|HasOutParms|BlueprintCallable) // @ game+0x37c4380
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Fontana_AnimGraphNode_TransitionResult_7BB5C288445CB2168EA8D4A36B6B1667(); // Function OverlayABP_Skill_Fontana.OverlayABP_Skill_Fontana_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Fontana_AnimGraphNode_TransitionResult_7BB5C288445CB2168EA8D4A36B6B1667 // (Native|Public) // @ game+0x366e1f0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Fontana_AnimGraphNode_TransitionResult_448E400F4A107787A83EFEAAAA7FABB2(); // Function OverlayABP_Skill_Fontana.OverlayABP_Skill_Fontana_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Fontana_AnimGraphNode_TransitionResult_448E400F4A107787A83EFEAAAA7FABB2 // (Native|Public) // @ game+0x366def0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Fontana_AnimGraphNode_BlendListByBool_545D5A6B4D03068A9449E2B65FA44F76(); // Function OverlayABP_Skill_Fontana.OverlayABP_Skill_Fontana_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Fontana_AnimGraphNode_BlendListByBool_545D5A6B4D03068A9449E2B65FA44F76 // (Native|Public) // @ game+0x366e2f0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Fontana_AnimGraphNode_BlendListByBool_1A36DEBD47C9498AF68D6CBD9CBB70B3(); // Function OverlayABP_Skill_Fontana.OverlayABP_Skill_Fontana_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Fontana_AnimGraphNode_BlendListByBool_1A36DEBD47C9498AF68D6CBD9CBB70B3 // (Native|Public) // @ game+0x366e350
	void BlueprintUpdateAnimation(float bpp__DeltaTimeX__pf); // Function OverlayABP_Skill_Fontana.OverlayABP_Skill_Fontana_C.BlueprintUpdateAnimation // (Native|Event|Public) // @ game+0x366dda0
	void AnimGraph(struct FPoseLink& bpp__AnimGraph__pf); // Function OverlayABP_Skill_Fontana.OverlayABP_Skill_Fontana_C.AnimGraph // (Native|Public|HasOutParms|BlueprintCallable) // @ game+0x3748880
};

