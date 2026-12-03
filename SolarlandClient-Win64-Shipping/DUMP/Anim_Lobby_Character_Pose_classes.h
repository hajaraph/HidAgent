// DynamicClass Anim_Lobby_Character_Pose.Anim_Lobby_Character_Pose_C
// Size: 0x870 (Inherited: 0x330)
struct UAnim_Lobby_Character_Pose_C : USolarLobbyAnimInstancePose {
	struct FAnimNode_Root AnimGraphNode_Root; // 0x328(0x30)
	struct FAnimNode_TwoWayBlend AnimGraphNode_TwoWayBlend; // 0x358(0xd0)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2; // 0x428(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult; // 0x450(0x28)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3; // 0x478(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_3; // 0x500(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2; // 0x530(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_2; // 0x5b8(0x30)
	struct FAnimNode_StateMachine AnimGraphNode_StateMachine_2; // 0x5e8(0xb0)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer; // 0x698(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult; // 0x720(0x30)
	struct FAnimNode_StateMachine AnimGraphNode_StateMachine; // 0x750(0xb0)
	struct UAnimSequenceBase* ApearAnim; // 0x800(0x08)
	struct UAnimSequenceBase* IdleAnim; // 0x808(0x08)
	bool IsLobby; // 0x810(0x01)
	struct APawn* OwnerPawn; // 0x818(0x08)
	struct ASolarLobbyCharacter* K2Node_DynamicCast_AsBP_Solar_Lobby_Character; // 0x820(0x08)
	bool K2Node_DynamicCast_bSuccess; // 0x828(0x01)
	char pad_82A[0x2]; // 0x82a(0x02)
	float K2Node_Event_DeltaTimeX; // 0x82c(0x04)
	struct FDelegate K2Node_CreateDelegate_OutputDelegate; // 0x830(0x10)
	struct ASolarLobbyEntryCard* K2Node_DynamicCast_AsBP_Lobby_Entry_Card; // 0x840(0x08)
	bool K2Node_DynamicCast_bSuccess_2; // 0x848(0x01)
	char pad_849[0x7]; // 0x849(0x07)
	struct ASolarLobbyEntryCard* K2Node_DynamicCast_AsBP_Lobby_Entry_Card_2; // 0x850(0x08)
	bool K2Node_DynamicCast_bSuccess_3; // 0x858(0x01)
	char pad_859[0x7]; // 0x859(0x07)
	struct ASolarLobbyCharacter* K2Node_DynamicCast_AsSolar_Lobby_Character; // 0x860(0x08)
	bool K2Node_DynamicCast_bSuccess_4; // 0x868(0x01)
	char pad_869[0x7]; // 0x869(0x07)

	void RevertToIdleAnim(); // Function Anim_Lobby_Character_Pose.Anim_Lobby_Character_Pose_C.RevertToIdleAnim // (Native|Public|BlueprintCallable) // @ game+0x366def0
	void NewFunction_1(struct UObject* bpp__Object__pf); // Function Anim_Lobby_Character_Pose.Anim_Lobby_Character_Pose_C.NewFunction_1 // (Native|Public|BlueprintCallable) // @ game+0x3763700
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_Lobby_Character_Pose_AnimGraphNode_TransitionResult_CE01AB2A4EAE73DFB8B379B066841C25(); // Function Anim_Lobby_Character_Pose.Anim_Lobby_Character_Pose_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_Lobby_Character_Pose_AnimGraphNode_TransitionResult_CE01AB2A4EAE73DFB8B379B066841C25 // (Native|Public) // @ game+0x366e390
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_Lobby_Character_Pose_AnimGraphNode_TransitionResult_038E876D4E8703099A7909AB0BD8D631(); // Function Anim_Lobby_Character_Pose.Anim_Lobby_Character_Pose_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_Lobby_Character_Pose_AnimGraphNode_TransitionResult_038E876D4E8703099A7909AB0BD8D631 // (Native|Public) // @ game+0x366ded0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_Lobby_Character_Pose_AnimGraphNode_SequencePlayer_FBACB989487ABF8D73A25CBE1BF4BD9C(); // Function Anim_Lobby_Character_Pose.Anim_Lobby_Character_Pose_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_Lobby_Character_Pose_AnimGraphNode_SequencePlayer_FBACB989487ABF8D73A25CBE1BF4BD9C // (Native|Public) // @ game+0x366deb0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_Lobby_Character_Pose_AnimGraphNode_SequencePlayer_87C0765146616935205674AD23E81644(); // Function Anim_Lobby_Character_Pose.Anim_Lobby_Character_Pose_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_Lobby_Character_Pose_AnimGraphNode_SequencePlayer_87C0765146616935205674AD23E81644 // (Native|Public) // @ game+0x366de90
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_Lobby_Character_Pose_AnimGraphNode_SequencePlayer_59A285604E57A4202E408399AF923472(); // Function Anim_Lobby_Character_Pose.Anim_Lobby_Character_Pose_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_Lobby_Character_Pose_AnimGraphNode_SequencePlayer_59A285604E57A4202E408399AF923472 // (Native|Public) // @ game+0x366de70
	void BlueprintUpdateAnimation(float bpp__DeltaTimeX__pf); // Function Anim_Lobby_Character_Pose.Anim_Lobby_Character_Pose_C.BlueprintUpdateAnimation // (Native|Event|Public) // @ game+0x3763670
	void AnimNotify_OnPoseAnimFinished(); // Function Anim_Lobby_Character_Pose.Anim_Lobby_Character_Pose_C.AnimNotify_OnPoseAnimFinished // (Native|Public|BlueprintCallable) // @ game+0x3674750
	void AnimNotify_OnIdleAnimStart(); // Function Anim_Lobby_Character_Pose.Anim_Lobby_Character_Pose_C.AnimNotify_OnIdleAnimStart // (Native|Public|BlueprintCallable) // @ game+0x366e1f0
	void AnimNotify_OnApearAnimLeft(); // Function Anim_Lobby_Character_Pose.Anim_Lobby_Character_Pose_C.AnimNotify_OnApearAnimLeft // (Native|Public|BlueprintCallable) // @ game+0x366e350
	void AnimGraph(struct FPoseLink& bpp__AnimGraph__pf); // Function Anim_Lobby_Character_Pose.Anim_Lobby_Character_Pose_C.AnimGraph // (Native|Public|HasOutParms|BlueprintCallable) // @ game+0x37635d0
};

