// BlueprintGeneratedClass B_DuckRollingMeshComponent.B_DuckRollingMeshComponent_C
// Size: 0xed4 (Inherited: 0xeb0)
struct UB_DuckRollingMeshComponent_C : UDuckRollingMeshComponent {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xeb0(0x08)
	struct TArray<struct UAnimMontage*> JumpPoseMontages; // 0xeb8(0x10)
	struct FRotator BoneRotation; // 0xec8(0x0c)

	void UpdateWorldRotation(struct FRotator& WorldRotation); // Function B_DuckRollingMeshComponent.B_DuckRollingMeshComponent_C.UpdateWorldRotation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_B_DuckRollingMeshComponent(int32_t EntryPoint); // Function B_DuckRollingMeshComponent.B_DuckRollingMeshComponent_C.ExecuteUbergraph_B_DuckRollingMeshComponent // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

