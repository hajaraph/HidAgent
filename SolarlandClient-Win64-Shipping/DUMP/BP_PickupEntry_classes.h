// BlueprintGeneratedClass BP_PickupEntry.BP_PickupEntry_C
// Size: 0x1c0 (Inherited: 0x28)
struct UBP_PickupEntry_C : UObject {
	struct FS_PickupStructure BasicInfo; // 0x28(0x30)
	enum class E_PickupType Type; // 0x58(0x01)
	char pad_59[0x7]; // 0x59(0x07)
	struct TMap<struct FString, int32_t> Param_Int; // 0x60(0x50)
	struct TMap<struct FString, float> Param_Float; // 0xb0(0x50)
	struct TMap<struct FString, struct FString> Param_String; // 0x100(0x50)
	struct TMap<struct FString, struct FVector> Param_Vector3; // 0x150(0x50)
	struct FMulticastInlineDelegate OnDestory; // 0x1a0(0x10)
	struct FMulticastInlineDelegate OnPickupClick; // 0x1b0(0x10)

	void OnPickupClick__DelegateSignature(); // Function BP_PickupEntry.BP_PickupEntry_C.OnPickupClick__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnDestory__DelegateSignature(); // Function BP_PickupEntry.BP_PickupEntry_C.OnDestory__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

