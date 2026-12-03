// DynamicClass OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C
// Size: 0x1190 (Inherited: 0x3f0)
struct UOverlayABP_Skill_Duck_C : USolarSpecABP_Skill {
	char pad_3F0[0x8]; // 0x3f0(0x08)
	struct FAnimNode_Root AnimGraphNode_Root_2; // 0x3f8(0x30)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose; // 0x428(0x78)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_15; // 0x4a0(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_14; // 0x4c8(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_13; // 0x4f0(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_12; // 0x518(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_11; // 0x540(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_10; // 0x568(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_9; // 0x590(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_8; // 0x5b8(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_7; // 0x5e0(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_6; // 0x608(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_5; // 0x630(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_4; // 0x658(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3; // 0x680(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2; // 0x6a8(0x28)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose; // 0x6d0(0x28)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_7; // 0x6f8(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_6; // 0x728(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_6; // 0x7b0(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_5; // 0x7e0(0x88)
	struct FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool_3; // 0x868(0x78)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4; // 0x8e0(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_5; // 0x968(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3; // 0x998(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_4; // 0xa20(0x30)
	struct FAnimNode_Slot AnimGraphNode_Slot_4; // 0xa50(0x48)
	struct FAnimNode_Slot AnimGraphNode_Slot_3; // 0xa98(0x48)
	struct FAnimNode_Slot AnimGraphNode_Slot_2; // 0xae0(0x48)
	struct FAnimNode_Slot AnimGraphNode_Slot; // 0xb28(0x48)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2; // 0xb70(0x88)
	struct FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool_2; // 0xbf8(0x78)
	struct FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool; // 0xc70(0x78)
	struct FAnimNode_TwoWayBlend AnimGraphNode_TwoWayBlend_2; // 0xce8(0xd0)
	struct FAnimNode_TwoWayBlend AnimGraphNode_TwoWayBlend; // 0xdb8(0xd0)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_3; // 0xe88(0x30)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_2; // 0xeb8(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer; // 0xee8(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult; // 0xf70(0x30)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult; // 0xfa0(0x28)
	struct FAnimNode_StateMachine AnimGraphNode_StateMachine; // 0xfc8(0xb0)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose; // 0x1078(0xc0)
	struct FAnimNode_Root AnimGraphNode_Root; // 0x1138(0x30)
	float GenderSpeedScale; // 0x1168(0x04)
	bool AlreadyBall; // 0x116c(0x01)
	char pad_116D[0x3]; // 0x116d(0x03)
	float K2Node_Event_DeltaTimeX; // 0x1170(0x04)
	char pad_1174[0x4]; // 0x1174(0x04)
	struct ASolarCharacter* K2Node_DynamicCast_AsSolar_Character; // 0x1178(0x08)
	bool K2Node_DynamicCast_bSuccess; // 0x1180(0x01)
	enum class ESpecAnimInstType K2Node_Event_InSpecSkillType; // 0x1181(0x01)
	char pad_1182[0xe]; // 0x1182(0x0e)

	void UpdateBlendOutTIme(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.UpdateBlendOutTIme // (Native|Public|BlueprintCallable) // @ game+0xafba70
	void OverlaySkillAnimationLayer(struct FPoseLink bpp__BasePose__pf, struct FPoseLink& bpp__OverlaySkillAnimationLayer__pf); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.OverlaySkillAnimationLayer // (Native|Event|Public|HasOutParms|BlueprintCallable) // @ game+0x37c1360
	void K2_OnSkillBegin(enum class ESpecAnimInstType bpp__InSpecSkillType__pf); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.K2_OnSkillBegin // (Native|Event|Public) // @ game+0x37c11e0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TwoWayBlend_66AF56544581D36EBBFAA0B565DA8F5E(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TwoWayBlend_66AF56544581D36EBBFAA0B565DA8F5E // (Native|Public) // @ game+0x366de70
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TwoWayBlend_26BD36EB4C5B67AC0BD87DAB22A75EBB(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TwoWayBlend_26BD36EB4C5B67AC0BD87DAB22A75EBB // (Native|Public) // @ game+0x366ded0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_F88486FB4D400E3D7C6A86A812DCB9ED(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_F88486FB4D400E3D7C6A86A812DCB9ED // (Native|Public) // @ game+0xafc3f0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_F41F62B84191CBAE3D4E32AA66D883F7(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_F41F62B84191CBAE3D4E32AA66D883F7 // (Native|Public) // @ game+0x366deb0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_BEA71E09481DBF29A2A9108EAC39EC5C(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_BEA71E09481DBF29A2A9108EAC39EC5C // (Native|Public) // @ game+0x366e070
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_AACA1EED477F7A3C5A6964A141EE17AE(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_AACA1EED477F7A3C5A6964A141EE17AE // (Native|Public) // @ game+0x366dfd0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_A99EC05645FC286C7C6DC0968488EAA1(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_A99EC05645FC286C7C6DC0968488EAA1 // (Native|Public) // @ game+0x366de90
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_791341B94B4DDE8F10C3E9BA3A83A293(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_791341B94B4DDE8F10C3E9BA3A83A293 // (Native|Public) // @ game+0x366df90
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_6F76ADDD43D26D021DD5E59D812AFF8B(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_6F76ADDD43D26D021DD5E59D812AFF8B // (Native|Public) // @ game+0x366e390
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_6557CA124593756D2574B3B272CB6834(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_6557CA124593756D2574B3B272CB6834 // (Native|Public) // @ game+0x366df10
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_468868974003B23CE1682999C11CAE51(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_468868974003B23CE1682999C11CAE51 // (Native|Public) // @ game+0x366e230
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_44087DD84F061722AC933CA6A2DE0C18(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_44087DD84F061722AC933CA6A2DE0C18 // (Native|Public) // @ game+0x366de30
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_0A41098949DDDF120B1CC6A763144F7D(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_TransitionResult_0A41098949DDDF120B1CC6A763144F7D // (Native|Public) // @ game+0x366e0d0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_BlendListByBool_AF93932E4A781C0FBAA399AA463CD4D3(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_BlendListByBool_AF93932E4A781C0FBAA399AA463CD4D3 // (Native|Public) // @ game+0x366e150
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_BlendListByBool_7C12117A43B505AD83123CAFBE98D1DE(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_BlendListByBool_7C12117A43B505AD83123CAFBE98D1DE // (Native|Public) // @ game+0x366e330
	void EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_BlendListByBool_265DF18442A7C1B06AA3388872FA35BA(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.EvaluateGraphExposedInputs_ExecuteUbergraph_OverlayABP_Skill_Duck_AnimGraphNode_BlendListByBool_265DF18442A7C1B06AA3388872FA35BA // (Native|Public) // @ game+0x366e1d0
	void BlueprintUpdateAnimation(float bpp__DeltaTimeX__pf); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.BlueprintUpdateAnimation // (Native|Event|Public) // @ game+0x366dda0
	void AnimNotify_SixDirRunF(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.AnimNotify_SixDirRunF // (Native|Public|BlueprintCallable) // @ game+0x366e2f0
	void AnimNotify_SixDirRunB(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.AnimNotify_SixDirRunB // (Native|Public|BlueprintCallable) // @ game+0x366e350
	void AnimNotify_OnEnterKeep(); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.AnimNotify_OnEnterKeep // (Native|Public|BlueprintCallable) // @ game+0x366e1f0
	void AnimGraph(struct FPoseLink& bpp__AnimGraph__pf); // Function OverlayABP_Skill_Duck.OverlayABP_Skill_Duck_C.AnimGraph // (Native|Public|HasOutParms|BlueprintCallable) // @ game+0x37c10b0
};

