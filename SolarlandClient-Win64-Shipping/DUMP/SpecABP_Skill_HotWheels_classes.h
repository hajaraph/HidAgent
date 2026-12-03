// DynamicClass SpecABP_Skill_HotWheels.SpecABP_Skill_HotWheels_C
// Size: 0xe60 (Inherited: 0x3f0)
struct USpecABP_Skill_HotWheels_C : USolarSpecABP_Skill {
	char pad_3F0[0x8]; // 0x3f0(0x08)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose; // 0x3f8(0x78)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_4; // 0x470(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3; // 0x498(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2; // 0x4c0(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult; // 0x4e8(0x28)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3; // 0x510(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_3; // 0x598(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2; // 0x5c8(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_2; // 0x650(0x30)
	struct FAnimNode_BlendSpaceEvaluator AnimGraphNode_BlendSpaceEvaluator; // 0x680(0x100)
	struct FAnimNode_ApplyAdditive AnimGraphNode_ApplyAdditive; // 0x780(0x120)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer; // 0x8a0(0x88)
	struct FAnimNode_ApplyMeshSpaceAdditive AnimGraphNode_ApplyMeshSpaceAdditive; // 0x928(0x130)
	struct FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer; // 0xa58(0xf8)
	struct FAnimNode_StateResult AnimGraphNode_StateResult; // 0xb50(0x30)
	struct FAnimNode_StateMachine AnimGraphNode_StateMachine; // 0xb80(0xb0)
	struct FAnimNode_Root AnimGraphNode_Root_2; // 0xc30(0x30)
	struct FAnimNode_TwoWayBlend AnimGraphNode_TwoWayBlend; // 0xc60(0xd0)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose; // 0xd30(0xc0)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose; // 0xdf0(0x28)
	struct FAnimNode_Root AnimGraphNode_Root; // 0xe18(0x30)
	float Direction; // 0xe48(0x04)
	float Interp Speed; // 0xe4c(0x04)
	bool bInIdle; // 0xe50(0x01)
	bool bMoveFwd; // 0xe51(0x01)
	char pad_E52[0x2]; // 0xe52(0x02)
	float DirectionBwd; // 0xe54(0x04)
	float K2Node_Event_DeltaTimeX; // 0xe58(0x04)
	char pad_E5C[0x4]; // 0xe5c(0x04)

	void SkillAnimationLayer(struct FPoseLink bpp__BasePose__pf, struct FPoseLink& bpp__SkillAnimationLayer__pf); // Function SpecABP_Skill_HotWheels.SpecABP_Skill_HotWheels_C.SkillAnimationLayer // (Native|Event|Public|HasOutParms|BlueprintCallable) // @ game+0x37c1260
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_HotWheels_AnimGraphNode_TwoWayBlend_2B044D754286BA5F2EE2CCB31C7B09A9(); // Function SpecABP_Skill_HotWheels.SpecABP_Skill_HotWheels_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_HotWheels_AnimGraphNode_TwoWayBlend_2B044D754286BA5F2EE2CCB31C7B09A9 // (Native|Public) // @ game+0x366e1f0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_HotWheels_AnimGraphNode_TransitionResult_DC243B9247B902AEEEF7A0B9B6F859E8(); // Function SpecABP_Skill_HotWheels.SpecABP_Skill_HotWheels_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_HotWheels_AnimGraphNode_TransitionResult_DC243B9247B902AEEEF7A0B9B6F859E8 // (Native|Public) // @ game+0x366de90
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_HotWheels_AnimGraphNode_TransitionResult_7B5E939A404A0C9DBE66E2AB2D67D1EB(); // Function SpecABP_Skill_HotWheels.SpecABP_Skill_HotWheels_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_HotWheels_AnimGraphNode_TransitionResult_7B5E939A404A0C9DBE66E2AB2D67D1EB // (Native|Public) // @ game+0x366def0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_HotWheels_AnimGraphNode_TransitionResult_016CD8654B49BF6F0AB83B86A8C716A1(); // Function SpecABP_Skill_HotWheels.SpecABP_Skill_HotWheels_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_HotWheels_AnimGraphNode_TransitionResult_016CD8654B49BF6F0AB83B86A8C716A1 // (Native|Public) // @ game+0x366e350
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_HotWheels_AnimGraphNode_BlendSpacePlayer_041A33E7407F35738ECC51B351F17B4A(); // Function SpecABP_Skill_HotWheels.SpecABP_Skill_HotWheels_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_HotWheels_AnimGraphNode_BlendSpacePlayer_041A33E7407F35738ECC51B351F17B4A // (Native|Public) // @ game+0x366e2f0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_HotWheels_AnimGraphNode_BlendSpaceEvaluator_C5170883440E4756EBB5569FDB1C20F4(); // Function SpecABP_Skill_HotWheels.SpecABP_Skill_HotWheels_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_HotWheels_AnimGraphNode_BlendSpaceEvaluator_C5170883440E4756EBB5569FDB1C20F4 // (Native|Public) // @ game+0x366e390
	void BlueprintUpdateAnimation(float bpp__DeltaTimeX__pf); // Function SpecABP_Skill_HotWheels.SpecABP_Skill_HotWheels_C.BlueprintUpdateAnimation // (Native|Event|Public) // @ game+0x366dda0
	void AnimGraph(struct FPoseLink& bpp__AnimGraph__pf); // Function SpecABP_Skill_HotWheels.SpecABP_Skill_HotWheels_C.AnimGraph // (Native|Public|HasOutParms|BlueprintCallable) // @ game+0x36744d0
};

