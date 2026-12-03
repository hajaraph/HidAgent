// Class SolarWebSocketClient.SolarWebSocketNetworkManager
// Size: 0x70 (Inherited: 0x28)
struct USolarWebSocketNetworkManager : UObject {
	char pad_28[0x48]; // 0x28(0x48)

	void UnRegisterLuaDelegates(); // Function SolarWebSocketClient.SolarWebSocketNetworkManager.UnRegisterLuaDelegates // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void UnInitLuaManager(); // Function SolarWebSocketClient.SolarWebSocketNetworkManager.UnInitLuaManager // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void UnInit(); // Function SolarWebSocketClient.SolarWebSocketNetworkManager.UnInit // (Final|Native|Public|BlueprintCallable) // @ game+0x7328ca0
	void RegisterLuaDelegates(); // Function SolarWebSocketClient.SolarWebSocketNetworkManager.RegisterLuaDelegates // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnRecvData(struct TArray<char>& Data, int32_t DataSize); // Function SolarWebSocketClient.SolarWebSocketNetworkManager.OnRecvData // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void OnHandleReceiveDataTimer(); // Function SolarWebSocketClient.SolarWebSocketNetworkManager.OnHandleReceiveDataTimer // (Final|Native|Public) // @ game+0x7328c80
	void OnConnectStateChanged(int32_t State); // Function SolarWebSocketClient.SolarWebSocketNetworkManager.OnConnectStateChanged // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void InitLuaManager(); // Function SolarWebSocketClient.SolarWebSocketNetworkManager.InitLuaManager // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Init(struct UGameInstance* InGameInstance); // Function SolarWebSocketClient.SolarWebSocketNetworkManager.Init // (Final|Native|Public|BlueprintCallable) // @ game+0x7328bf0
	struct USolarWebSocketNetworkManager* GetInstance(); // Function SolarWebSocketClient.SolarWebSocketNetworkManager.GetInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x7328bc0
	void Disconnect(); // Function SolarWebSocketClient.SolarWebSocketNetworkManager.Disconnect // (Final|Native|Public|BlueprintCallable) // @ game+0x7328ba0
	void DestroyInstance(); // Function SolarWebSocketClient.SolarWebSocketNetworkManager.DestroyInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x7328b80
	int32_t Connect(struct FString ServerUrl); // Function SolarWebSocketClient.SolarWebSocketNetworkManager.Connect // (Final|Native|Public|BlueprintCallable) // @ game+0x7328a80
};

