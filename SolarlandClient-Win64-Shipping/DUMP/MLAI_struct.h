// Enum MLAI.EMLAIGameMode
enum class EMLAIGameMode : uint8 {
	None = 0,
	BattleRoyale = 1,
	EMLAIGameMode_MAX = 2
};

// ScriptStruct MLAI.FrequencyChecker
// Size: 0x0c (Inherited: 0x00)
struct FFrequencyChecker {
	float LastTime; // 0x00(0x04)
	float StartTime; // 0x04(0x04)
	float Interval; // 0x08(0x04)
};

// ScriptStruct MLAI.CCSAgentData
// Size: 0xc8 (Inherited: 0x0c)
struct FCCSAgentData : FBotAgentServiceData {
	char pad_C[0x4]; // 0x0c(0x04)
	struct FSenseActorList SenseActorList; // 0x10(0xb0)
	char pad_C0[0x8]; // 0xc0(0x08)
};

// ScriptStruct MLAI.SenseActorList
// Size: 0xb0 (Inherited: 0x00)
struct FSenseActorList {
	struct TArray<int32_t> DoorList; // 0x00(0x10)
	struct TArray<int32_t> ZiplineList; // 0x10(0x10)
	struct TArray<struct FItemSource> ItemList; // 0x20(0x10)
	struct TArray<int32_t> BoxList; // 0x30(0x10)
	struct TArray<int32_t> RespawnDevices; // 0x40(0x10)
	struct TArray<int32_t> SkywardDiveLaunchers; // 0x50(0x10)
	struct TArray<int32_t> ShieldUpgradeItemShops; // 0x60(0x10)
	struct TArray<int32_t> AirDropTreasureBoxes; // 0x70(0x10)
	struct TArray<int32_t> TacticalTreasureBoxes; // 0x80(0x10)
	struct TArray<int32_t> SummonTowers; // 0x90(0x10)
	int32_t ClosestExpSpring; // 0xa0(0x04)
	int32_t InteractItem; // 0xa4(0x04)
	char pad_A8[0x8]; // 0xa8(0x08)
};

// ScriptStruct MLAI.ItemSource
// Size: 0x30 (Inherited: 0x00)
struct FItemSource {
	int64_t ItemID; // 0x00(0x08)
	int64_t ItemThisID; // 0x08(0x08)
	struct FVector ItemLocation; // 0x10(0x0c)
	char pad_1C[0x4]; // 0x1c(0x04)
	struct AActor* ItemBox; // 0x20(0x08)
	bool bPickedUp; // 0x28(0x01)
	char pad_29[0x3]; // 0x29(0x03)
	enum class EItemType ItemType; // 0x2c(0x04)
};

// ScriptStruct MLAI.PlayerTeammateData
// Size: 0x10 (Inherited: 0x00)
struct FPlayerTeammateData {
	struct ASolarPlayerController* PlayerController; // 0x00(0x08)
	char pad_8[0x8]; // 0x08(0x08)
};

// ScriptStruct MLAI.AgentDataNG
// Size: 0x0c (Inherited: 0x0c)
struct FAgentDataNG : FBotAgentServiceData {
};

// ScriptStruct MLAI.MLAIInfo
// Size: 0x20 (Inherited: 0x00)
struct FMLAIInfo {
	struct FName AIType; // 0x00(0x08)
	struct FString MLAIIP; // 0x08(0x10)
	int32_t MLAIPort; // 0x18(0x04)
	char pad_1C[0x4]; // 0x1c(0x04)
};

