// BlueprintGeneratedClass BP_BTS_TeamTaskAllocator.BP_BTS_TeamTaskAllocator_C
// Size: 0x1b8 (Inherited: 0x168)
struct UBP_BTS_TeamTaskAllocator_C : USolarBTS_TeamTaskAllocation {
	struct FBlackboardKeySelector DyingTeammate; // 0x168(0x28)
	struct FBlackboardKeySelector AccompanyPlayer; // 0x190(0x28)

	void DebugEachTaskScoreItem(struct FSolarScoringItemStruct& TaskScore, enum class ESolarTaskScoringItemType& ItemType, float Score, float Value); // Function BP_BTS_TeamTaskAllocator.BP_BTS_TeamTaskAllocator_C.DebugEachTaskScoreItem // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure|Const) // @ game+0x5764a50
	void DebugAllTaskScore(struct TArray<struct FSolarScoringItemStruct>& TaskScoresList); // Function BP_BTS_TeamTaskAllocator.BP_BTS_TeamTaskAllocator_C.DebugAllTaskScore // (Event|Protected|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure|Const) // @ game+0x5764a50
	bool CheckIfRescueBot(struct ASolarBotAIController* InController, char InState); // Function BP_BTS_TeamTaskAllocator.BP_BTS_TeamTaskAllocator_C.CheckIfRescueBot // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	struct ASolarBotAIController* GetSuitableRescueBot(struct ASolarCharacter* TeammateInDanger, struct USolarBotAITeamManager* TeamManager); // Function BP_BTS_TeamTaskAllocator.BP_BTS_TeamTaskAllocator_C.GetSuitableRescueBot // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SelfUpdateTaskState(); // Function BP_BTS_TeamTaskAllocator.BP_BTS_TeamTaskAllocator_C.SelfUpdateTaskState // (Public|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
};

