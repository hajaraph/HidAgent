// Class ReplicationGraph.ReplicationGraph
// Size: 0x620 (Inherited: 0x28)
struct UReplicationGraph : UReplicationDriver {
	struct UNetReplicationGraphConnection* ReplicationConnectionManagerClass; // 0x28(0x08)
	struct UNetDriver* NetDriver; // 0x30(0x08)
	struct TArray<struct UNetReplicationGraphConnection*> Connections; // 0x38(0x10)
	struct TArray<struct UNetReplicationGraphConnection*> PendingConnections; // 0x48(0x10)
	struct TMap<struct UNetConnection*, struct UNetReplicationGraphConnection*> ConnectionToConnectionManager; // 0x58(0x50)
	char pad_A8[0x40]; // 0xa8(0x40)
	struct TArray<struct UReplicationGraphNode*> GlobalGraphNodes; // 0xe8(0x10)
	struct TArray<struct UReplicationGraphNode*> PrepareForReplicationNodes; // 0xf8(0x10)
	struct TArray<struct UReplicationGraphNode*> PostReplicateNodes; // 0x108(0x10)
	char pad_118[0x480]; // 0x118(0x480)
	struct TMap<struct UNetConnection*, struct FClassExtraReplicatedInfo> ConnectionInfos; // 0x598(0x50)
	char pad_5E8[0x38]; // 0x5e8(0x38)
};

// Class ReplicationGraph.BasicReplicationGraph
// Size: 0x650 (Inherited: 0x620)
struct UBasicReplicationGraph : UReplicationGraph {
	struct UReplicationGraphNode_GridSpatialization2D* GridNode; // 0x618(0x08)
	struct UReplicationGraphNode_ActorList* AlwaysRelevantNode; // 0x620(0x08)
	struct TArray<struct FConnectionAlwaysRelevantNodePair> AlwaysRelevantForConnectionList; // 0x628(0x10)
	struct TArray<struct AActor*> ActorsWithoutNetConnection; // 0x638(0x10)
};

// Class ReplicationGraph.ReplicationGraphNode
// Size: 0x50 (Inherited: 0x28)
struct UReplicationGraphNode : UObject {
	struct TArray<struct UReplicationGraphNode*> AllChildNodes; // 0x28(0x10)
	char pad_38[0x18]; // 0x38(0x18)
};

// Class ReplicationGraph.ReplicationGraphNode_ActorList
// Size: 0xd0 (Inherited: 0x50)
struct UReplicationGraphNode_ActorList : UReplicationGraphNode {
	char pad_50[0x80]; // 0x50(0x80)
};

// Class ReplicationGraph.ReplicationGraphNode_ActorListFrequencyBuckets
// Size: 0x108 (Inherited: 0x50)
struct UReplicationGraphNode_ActorListFrequencyBuckets : UReplicationGraphNode {
	char pad_50[0xb8]; // 0x50(0xb8)
};

// Class ReplicationGraph.ReplicationGraphNode_DynamicSpatialFrequency
// Size: 0x100 (Inherited: 0xd0)
struct UReplicationGraphNode_DynamicSpatialFrequency : UReplicationGraphNode_ActorList {
	char pad_D0[0x30]; // 0xd0(0x30)
};

// Class ReplicationGraph.ReplicationGraphNode_ConnectionDormancyNode
// Size: 0x150 (Inherited: 0xd0)
struct UReplicationGraphNode_ConnectionDormancyNode : UReplicationGraphNode_ActorList {
	char pad_D0[0x80]; // 0xd0(0x80)
};

// Class ReplicationGraph.ReplicationGraphNode_DormancyNode
// Size: 0xe0 (Inherited: 0xd0)
struct UReplicationGraphNode_DormancyNode : UReplicationGraphNode_ActorList {
	char pad_D0[0x10]; // 0xd0(0x10)
};

// Class ReplicationGraph.ReplicationGraphNode_GridCell
// Size: 0x130 (Inherited: 0xd0)
struct UReplicationGraphNode_GridCell : UReplicationGraphNode_ActorList {
	char pad_D0[0x40]; // 0xd0(0x40)
	struct UReplicationGraphNode* DynamicNode; // 0x110(0x08)
	struct UReplicationGraphNode_DormancyNode* DormancyNode; // 0x118(0x08)
	struct UReplicationGraphNode_ActorListFrequencyBuckets* LowFrequencyNode; // 0x120(0x08)
	char pad_128[0x8]; // 0x128(0x08)
};

// Class ReplicationGraph.ReplicationGraphNode_GridSpatialization2D
// Size: 0x2e0 (Inherited: 0x50)
struct UReplicationGraphNode_GridSpatialization2D : UReplicationGraphNode {
	char pad_50[0x290]; // 0x50(0x290)
};

