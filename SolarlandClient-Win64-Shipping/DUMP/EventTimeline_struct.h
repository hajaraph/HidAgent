// ScriptStruct EventTimeline.EventTimelineConfigData
// Size: 0x10 (Inherited: 0x00)
struct FEventTimelineConfigData {
	char pad_0[0x8]; // 0x00(0x08)
	float StartTime; // 0x08(0x04)
	float RandomDelayTime; // 0x0c(0x04)
};

// ScriptStruct EventTimeline.EventTimelineConfigRandomData
// Size: 0x78 (Inherited: 0x10)
struct FEventTimelineConfigRandomData : FEventTimelineConfigData {
	struct FSoftClassPath RandomWidgetFormula; // 0x10(0x18)
	char pad_28[0x50]; // 0x28(0x50)
};

// ScriptStruct EventTimeline.EventTimelineConfigRandomDataEvent
// Size: 0x18 (Inherited: 0x00)
struct FEventTimelineConfigRandomDataEvent {
	int32_t Widget; // 0x00(0x04)
	char pad_4[0x14]; // 0x04(0x14)
};

// ScriptStruct EventTimeline.EventTimelineConfigNormalData
// Size: 0x20 (Inherited: 0x10)
struct FEventTimelineConfigNormalData : FEventTimelineConfigData {
	char pad_10[0x10]; // 0x10(0x10)
};

// ScriptStruct EventTimeline.EventTimelineExecutorData
// Size: 0x10 (Inherited: 0x00)
struct FEventTimelineExecutorData {
	char pad_0[0x8]; // 0x00(0x08)
	float StartTime; // 0x08(0x04)
	char pad_C[0x4]; // 0x0c(0x04)
};

// ScriptStruct EventTimeline.EventTimelineInitializeData
// Size: 0x20 (Inherited: 0x00)
struct FEventTimelineInitializeData {
	char pad_0[0x20]; // 0x00(0x20)
};

// ScriptStruct EventTimeline.SubclassOfEventTimelineExecutor
// Size: 0x20 (Inherited: 0x00)
struct FSubclassOfEventTimelineExecutor {
	struct FName ExecutorType; // 0x00(0x08)
	struct FSoftClassPath ExecutorClass; // 0x08(0x18)
};

