// Class ccsconn.StateProducer
// Size: 0x310 (Inherited: 0x2e0)
struct AStateProducer : AActor {
	struct AActor* BPC_Bot; // 0x2e0(0x08)
	int32_t connectionIdGameServer; // 0x2e8(0x04)
	char pad_2EC[0x24]; // 0x2ec(0x24)

	void OnMessageReceived(int32_t ConnectionId, struct TArray<char>& Message); // Function ccsconn.StateProducer.OnMessageReceived // (Final|Native|Public|HasOutParms) // @ game+0x3a36070
	void OnDisconnected(int32_t ConnectionId); // Function ccsconn.StateProducer.OnDisconnected // (Final|Native|Public) // @ game+0x1089460
	void OnConnected(int32_t ConnectionId); // Function ccsconn.StateProducer.OnConnected // (Final|Native|Public) // @ game+0x1089460
};

