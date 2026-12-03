// DynamicClass ABP_CollectBuddy_Scan_IdleShow.ABP_CollectBuddy_Scan_IdleShow_C
// Size: 0x650 (Inherited: 0x630)
struct UABP_CollectBuddy_Scan_IdleShow_C : UABP_Buddy_Collect_Base_C {
	struct FTimerHandle SleepEmotionAnimHandle; // 0x628(0x08)
	struct UCurveFloat* SleepEmotionAnimPlayCurve; // 0x630(0x08)
	float SleepEmotionAnimElapseTime; // 0x638(0x04)
	float SleepEmotionAnimTickInterval; // 0x63c(0x04)
	struct FDelegate K2Node_CreateDelegate_OutputDelegate; // 0x640(0x10)

	void CustomEvent_1(); // Function ABP_CollectBuddy_Scan_IdleShow.ABP_CollectBuddy_Scan_IdleShow_C.CustomEvent_1 // (Native|Public|BlueprintCallable) // @ game+0x366e330
	void AnimNotify_OnStartSleep(); // Function ABP_CollectBuddy_Scan_IdleShow.ABP_CollectBuddy_Scan_IdleShow_C.AnimNotify_OnStartSleep // (Native|Public|BlueprintCallable) // @ game+0x366df10
	void AnimNotify_OnEndSleep(); // Function ABP_CollectBuddy_Scan_IdleShow.ABP_CollectBuddy_Scan_IdleShow_C.AnimNotify_OnEndSleep // (Native|Public|BlueprintCallable) // @ game+0x366e0d0
};

