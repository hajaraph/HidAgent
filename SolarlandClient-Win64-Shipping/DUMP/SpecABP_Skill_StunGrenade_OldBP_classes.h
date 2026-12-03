// AnimBlueprintGeneratedClass SpecABP_Skill_StunGrenade_OldBP.SpecABP_Skill_StunGrenade_OldBP_C
// Size: 0xe20 (Inherited: 0x3f0)
struct USpecABP_Skill_StunGrenade_OldBP_C : USolarSpecABP_Skill {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x3f0(0x08)
	struct FAnimNode_Root AnimGraphNode_Root_2; // 0x3f8(0x30)
	struct FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose; // 0x428(0x78)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose_3; // 0x4a0(0xc0)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2; // 0x560(0x88)
	struct FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer; // 0x5e8(0x88)
	struct FAnimNode_ModifyCurve AnimGraphNode_ModifyCurve; // 0x670(0x58)
	struct FAnimNode_LayeredBoneBlend AnimGraphNode_LayeredBoneBlend; // 0x6c8(0xc8)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_10; // 0x790(0x28)
	struct FAnimNode_CurveBlend AnimGraphNode_CurveBlend; // 0x7b8(0x58)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_9; // 0x810(0x28)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose_2; // 0x838(0xc0)
	struct FAnimNode_TwoWayBlend AnimGraphNode_TwoWayBlend_3; // 0x8f8(0xd0)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_8; // 0x9c8(0x28)
	struct FAnimNode_BlendListByEnum AnimGraphNode_BlendListByEnum; // 0x9f0(0x88)
	struct FAnimNode_TwoWayBlend AnimGraphNode_TwoWayBlend_2; // 0xa78(0xd0)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_7; // 0xb48(0x28)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_6; // 0xb70(0x28)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_5; // 0xb98(0x28)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_4; // 0xbc0(0x28)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_3; // 0xbe8(0x28)
	struct FAnimNode_TwoWayBlend AnimGraphNode_TwoWayBlend; // 0xc10(0xd0)
	struct FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose; // 0xce0(0xc0)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_2; // 0xda0(0x28)
	struct FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose; // 0xdc8(0x28)
	struct FAnimNode_Root AnimGraphNode_Root; // 0xdf0(0x30)

	void SkillAnimationLayer(struct FPoseLink BasePose, struct FPoseLink& SkillAnimationLayer); // Function SpecABP_Skill_StunGrenade_OldBP.SpecABP_Skill_StunGrenade_OldBP_C.SkillAnimationLayer // (HasOutParms|BlueprintCallable) // @ game+0x5764a50
	void AnimGraph(struct FPoseLink& AnimGraph); // Function SpecABP_Skill_StunGrenade_OldBP.SpecABP_Skill_StunGrenade_OldBP_C.AnimGraph // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_StunGrenade_OldBP_AnimGraphNode_TwoWayBlend_F7DF778E407524CD7B98738A934104E0(); // Function SpecABP_Skill_StunGrenade_OldBP.SpecABP_Skill_StunGrenade_OldBP_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_StunGrenade_OldBP_AnimGraphNode_TwoWayBlend_F7DF778E407524CD7B98738A934104E0 // (BlueprintEvent) // @ game+0x5764a50
	void EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_StunGrenade_OldBP_AnimGraphNode_TwoWayBlend_1A3FC2D845FB0C8FBB2CAB85B4C50C73(); // Function SpecABP_Skill_StunGrenade_OldBP.SpecABP_Skill_StunGrenade_OldBP_C.EvaluateGraphExposedInputs_ExecuteUbergraph_SpecABP_Skill_StunGrenade_OldBP_AnimGraphNode_TwoWayBlend_1A3FC2D845FB0C8FBB2CAB85B4C50C73 // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_SpecABP_Skill_StunGrenade_OldBP(int32_t EntryPoint); // Function SpecABP_Skill_StunGrenade_OldBP.SpecABP_Skill_StunGrenade_OldBP_C.ExecuteUbergraph_SpecABP_Skill_StunGrenade_OldBP // (Final|UbergraphFunction) // @ game+0x5764a50
};

