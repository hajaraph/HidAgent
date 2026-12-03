// BlueprintGeneratedClass BP_ConfigSave.BP_ConfigSave_C
// Size: 0x18c (Inherited: 0x28)
struct UBP_ConfigSave_C : USaveGame {
	bool bEnableAiTeammate; // 0x28(0x01)
	bool bEnableCustomRoom; // 0x29(0x01)
	char pad_2A[0x6]; // 0x2a(0x06)
	struct FCustomRoomData CustomRoomConfig; // 0x30(0x150)
	int32_t DebugGroupID; // 0x180(0x04)
	int32_t DebugModeID; // 0x184(0x04)
	int32_t DebugRuleID; // 0x188(0x04)
};

