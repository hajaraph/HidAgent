// Class TcpSocketPlugin.TcpSocketConnection
// Size: 0x370 (Inherited: 0x2e0)
struct ATcpSocketConnection : AActor {
	int32_t SendBufferSize; // 0x2e0(0x04)
	int32_t ReceiveBufferSize; // 0x2e4(0x04)
	float TimeBetweenTicks; // 0x2e8(0x04)
	char pad_2EC[0x84]; // 0x2ec(0x84)

	bool SendData(int32_t ConnectionId, struct TArray<char> DataToSend); // Function TcpSocketPlugin.TcpSocketConnection.SendData // (Final|Native|Public|BlueprintCallable) // @ game+0x3af2ad0
	struct FString Message_ReadString(struct TArray<char>& Message, int32_t StringLength); // Function TcpSocketPlugin.TcpSocketConnection.Message_ReadString // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x3af2990
	int32_t Message_ReadInt(struct TArray<char>& Message); // Function TcpSocketPlugin.TcpSocketConnection.Message_ReadInt // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x3af28e0
	float Message_ReadFloat(struct TArray<char>& Message); // Function TcpSocketPlugin.TcpSocketConnection.Message_ReadFloat // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x3af2830
	bool Message_ReadBytes(int32_t NumBytes, struct TArray<char>& Message, struct TArray<char>& ReturnArray); // Function TcpSocketPlugin.TcpSocketConnection.Message_ReadBytes // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x3af26d0
	char Message_ReadByte(struct TArray<char>& Message); // Function TcpSocketPlugin.TcpSocketConnection.Message_ReadByte // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x3af2620
	bool isConnected(int32_t ConnectionId); // Function TcpSocketPlugin.TcpSocketConnection.isConnected // (Final|Native|Public|BlueprintCallable|BlueprintPure) // @ game+0x3af2c00
	void Disconnect(int32_t ConnectionId); // Function TcpSocketPlugin.TcpSocketConnection.Disconnect // (Final|Native|Public|BlueprintCallable) // @ game+0x3af2590
	struct TArray<char> Conv_StringToBytes(struct FString InStr); // Function TcpSocketPlugin.TcpSocketConnection.Conv_StringToBytes // (Final|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x3af24b0
	struct TArray<char> Conv_IntToBytes(int32_t inInt); // Function TcpSocketPlugin.TcpSocketConnection.Conv_IntToBytes // (Final|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x3af23e0
	struct TArray<char> Conv_FloatToBytes(float InFloat); // Function TcpSocketPlugin.TcpSocketConnection.Conv_FloatToBytes // (Final|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x3af2310
	struct TArray<char> Conv_ByteToBytes(char InByte); // Function TcpSocketPlugin.TcpSocketConnection.Conv_ByteToBytes // (Final|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x3af2240
	void Connect(struct FString ipAddress, int32_t Port, struct FDelegate& OnDisconnected, struct FDelegate& OnConnected, struct FDelegate& OnMessageReceived, int32_t& ConnectionId); // Function TcpSocketPlugin.TcpSocketConnection.Connect // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x3af1fd0
	struct TArray<char> Concat_BytesBytes(struct TArray<char> A, struct TArray<char> B); // Function TcpSocketPlugin.TcpSocketConnection.Concat_BytesBytes // (Final|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x3af1e20
};

// Class TcpSocketPlugin.TcpSocketSettings
// Size: 0x30 (Inherited: 0x28)
struct UTcpSocketSettings : UObject {
	bool bPostErrorsToMessageLog; // 0x28(0x01)
	char pad_29[0x7]; // 0x29(0x07)
};

