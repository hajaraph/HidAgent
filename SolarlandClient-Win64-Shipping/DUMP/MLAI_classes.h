// Class MLAI.AIServiceManager
// Size: 0x108 (Inherited: 0xd8)
struct UAIServiceManager : USolarRemoteAgentService {
	char pad_D8[0x10]; // 0xd8(0x10)
	struct FString IP; // 0xe8(0x10)
	int32_t Port; // 0xf8(0x04)
	char pad_FC[0xc]; // 0xfc(0x0c)
};

// Class MLAI.AIServiceManagerCCS
// Size: 0x400 (Inherited: 0x108)
struct UAIServiceManagerCCS : UAIServiceManager {
	int32_t connectionIdGameServer; // 0x108(0x04)
	char pad_10C[0x4]; // 0x10c(0x04)
	struct TMap<uint32_t, struct FPlayerTeammateData> TeammateData; // 0x110(0x50)
	char pad_160[0x18]; // 0x160(0x18)
	struct ATcpSocketConnection* TcpClient; // 0x178(0x08)
	char pad_180[0xa8]; // 0x180(0xa8)
	struct TMap<int32_t, struct ASolarInteractiveDoorBase*> SavedDoors; // 0x228(0x50)
	char pad_278[0x10]; // 0x278(0x10)
	struct TMap<int32_t, struct AActor*> SavedZiplines; // 0x288(0x50)
	char pad_2D8[0x30]; // 0x2d8(0x30)
	struct TMap<int32_t, struct AActor*> ObstacleItems; // 0x308(0x50)
	char pad_358[0x30]; // 0x358(0x30)
	struct TMap<int32_t, struct ASolarExpSpringPointSpawner*> ExpSpringMap; // 0x388(0x50)
	char pad_3D8[0x28]; // 0x3d8(0x28)

	void OnMessageReceived(int32_t ConnectionId, struct TArray<char>& Message); // Function MLAI.AIServiceManagerCCS.OnMessageReceived // (Final|Native|Protected|HasOutParms) // @ game+0x3aee710
	void OnDisconnected(int32_t ConnectionId); // Function MLAI.AIServiceManagerCCS.OnDisconnected // (Final|Native|Protected) // @ game+0x3aee680
	void OnConnected(int32_t ConnectionId); // Function MLAI.AIServiceManagerCCS.OnConnected // (Final|Native|Protected) // @ game+0x3aee5f0
	void OnCharacterDead(struct ASolarCharacter* DeathCharacter); // Function MLAI.AIServiceManagerCCS.OnCharacterDead // (Final|Native|Private) // @ game+0x3aee560
	void OnAfterUpdateDataByDamage(struct FSolarPointDamageEvent& DamageEvent, struct ASolarCharacter* DamageSufffer, float ActualDamage, float PlayerDamage, struct AController* EventInstigator, struct AActor* DamageCauser); // Function MLAI.AIServiceManagerCCS.OnAfterUpdateDataByDamage // (Final|Native|Private|HasOutParms) // @ game+0x3aee330
};

// Class MLAI.AIServiceManagerNG
// Size: 0x19208 (Inherited: 0x108)
struct UAIServiceManagerNG : UAIServiceManager {
	char pad_108[0x19100]; // 0x108(0x19100)
};

// Class MLAI.MLAISubsystem
// Size: 0x50 (Inherited: 0x30)
struct UMLAISubsystem : UWorldSubsystem {
	char pad_30[0x20]; // 0x30(0x20)
};

// Class MLAI.MLReplayDataCollectSubsystem
// Size: 0x90 (Inherited: 0x30)
struct UMLReplayDataCollectSubsystem : UWorldSubsystem {
	struct TMap<struct ASolarCharacter*, struct ASolarBotAIController*> ProxyMap; // 0x30(0x50)
	char pad_80[0x8]; // 0x80(0x08)
	struct UAIServiceManagerNG* CollectorAgentService; // 0x88(0x08)

	void OnReplayPlayingStarted(); // Function MLAI.MLReplayDataCollectSubsystem.OnReplayPlayingStarted // (Final|Native|Public) // @ game+0x3aee800
};