// Class ReplicationGraph.ReplicationGraphNode_AlwaysRelevant
// Size: 0x68 (Inherited: 0x50)
struct UReplicationGraphNode_AlwaysRelevant : UReplicationGraphNode {
	struct UReplicationGraphNode* ChildNode; // 0x50(0x08)
	char pad_58[0x10]; // 0x58(0x10)
};

// Class ReplicationGraph.ReplicationGraphNode_AlwaysRelevant_ForConnection
// Size: 0xf0 (Inherited: 0xd0)
struct UReplicationGraphNode_AlwaysRelevant_ForConnection : UReplicationGraphNode_ActorList {
	char pad_D0[0x10]; // 0xd0(0x10)
	struct TArray<struct FAlwaysRelevantActorInfo> PastRelevantActors; // 0xe0(0x10)
};

// Class ReplicationGraph.ReplicationGraphNode_TearOff_ForConnection
// Size: 0x70 (Inherited: 0x50)
struct UReplicationGraphNode_TearOff_ForConnection : UReplicationGraphNode {
	struct TArray<struct FTearOffActorInfo> TearOffActors; // 0x50(0x10)
	char pad_60[0x10]; // 0x60(0x10)
};

// Class ReplicationGraph.NetReplicationGraphConnection
// Size: 0x3d0 (Inherited: 0x28)
struct UNetReplicationGraphConnection : UReplicationConnectionDriver {
	struct UNetConnection* NetConnection; // 0x28(0x08)
	char pad_30[0x230]; // 0x30(0x230)
	struct AReplicationGraphDebugActor* DebugActor; // 0x260(0x08)
	char pad_268[0x10]; // 0x268(0x10)
	struct TArray<struct FLastLocationGatherInfo> LastGatherLocations; // 0x278(0x10)
	char pad_288[0x58]; // 0x288(0x58)
	struct TArray<struct UReplicationGraphNode*> ConnectionGraphNodes; // 0x2e0(0x10)
	struct UReplicationGraphNode* PrepareNode; // 0x2f0(0x08)
	struct UReplicationGraphNode_TearOff_ForConnection* TearOffNode; // 0x2f8(0x08)
	char pad_300[0xd0]; // 0x300(0xd0)
};

// Class ReplicationGraph.ReplicationGraphDebugActor
// Size: 0x2f0 (Inherited: 0x2e0)
struct AReplicationGraphDebugActor : AActor {
	struct UReplicationGraph* ReplicationGraph; // 0x2e0(0x08)
	struct UNetReplicationGraphConnection* ConnectionManager; // 0x2e8(0x08)

	void ServerStopDebugging(); // Function ReplicationGraph.ReplicationGraphDebugActor.ServerStopDebugging // (Net|NetReliableNative|Event|Public|NetServer) // @ game+0xb3eb00
	void ServerStartDebugging(); // Function ReplicationGraph.ReplicationGraphDebugActor.ServerStartDebugging // (Net|NetReliableNative|Event|Public|NetServer) // @ game+0xb3eae0
	void ServerSetPeriodFrameForClass(struct UObject* Class, int32_t PeriodFrame); // Function ReplicationGraph.ReplicationGraphDebugActor.ServerSetPeriodFrameForClass // (Net|NetReliableNative|Event|Public|NetServer) // @ game+0xb3ea10
	void ServerSetCullDistanceForClass(struct UObject* Class, float CullDistance); // Function ReplicationGraph.ReplicationGraphDebugActor.ServerSetCullDistanceForClass // (Net|NetReliableNative|Event|Public|NetServer) // @ game+0xb3e930
	void ServerSetConditionalActorBreakpoint(struct AActor* Actor); // Function ReplicationGraph.ReplicationGraphDebugActor.ServerSetConditionalActorBreakpoint // (Net|NetReliableNative|Event|Public|NetServer) // @ game+0xb3e8a0
	void ServerPrintCullDistances(); // Function ReplicationGraph.ReplicationGraphDebugActor.ServerPrintCullDistances // (Net|NetReliableNative|Event|Public|NetServer) // @ game+0xb3e880
	void ServerPrintAllActorInfo(struct FString str); // Function ReplicationGraph.ReplicationGraphDebugActor.ServerPrintAllActorInfo // (Net|NetReliableNative|Event|Public|NetServer) // @ game+0xb3e7e0
	void ServerCellInfo(); // Function ReplicationGraph.ReplicationGraphDebugActor.ServerCellInfo // (Net|NetReliableNative|Event|Public|NetServer) // @ game+0xb3e7c0
	void ClientCellInfo(struct FVector CellLocation, struct FVector CellExtent, struct TArray<struct AActor*> Actors); // Function ReplicationGraph.ReplicationGraphDebugActor.ClientCellInfo // (Net|NetReliableNative|Event|Public|HasDefaults|NetClient) // @ game+0xb3e670
};

