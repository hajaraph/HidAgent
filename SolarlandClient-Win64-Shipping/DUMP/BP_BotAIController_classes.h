// BlueprintGeneratedClass BP_BotAIController.BP_BotAIController_C
// Size: 0x878 (Inherited: 0x870)
struct ABP_BotAIController_C : ASolarBotAIController {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x870(0x08)

	bool SetupBotAICanUseCharacterData(int32_t CharacterID, int32_t SkinID); // Function BP_BotAIController.BP_BotAIController_C.SetupBotAICanUseCharacterData // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SetWarmGameClock(bool Enable); // Function BP_BotAIController.BP_BotAIController_C.SetWarmGameClock // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function BP_BotAIController.BP_BotAIController_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_BotAIController.BP_BotAIController_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceiveTick(float DeltaSeconds); // Function BP_BotAIController.BP_BotAIController_C.ReceiveTick // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_BotAIController(int32_t EntryPoint); // Function BP_BotAIController.BP_BotAIController_C.ExecuteUbergraph_BP_BotAIController // (Final|UbergraphFunction) // @ game+0x5764a50
};

