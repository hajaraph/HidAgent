// DynamicClass Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C
// Size: 0x5f20 (Inherited: 0x440)
struct UAnim_LobbyCharacter_Default_C : USolarLobbyAnimInstance {
	char pad_440[0x8]; // 0x440(0x08)
	struct FAnimNode_Root AnimGraphNode_Root_3; // 0x448(0x30)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose_2; // 0x478(0x78)
	struct FAnimNode_Root AnimGraphNode_Root_2; // 0x4f0(0x30)
	struct FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_6; // 0x520(0xce0)
	struct FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace; // 0x1200(0x20)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose; // 0x1220(0x78)
	struct FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace; // 0x1298(0x20)
	char pad_12B8[0x8]; // 0x12b8(0x08)
	struct FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_5; // 0x12c0(0xce0)
	struct FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_4; // 0x1fa0(0xce0)
	struct FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_3; // 0x2c80(0xce0)
	struct FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics_2; // 0x3960(0xce0)
	struct FAnimNode_KawaiiPhysics AnimGraphNode_KawaiiPhysics; // 0x4640(0xce0)
	struct FAnimNode_Root AnimGraphNode_Root; // 0x5320(0x30)
	struct FAnimNode_Slot AnimGraphNode_Slot_2; // 0x5350(0x48)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_9; // 0x5398(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_8; // 0x53c0(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_7; // 0x53e8(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_6; // 0x5410(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_5; // 0x5438(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_4; // 0x5460(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3; // 0x5488(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2; // 0x54b0(0x28)
	struct FAnimNode_TransitionResult AnimGraphNode_TransitionResult; // 0x54d8(0x28)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_6; // 0x5500(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_5; // 0x5588(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_5; // 0x55b8(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_4; // 0x5640(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4; // 0x5670(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_3; // 0x56f8(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3; // 0x5728(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult_2; // 0x57b0(0x30)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2; // 0x57e0(0x88)
	struct FAnimNode_StateResult AnimGraphNode_StateResult; // 0x5868(0x30)
	struct FAnimNode_StateMachine AnimGraphNode_StateMachine; // 0x5898(0xb0)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer; // 0x5948(0x88)
	struct FAnimNode_TwoWayBlend AnimGraphNode_TwoWayBlend; // 0x59d0(0xd0)
	struct FAnimNode_LinkedAnimLayer AnimGraphNode_LinkedAnimLayer_2; // 0x5aa0(0xc0)
	struct FAnimNode_LinkedAnimLayer AnimGraphNode_LinkedAnimLayer; // 0x5b60(0xc0)
	struct FAnimNode_Slot AnimGraphNode_Slot; // 0x5c20(0x48)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose; // 0x5c68(0xc0)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose; // 0x5d28(0x28)
	struct UAnimSequenceBase* CurIdleShow; // 0x5d50(0x08)
	struct TArray<struct UAnimSequenceBase*> IdleShowList; // 0x5d58(0x10)
	bool ShouldPlayShow; // 0x5d68(0x01)
	char pad_5D69[0x3]; // 0x5d69(0x03)
	float ShowCDTime; // 0x5d6c(0x04)
	struct FTimerHandle IdleShowCD; // 0x5d70(0x08)
	int32_t MaxNum; // 0x5d78(0x04)
	bool CharacterCanBeLooked; // 0x5d7c(0x01)
	char pad_5D7D[0x3]; // 0x5d7d(0x03)
	struct APawn* Pawn; // 0x5d80(0x08)
	struct UAnimSequenceBase* TurnToCloseShotAnim; // 0x5d88(0x08)
	struct UAnimSequenceBase* TurnToIdleAnim; // 0x5d90(0x08)
	struct UAnimSequenceBase* CloseShotIdleAnim; // 0x5d98(0x08)
	bool bHasTurnToCloseShotAnim; // 0x5da0(0x01)
	bool bHasTurnToIdleAnim; // 0x5da1(0x01)
	bool bHasCloseShotAnim; // 0x5da2(0x01)
	char pad_5DA3[0x5]; // 0x5da3(0x05)
	struct UPhysicsAsset* PhysicsAssetForCollision; // 0x5da8(0x08)
	struct FKawaiiPhysicsSettings Type5OverridePhysicsSetting; // 0x5db0(0x24)
	char pad_5DD4[0x4]; // 0x5dd4(0x04)
	struct ASolarLobbyCharacter* Character; // 0x5dd8(0x08)
	struct TArray<float> PhysicsAlpha; // 0x5de0(0x10)
	struct UAnimInstance* PhysicsAnimIns; // 0x5df0(0x08)
	struct TArray<struct FName> CallFunc_GetActiveCurveNames_OutNames; // 0x5df8(0x10)
	float Temp_float_Variable; // 0x5e08(0x04)
	int32_t Temp_int_Array_Index_Variable; // 0x5e0c(0x04)
	struct FKawaiiPhysicsSettings K2Node_MakeStruct_KawaiiPhysicsSettings; // 0x5e10(0x24)
	struct FKawaiiPhysicsSettings K2Node_MakeStruct_KawaiiPhysicsSettings_2; // 0x5e34(0x24)
	struct FKawaiiPhysicsSettings K2Node_MakeStruct_KawaiiPhysicsSettings_3; // 0x5e58(0x24)
	struct FKawaiiPhysicsSettings K2Node_MakeStruct_KawaiiPhysicsSettings_4; // 0x5e7c(0x24)
	struct FKawaiiPhysicsSettings K2Node_MakeStruct_KawaiiPhysicsSettings_5; // 0x5ea0(0x24)
	int32_t Temp_int_Loop_Counter_Variable; // 0x5ec4(0x04)
	float K2Node_Event_DeltaTimeX; // 0x5ec8(0x04)
	bool K2Node_Event_IsVisible; // 0x5ecc(0x01)
	char pad_5ECD[0x3]; // 0x5ecd(0x03)
	struct ASolarLobbyCharacter* K2Node_DynamicCast_AsSolar_Lobby_Character; // 0x5ed0(0x08)
	bool K2Node_DynamicCast_bSuccess; // 0x5ed8(0x01)
	char pad_5ED9[0x7]; // 0x5ed9(0x07)
	struct ASolarCharacter* K2Node_DynamicCast_AsSolar_Character; // 0x5ee0(0x08)
	bool K2Node_DynamicCast_bSuccess_2; // 0x5ee8(0x01)
	char pad_5EE9[0x7]; // 0x5ee9(0x07)
	struct ASolarLobbyCharacter* K2Node_DynamicCast_AsSolar_Lobby_Character_2; // 0x5ef0(0x08)
	bool K2Node_DynamicCast_bSuccess_3; // 0x5ef8(0x01)
	char pad_5EF9[0x7]; // 0x5ef9(0x07)
	struct TArray<struct FName> K2Node_MakeArray_Array; // 0x5f00(0x10)
	struct FName CallFunc_Array_Get_Item; // 0x5f10(0x08)
	char pad_5F18[0x8]; // 0x5f18(0x08)

