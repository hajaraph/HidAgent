// BlueprintGeneratedClass BP_GameState_Framework.BP_GameState_Framework_C
// Size: 0xdc8 (Inherited: 0xd98)
struct ABP_GameState_Framework_C : ASCustomGameState {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xd98(0x08)
	struct UBPC_PlayerManager_C* PlayerManager; // 0xda0(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0xda8(0x08)
	struct FMulticastInlineDelegate OnBasicSystemReady_1; // 0xdb0(0x10)
	bool bBasicSystemReady_1; // 0xdc0(0x01)
	char pad_DC1[0x3]; // 0xdc1(0x03)
	int32_t WarmGameID; // 0xdc4(0x04)

	void OnDataManagerPrepare(); // Function BP_GameState_Framework.BP_GameState_Framework_C.OnDataManagerPrepare // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_GameState_Framework.BP_GameState_Framework_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_GameState_Framework(int32_t EntryPoint); // Function BP_GameState_Framework.BP_GameState_Framework_C.ExecuteUbergraph_BP_GameState_Framework // (Final|UbergraphFunction) // @ game+0x5764a50
	void OnBasicSystemReady_0__DelegateSignature(); // Function BP_GameState_Framework.BP_GameState_Framework_C.OnBasicSystemReady_0__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

