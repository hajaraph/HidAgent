// Class AnimationBudgetAllocator.AnimationBudgetBlueprintLibrary
// Size: 0x28 (Inherited: 0x28)
struct UAnimationBudgetBlueprintLibrary : UBlueprintFunctionLibrary {

	void SetAnimationBudgetParameters(struct UObject* WorldContextObject, struct FAnimationBudgetAllocatorParameters& InParameters); // Function AnimationBudgetAllocator.AnimationBudgetBlueprintLibrary.SetAnimationBudgetParameters // (Final|Native|Static|Private|HasOutParms|BlueprintCallable) // @ game+0xa3d950
	void EnableAnimationBudget(struct UObject* WorldContextObject, bool bEnabled); // Function AnimationBudgetAllocator.AnimationBudgetBlueprintLibrary.EnableAnimationBudget // (Final|Native|Static|Private|BlueprintCallable) // @ game+0xa3d890
};

// Class AnimationBudgetAllocator.SkeletalMeshComponentBudgeted
// Size: 0xde0 (Inherited: 0xdb0)
struct USkeletalMeshComponentBudgeted : USkeletalMeshComponent {
	enum class ESkeletalMeshAnimDetailMode AnimDetailMode; // 0xdb0(0x01)
	char pad_DB1[0x27]; // 0xdb1(0x27)
	char bAutoRegisterWithBudgetAllocator : 1; // 0xdd8(0x01)
	char bAutoCalculateSignificance : 1; // 0xdd8(0x01)
	char bShouldUseActorRenderedFlag : 1; // 0xdd8(0x01)
	char pad_DD8_3 : 5; // 0xdd8(0x01)
	char pad_DD9[0x7]; // 0xdd9(0x07)

	void SetAutoRegisterWithBudgetAllocator(bool bInAutoRegisterWithBudgetAllocator); // Function AnimationBudgetAllocator.SkeletalMeshComponentBudgeted.SetAutoRegisterWithBudgetAllocator // (Final|Native|Public|BlueprintCallable) // @ game+0xa3daf0
};

