// DynamicClass ABP_MCP_Skill_DuckRollingMesh.ABP_MCP_Skill_DuckRollingMesh_C
// Size: 0x530 (Inherited: 0x330)
struct UABP_MCP_Skill_DuckRollingMesh_C : UAnimInstance {
	struct FAnimNode_Root AnimGraphNode_Root; // 0x328(0x30)
	struct FAnimNode_Slot AnimGraphNode_Slot; // 0x358(0x48)
	struct FAnimNode_ModifyBone AnimGraphNode_ModifyBone; // 0x3a0(0x110)
	struct FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace; // 0x4b0(0x20)
	struct FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace; // 0x4d0(0x20)
	int32_t PoseIndex; // 0x4f0(0x04)
	struct FRotator BoneRotation; // 0x4f4(0x0c)
	float RootOffsetZ; // 0x500(0x04)
	float K2Node_Event_DeltaTimeX; // 0x504(0x04)
	struct ASolarCharacter* K2Node_DynamicCast_AsSolar_Character; // 0x508(0x08)
	bool K2Node_DynamicCast_bSuccess; // 0x510(0x01)
	struct UDuckRollingMeshComponent* K2Node_DynamicCast_AsB_Duck_Rolling_Mesh_Component; // 0x518(0x08)
	bool K2Node_DynamicCast_bSuccess_2; // 0x520(0x01)
	char pad_522[0xe]; // 0x522(0x0e)

	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_MCP_Skill_DuckRollingMesh_AnimGraphNode_ModifyBone_91AEC0A84734F98DAFCF6A96BF96E989(); // Function ABP_MCP_Skill_DuckRollingMesh.ABP_MCP_Skill_DuckRollingMesh_C.EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_MCP_Skill_DuckRollingMesh_AnimGraphNode_ModifyBone_91AEC0A84734F98DAFCF6A96BF96E989 // (Native|Public) // @ game+0x366def0
	void BlueprintUpdateAnimation(float bpp__DeltaTimeX__pf); // Function ABP_MCP_Skill_DuckRollingMesh.ABP_MCP_Skill_DuckRollingMesh_C.BlueprintUpdateAnimation // (Native|Event|Public) // @ game+0x366dda0
	void AnimGraph(struct FPoseLink& bpp__AnimGraph__pf); // Function ABP_MCP_Skill_DuckRollingMesh.ABP_MCP_Skill_DuckRollingMesh_C.AnimGraph // (Native|Public|HasOutParms|BlueprintCallable) // @ game+0x368e9e0
};

