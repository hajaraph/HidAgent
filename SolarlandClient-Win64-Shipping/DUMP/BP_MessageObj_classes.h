// BlueprintGeneratedClass BP_MessageObj.BP_MessageObj_C
// Size: 0x60 (Inherited: 0x28)
struct UBP_MessageObj_C : UObject {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x28(0x08)
	struct FMulticastInlineDelegate OnTimeout; // 0x30(0x10)
	bool IsRunning; // 0x40(0x01)
	char pad_41[0x7]; // 0x41(0x07)
	struct FTimerHandle Timer; // 0x48(0x08)
	bool IsBlocking; // 0x50(0x01)
	char pad_51[0x3]; // 0x51(0x03)
	struct FS_MessageRequest NewVar_1; // 0x54(0x0c)

	void Init(struct FS_MessageRequest MessageInfo, int32_t Time, bool& Return); // Function BP_MessageObj.BP_MessageObj_C.Init // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReplyDeal(int32_t BlockTime, bool Reply); // Function BP_MessageObj.BP_MessageObj_C.ReplyDeal // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Timeout(); // Function BP_MessageObj.BP_MessageObj_C.Timeout // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BlockTimeUp(); // Function BP_MessageObj.BP_MessageObj_C.BlockTimeUp // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_MessageObj(int32_t EntryPoint); // Function BP_MessageObj.BP_MessageObj_C.ExecuteUbergraph_BP_MessageObj // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
	void OnTimeOut__DelegateSignature(struct FS_MessageRequest Info); // Function BP_MessageObj.BP_MessageObj_C.OnTimeOut__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

