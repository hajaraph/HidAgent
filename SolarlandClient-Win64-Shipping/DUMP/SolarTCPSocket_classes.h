// Class SolarTCPSocket.SolarTCPSocketClient
// Size: 0xe0 (Inherited: 0x28)
struct USolarTCPSocketClient : UObject {
	char pad_28[0x10]; // 0x28(0x10)
	int32_t SendBufferSize; // 0x38(0x04)
	int32_t ReceiveBufferSize; // 0x3c(0x04)
	float TimeBetweenTicks; // 0x40(0x04)
	char pad_44[0x9c]; // 0x44(0x9c)

	bool SendData(int32_t ConnectionId, struct TArray<char> Data); // Function SolarTCPSocket.SolarTCPSocketClient.SendData // (Final|Native|Public|BlueprintCallable) // @ game+0x3af5fd0
	void Disconnect(int32_t ConnectionId); // Function SolarTCPSocket.SolarTCPSocketClient.Disconnect // (Final|Native|Public|BlueprintCallable) // @ game+0x3af5f40
	void Connect(struct FString IP, int32_t Port, struct FDelegate& OnConnected, struct FDelegate& OnDisconnected, struct FDelegate& OnMessageReceived, int32_t& ConnectionId); // Function SolarTCPSocket.SolarTCPSocketClient.Connect // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x3af5cd0
};

