// DynamicClass ABP_Buddy_Collect_Base.ABP_Buddy_Collect_Base_C
// Size: 0x630 (Inherited: 0x340)
struct UABP_Buddy_Collect_Base_C : UCollectBuddyAnimInstance {
	struct FAnimNode_Root AnimGraphNode_Root; // 0x340(0x30)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2; // 0x370(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult; // 0x398(0x28)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2; // 0x3c0(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_2; // 0x448(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer; // 0x478(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult; // 0x500(0x30)
	struct FAnimNode_StateMachine AnimGraphNode_StateMachine; // 0x530(0xb0)
	struct TArray<struct UAnimSequenceBase*> IdleShowList; // 0x5e0(0x10)
	struct UAnimSequenceBase* IdleAnim; // 0x5f0(0x08)
	int32_t MaxStartTime; // 0x5f8(0x04)
	int32_t MinStartTime; // 0x5fc(0x04)
	int32_t StartIdleShowTime; // 0x600(0x04)
	char pad_604[0x4]; // 0x604(0x04)
	struct UAnimSequenceBase* CurIdleShow; // 0x608(0x08)
	int32_t CurIdleLoopTime; // 0x610(0x04)
	bool CanEnterIdleShow; // 0x614(0x01)
	bool PlayIdleShow; // 0x615(0x01)
	char pad_616[0x2]; // 0x616(0x02)
	struct FDelegate K2Node_CreateDelegate_OutputDelegate; // 0x618(0x10)
	char pad_628[0x8]; // 0x628(0x08)

	void UpdateRandomStartIdleShowTime(); // Function ABP_Buddy_Collect_Base.ABP_Buddy_Collect_Base_C.UpdateRandomStartIdleShowTime // (Native|Public|BlueprintCallable) // @ game+0x366e1d0
	void UpdateRandomCurIdleShow(); // Function ABP_Buddy_Collect_Base.ABP_Buddy_Collect_Base_C.UpdateRandomCurIdleShow // (Native|Public|BlueprintCallable) // @ game+0x366e150
	void TimerTick(); // Function ABP_Buddy_Collect_Base.ABP_Buddy_Collect_Base_C.TimerTick // (Native|Public|BlueprintCallable) // @ game+0x366e350
	void PlayIdleShowAnim(); // Function ABP_Buddy_Collect_Base.ABP_Buddy_Collect_Base_C.PlayIdleShowAnim // (Native|Event|Public) // @ game+0x3674750
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Buddy_Collect_Base_AnimGraphNode_TransitionResult_BB7CACF94FD2ABD0257C7787E1937E74(); // Function ABP_Buddy_Collect_Base.ABP_Buddy_Collect_Base_C.EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Buddy_Collect_Base_AnimGraphNode_TransitionResult_BB7CACF94FD2ABD0257C7787E1937E74 // (Native|Public) // @ game+0x366e1f0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Buddy_Collect_Base_AnimGraphNode_TransitionResult_567FA22B4E35801834533087BDEE6ACB(); // Function ABP_Buddy_Collect_Base.ABP_Buddy_Collect_Base_C.EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Buddy_Collect_Base_AnimGraphNode_TransitionResult_567FA22B4E35801834533087BDEE6ACB // (Native|Public) // @ game+0x366deb0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Buddy_Collect_Base_AnimGraphNode_SequencePlayer_DF76A8B4401DFAECD09E80B613C06CD8(); // Function ABP_Buddy_Collect_Base.ABP_Buddy_Collect_Base_C.EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Buddy_Collect_Base_AnimGraphNode_SequencePlayer_DF76A8B4401DFAECD09E80B613C06CD8 // (Native|Public) // @ game+0x366ded0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Buddy_Collect_Base_AnimGraphNode_SequencePlayer_4214C369487C5DA7141CB8B9F28EAC36(); // Function ABP_Buddy_Collect_Base.ABP_Buddy_Collect_Base_C.EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Buddy_Collect_Base_AnimGraphNode_SequencePlayer_4214C369487C5DA7141CB8B9F28EAC36 // (Native|Public) // @ game+0x366de70
	void BlueprintInitializeAnimation(); // Function ABP_Buddy_Collect_Base.ABP_Buddy_Collect_Base_C.BlueprintInitializeAnimation // (Native|Event|Public) // @ game+0x366de90
	void BlueprintBeginPlay(); // Function ABP_Buddy_Collect_Base.ABP_Buddy_Collect_Base_C.BlueprintBeginPlay // (Native|Event|Public) // @ game+0x366e2f0
	void AnimNotify_IdleShowEnd(); // Function ABP_Buddy_Collect_Base.ABP_Buddy_Collect_Base_C.AnimNotify_IdleShowEnd // (Native|Public|BlueprintCallable) // @ game+0x366e390
	void AnimNotify_ExitIdleLoop(); // Function ABP_Buddy_Collect_Base.ABP_Buddy_Collect_Base_C.AnimNotify_ExitIdleLoop // (Native|Public|BlueprintCallable) // @ game+0x366def0
	void AnimGraph(struct FPoseLink& bpp__AnimGraph__pf); // Function ABP_Buddy_Collect_Base.ABP_Buddy_Collect_Base_C.AnimGraph // (Native|Public|HasOutParms|BlueprintCallable) // @ game+0x3674570
};