	void TurntablePhysics(struct FPoseLink bpp__InPose__pf, struct FPoseLink& bpp__TurntablePhysics__pf); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.TurntablePhysics // (Native|Public|HasOutParms|BlueprintCallable) // @ game+0x376e290
	void TurnTable_AnimLayer_forOverride(struct FPoseLink bpp__InPose__pf, struct FPoseLink& bpp__TurnTable_AnimLayer_forOverride__pf); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.TurnTable_AnimLayer_forOverride // (Native|Event|Public|HasOutParms|BlueprintCallable) // @ game+0x376e190
	void SetCharacterCanBeLooked(bool bpp__IsVisible__pf); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.SetCharacterCanBeLooked // (Native|Event|Public) // @ game+0x376e100
	void Rand Idle Show BP(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.Rand Idle Show BP // (Native|Public|BlueprintCallable) // @ game+0x366e050
	void RandIdleShow(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.RandIdleShow // (Native|Event|Public) // @ game+0x366e390
	void PlayIdleShow(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.PlayIdleShow // (Native|Public|BlueprintCallable) // @ game+0x366deb0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TwoWayBlend_1324C6B947749553DBAB488CF6FFAA1D(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TwoWayBlend_1324C6B947749553DBAB488CF6FFAA1D // (Native|Public) // @ game+0x366e330
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_F1E040974FF0729969680E895309218E(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_F1E040974FF0729969680E895309218E // (Native|Public) // @ game+0x366e150
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_EFF864F2415FFE7C85667C9B1A0CC213(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_EFF864F2415FFE7C85667C9B1A0CC213 // (Native|Public) // @ game+0x366e370
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_EAC143684A65ABCA6C28CE9C2765390D(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_EAC143684A65ABCA6C28CE9C2765390D // (Native|Public) // @ game+0x366e1d0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_A17F407448F3C0AC69BB38885ECF8A14(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_A17F407448F3C0AC69BB38885ECF8A14 // (Native|Public) // @ game+0x366e090
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_91AB0B2E43FDD2622D11D4823EEDD73C(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_91AB0B2E43FDD2622D11D4823EEDD73C // (Native|Public) // @ game+0x366e1b0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_83428A434CA2B7B3D51A42948C5E0354(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_83428A434CA2B7B3D51A42948C5E0354 // (Native|Public) // @ game+0x366e430
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_6C1201B94AEF6379D80462925B63D670(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_6C1201B94AEF6379D80462925B63D670 // (Native|Public) // @ game+0x366e110
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_2E3153EC42E8473A104FEF9A66F63AA3(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_2E3153EC42E8473A104FEF9A66F63AA3 // (Native|Public) // @ game+0x366e0b0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_1A7FF6B34B1671CDCBD519B17D96D0FA(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_TransitionResult_1A7FF6B34B1671CDCBD519B17D96D0FA // (Native|Public) // @ game+0x366e230
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_SequencePlayer_D129D66148A76FE8404F6BB53C41B2F5(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_SequencePlayer_D129D66148A76FE8404F6BB53C41B2F5 // (Native|Public) // @ game+0x366de30
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_SequencePlayer_9F92E37E45D0DB25B7813584454F8BDC(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_SequencePlayer_9F92E37E45D0DB25B7813584454F8BDC // (Native|Public) // @ game+0x366e0d0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_SequencePlayer_8F8046714AA0A8276EC35FB1CD0F037A(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_SequencePlayer_8F8046714AA0A8276EC35FB1CD0F037A // (Native|Public) // @ game+0xafc3f0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_SequencePlayer_75A83BF149711496F87894A723727941(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_SequencePlayer_75A83BF149711496F87894A723727941 // (Native|Public) // @ game+0x366e070
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_SequencePlayer_65FFB4A54208D6ED964E0E8E4429102D(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_SequencePlayer_65FFB4A54208D6ED964E0E8E4429102D // (Native|Public) // @ game+0x103cdf0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_SequencePlayer_59385DFF449B7E2D6F63B391685A8DF2(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_SequencePlayer_59385DFF449B7E2D6F63B391685A8DF2 // (Native|Public) // @ game+0x103ce10
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_KawaiiPhysics_EAB295BA497A266DCD99F3B45508AA69(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_KawaiiPhysics_EAB295BA497A266DCD99F3B45508AA69 // (Native|Public) // @ game+0x366df90
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_KawaiiPhysics_C35FE07740449DEAC44385B7556C6CA2(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_KawaiiPhysics_C35FE07740449DEAC44385B7556C6CA2 // (Native|Public) // @ game+0x103ce30
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_KawaiiPhysics_C2197A5F4BE1CBB67B361FA2F21AB905(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_KawaiiPhysics_C2197A5F4BE1CBB67B361FA2F21AB905 // (Native|Public) // @ game+0x103ce50
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_KawaiiPhysics_8BFE774445BE47063A84D4B9C423F039(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_KawaiiPhysics_8BFE774445BE47063A84D4B9C423F039 // (Native|Public) // @ game+0x366dfd0
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_KawaiiPhysics_5A6F97D7456E1D045D71858E6DDC7A7C(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_KawaiiPhysics_5A6F97D7456E1D045D71858E6DDC7A7C // (Native|Public) // @ game+0x366df10
	void EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_KawaiiPhysics_35CABFA34639BDDDF600E591808331E0(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.EvaluateGraphExposedInputs_ExecuteUbergraph_Anim_LobbyCharacter_Default_AnimGraphNode_KawaiiPhysics_35CABFA34639BDDDF600E591808331E0 // (Native|Public) // @ game+0xafba70
	void BlueprintUpdateAnimation(float bpp__DeltaTimeX__pf); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.BlueprintUpdateAnimation // (Native|Event|Public) // @ game+0x3748a60
	void BlueprintInitializeAnimation(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.BlueprintInitializeAnimation // (Native|Event|Public) // @ game+0x366def0
	void BlueprintBeginPlay(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.BlueprintBeginPlay // (Native|Event|Public) // @ game+0x366e1f0
	void AnimNotify_IdleShowStart(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.AnimNotify_IdleShowStart // (Native|Public|BlueprintCallable) // @ game+0x366de70
	void AnimNotify_IdleShowFinish(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.AnimNotify_IdleShowFinish // (Native|Public|BlueprintCallable) // @ game+0x366e350
	void AnimNotify_IdleAnimStart(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.AnimNotify_IdleAnimStart // (Native|Public|BlueprintCallable) // @ game+0x366de90
	void AnimNotify_IdleAnimFinished(); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.AnimNotify_IdleAnimFinished // (Native|Public|BlueprintCallable) // @ game+0x3674750
	void AnimGraph(struct FPoseLink& bpp__AnimGraph__pf); // Function Anim_LobbyCharacter_Default.Anim_LobbyCharacter_Default_C.AnimGraph // (Native|Public|HasOutParms|BlueprintCallable) // @ game+0x376e060
};

