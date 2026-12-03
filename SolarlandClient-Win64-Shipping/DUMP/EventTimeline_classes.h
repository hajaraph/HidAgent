// Class EventTimeline.EventTimelineConfig
// Size: 0xd8 (Inherited: 0x28)
struct UEventTimelineConfig : UObject {
	char pad_28[0xb0]; // 0x28(0xb0)
};

// Class EventTimeline.EventTimelineExecutorInterface
// Size: 0x28 (Inherited: 0x28)
struct UEventTimelineExecutorInterface : UInterface {
};

// Class EventTimeline.EventTimelineModeComponent
// Size: 0x1b8 (Inherited: 0xd8)
struct UEventTimelineModeComponent : UActorComponent {
	char pad_D8[0x68]; // 0xd8(0x68)
	struct TMap<struct FName, struct UObject*> ExecutorMap; // 0x140(0x50)
	char pad_190[0x8]; // 0x190(0x08)
	struct FSoftObjectPath EventTimelineConfigPath; // 0x198(0x18)
	struct UEventTimelineConfig* EventTimelineConfig; // 0x1b0(0x08)

	void OnSetMatchState(struct FName NewState); // Function EventTimeline.EventTimelineModeComponent.OnSetMatchState // (Final|Native|Private) // @ game+0x3a68ea0
	struct UEventTimelineModeComponent* GetTimelineComponent(struct UObject* WorldContextObject); // Function EventTimeline.EventTimelineModeComponent.GetTimelineComponent // (Final|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x3a68e10
	int32_t GetEventExecutedCount(struct FName& EventType); // Function EventTimeline.EventTimelineModeComponent.GetEventExecutedCount // (Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure|Const) // @ game+0x3a68ca0
	bool CheckEventTimelineEnabled(); // Function EventTimeline.EventTimelineModeComponent.CheckEventTimelineEnabled // (Final|Native|Public|BlueprintCallable) // @ game+0x3a68c70
	struct TScriptInterface<IEventTimelineExecutorInterface> BPGetEventExecutor(struct FName EventType); // Function EventTimeline.EventTimelineModeComponent.BPGetEventExecutor // (Final|Native|Public|BlueprintCallable) // @ game+0x3a68bc0
};

// Class EventTimeline.EventTimelineSettings
// Size: 0x48 (Inherited: 0x38)
struct UEventTimelineSettings : UDeveloperSettings {
	struct TArray<struct FSubclassOfEventTimelineExecutor> EventTimelineExecutors; // 0x38(0x10)
};

// Class EventTimeline.RandomEventWidgetFormula
// Size: 0x28 (Inherited: 0x28)
struct URandomEventWidgetFormula : UObject {

	int32_t GetRebuildWidget(struct FName& EventType, int32_t& RowWidget); // Function EventTimeline.RandomEventWidgetFormula.GetRebuildWidget // (Native|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x3a68d40
};

