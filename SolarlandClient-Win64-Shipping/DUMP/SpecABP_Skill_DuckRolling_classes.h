// DynamicClass SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C
// Size: 0xc20 (Inherited: 0x3f0)
struct USpecABP_Skill_DuckRolling_C : USolarSpecABP_Skill {
	char pad_3F0[0x8]; // 0x3f0(0x08)
	struct FAnimNode_Root AnimGraphNode_Root_2; // 0x3f8(0x30)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose_2; // 0x428(0x78)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose; // 0x4a0(0xc0)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose; // 0x560(0x78)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_13; // 0x5d8(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_12; // 0x600(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_11; // 0x628(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_10; // 0x650(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_9; // 0x678(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_8; // 0x6a0(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_7; // 0x6c8(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_6; // 0x6f0(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_5; // 0x718(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_4; // 0x740(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3; // 0x768(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2; // 0x790(0x28)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4; // 0x7b8(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_6; // 0x840(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3; // 0x870(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_5; // 0x8f8(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2; // 0x928(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_4; // 0x9b0(0x30)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_3; // 0x9e0(0x30)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_2; // 0xa10(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer; // 0xa40(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult; // 0xac8(0x30)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult; // 0xaf8(0x28)
	struct FAnimNode_StateMachine AnimGraphNode_StateMachine; // 0xb20(0xb0)
	struct FAnimNode_Root AnimGraphNode_Root; // 0xbd0(0x30)
	float GenderSpeedScale; // 0xc00(0x04)
	bool AlreadyBall; // 0xc04(0x01)
	char pad_C05[0x3]; // 0xc05(0x03)
	float K2Node_Event_DeltaTimeX; // 0xc08(0x04)
	char pad_C0C[0x4]; // 0xc0c(0x04)
	struct ASolarCharacter* K2Node_DynamicCast_AsSolar_Character; // 0xc10(0x08)
	bool K2Node_DynamicCast_bSuccess; // 0xc18(0x01)
	enum class ESpecAnimInstType K2Node_Event_InSpecSkillType; // 0xc19(0x01)
	char pad_C1A[0x6]; // 0xc1a(0x06)

	void UpdateBlendOutTIme(); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.UpdateBlendOutTIme // (Native|Public|BlueprintCallable) // @ game+0x366df10
	void SkillAnimationLayer(struct FPoseLink bpp__BasePose__pf, struct FPoseLink& bpp__SkillAnimationLayer__pf); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.SkillAnimationLayer // (Native|Event|Public|HasOutParms|BlueprintCallable) // @ game+0x37dc480
	void K2_OnSkillBegin(enum class ESpecAnimInstType bpp__InSpecSkillType__pf); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.K2_OnSkillBegin // (Native|Event|Public) // @ game+0x37c11e0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_FF208C6E45D6EF58A2170793D868D7F6(); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_FF208C6E45D6EF58A2170793D868D7F6 // (Native|Public) // @ game+0x366e0d0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_FC3FC7BB409137CE70CB53B23ABDAA5B(); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_FC3FC7BB409137CE70CB53B23ABDAA5B // (Native|Public) // @ game+0x366e330
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_E3863C5B4EEF760666D2C09BC8FABD28(); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_E3863C5B4EEF760666D2C09BC8FABD28 // (Native|Public) // @ game+0x366e230
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_DF9C726A46619D9F6336ED8C76B85A28(); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_DF9C726A46619D9F6336ED8C76B85A28 // (Native|Public) // @ game+0x366ded0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_C69D967D4703D78E458E4A9CC34113FF(); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_C69D967D4703D78E458E4A9CC34113FF // (Native|Public) // @ game+0x366e150
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_C4A03A7C427E91A12468F180AE12DDDC(); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_C4A03A7C427E91A12468F180AE12DDDC // (Native|Public) // @ game+0x366deb0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_C1B0DD464C5E6E75F0B17A979FA04050(); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_C1B0DD464C5E6E75F0B17A979FA04050 // (Native|Public) // @ game+0x366de70
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_9FCA55B94080F9C91D3C72977C6B27F2(); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_9FCA55B94080F9C91D3C72977C6B27F2 // (Native|Public) // @ game+0x366e390
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_96F233354994DB5F3C981599684676E4(); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_96F233354994DB5F3C981599684676E4 // (Native|Public) // @ game+0x366e1d0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_2DD0EC47429DDDF5D524E28C7BEB6FDC(); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_DuckRolling_AnimGraphNode_TransitionResult_2DD0EC47429DDDF5D524E28C7BEB6FDC // (Native|Public) // @ game+0x366de90
	void BlueprintUpdateAnimation(float bpp__DeltaTimeX__pf); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.BlueprintUpdateAnimation // (Native|Event|Public) // @ game+0x366dda0
	void AnimNotify_SixDirRunF(); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.AnimNotify_SixDirRunF // (Native|Public|BlueprintCallable) // @ game+0x366e2f0
	void AnimNotify_SixDirRunB(); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.AnimNotify_SixDirRunB // (Native|Public|BlueprintCallable) // @ game+0x366e350
	void AnimNotify_OnEnterKeep(); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.AnimNotify_OnEnterKeep // (Native|Public|BlueprintCallable) // @ game+0x366e1f0
	void AnimGraph(struct FPoseLink& bpp__AnimGraph__pf); // Function SpecABP_Skill_DuckRolling.SpecABP_Skill_DuckRolling_C.AnimGraph // (Native|Public|HasOutParms|BlueprintCallable) // @ game+0x368eb20
};

