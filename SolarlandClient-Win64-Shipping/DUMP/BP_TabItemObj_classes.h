// BlueprintGeneratedClass BP_TabItemObj.BP_TabItemObj_C
// Size: 0xc1 (Inherited: 0x28)
struct UBP_TabItemObj_C : UObject {
	struct FString QueryKey; // 0x28(0x10)
	enum class E_TabStyle Style; // 0x38(0x01)
	bool Selected; // 0x39(0x01)
	char pad_3A[0x6]; // 0x3a(0x06)
	struct FMulticastInlineDelegate OnDataRevised; // 0x40(0x10)
	struct FS_TabItem TabData; // 0x50(0x60)
	struct FMulticastInlineDelegate OnHovered; // 0xb0(0x10)
	bool Hovered; // 0xc0(0x01)

	void OnHovered__DelegateSignature(bool IsHovered); // Function BP_TabItemObj.BP_TabItemObj_C.OnHovered__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnDataRevised__DelegateSignature(); // Function BP_TabItemObj.BP_TabItemObj_C.OnDataRevised__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

