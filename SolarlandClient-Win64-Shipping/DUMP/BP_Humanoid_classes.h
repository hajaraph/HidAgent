// BlueprintGeneratedClass BP_Humanoid.BP_Humanoid_C
// Size: 0x32c (Inherited: 0x2e0)
struct ABP_Humanoid_C : AActor {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x2e0(0x08)
	struct UChildActorComponent* ChildActor; // 0x2e8(0x08)
	struct USplineComponent* MovePath; // 0x2f0(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x2f8(0x08)
	float Timeline_0_Time_740F48494C425CDB2BD155AC135C810E; // 0x300(0x04)
	enum class ETimelineDirection Timeline_0__Direction_740F48494C425CDB2BD155AC135C810E; // 0x304(0x01)
	char pad_305[0x3]; // 0x305(0x03)
	struct UTimelineComponent* Timeline_1; // 0x308(0x08)
	bool bCanMove; // 0x310(0x01)
	char pad_311[0x3]; // 0x311(0x03)
	float MoveSpeed; // 0x314(0x04)
	bool LockRotation; // 0x318(0x01)
	char pad_319[0x3]; // 0x319(0x03)
	float PlayRate; // 0x31c(0x04)
	bool bKeepMovingWhenDowned; // 0x320(0x01)
	char pad_321[0x3]; // 0x321(0x03)
	float StartPosition; // 0x324(0x04)
	float CurrentPosition; // 0x328(0x04)

	void OnRep_CurrentPosition(); // Function BP_Humanoid.BP_Humanoid_C.OnRep_CurrentPosition // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnRep_PlayRate(); // Function BP_Humanoid.BP_Humanoid_C.OnRep_PlayRate // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPosition(float Time); // Function BP_Humanoid.BP_Humanoid_C.SetPosition // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UserConstructionScript(); // Function BP_Humanoid.BP_Humanoid_C.UserConstructionScript // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Timeline_0__FinishedFunc(); // Function BP_Humanoid.BP_Humanoid_C.Timeline_0__FinishedFunc // (BlueprintEvent) // @ game+0x5764a50
	void Timeline_0__UpdateFunc(); // Function BP_Humanoid.BP_Humanoid_C.Timeline_0__UpdateFunc // (BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_Humanoid.BP_Humanoid_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void CustomEvent_1(bool bIsDwon); // Function BP_Humanoid.BP_Humanoid_C.CustomEvent_1 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_Humanoid(int32_t EntryPoint); // Function BP_Humanoid.BP_Humanoid_C.ExecuteUbergraph_BP_Humanoid // (Final|UbergraphFunction) // @ game+0x5764a50
};

