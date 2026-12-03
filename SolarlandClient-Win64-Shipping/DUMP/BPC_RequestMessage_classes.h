// BlueprintGeneratedClass BPC_RequestMessage.BPC_RequestMessage_C
// Size: 0x158 (Inherited: 0xd8)
struct UBPC_RequestMessage_C : UActorComponent {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xd8(0x08)
	struct TMap<struct FString, struct UBP_MessageObj_C*> Queryer; // 0xe0(0x50)
	struct FMulticastInlineDelegate OnReceiveRequest; // 0x130(0x10)
	struct FMulticastInlineDelegate OnGetReply; // 0x140(0x10)
	struct ABP_RequestMessage_C* CommonMessageManager; // 0x150(0x08)

	void GetOwnerPlayerID(int32_t& PlayerID); // Function BPC_RequestMessage.BPC_RequestMessage_C.GetOwnerPlayerID // (Private|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void ToMessageInfo(struct FString Key, struct FS_MessageRequest& MessageInfo); // Function BPC_RequestMessage.BPC_RequestMessage_C.ToMessageInfo // (Private|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void ToString(struct FS_MessageRequest MessageInfo, struct FString& Key); // Function BPC_RequestMessage.BPC_RequestMessage_C.ToString // (Private|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BPC_RequestMessage.BPC_RequestMessage_C.ReceiveBeginPlay // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceiveRequest(struct FS_MessageRequest Info); // Function BPC_RequestMessage.BPC_RequestMessage_C.ReceiveRequest // (Net|NetClient|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SendReply(struct FS_MessageRequest Info, bool Reply); // Function BPC_RequestMessage.BPC_RequestMessage_C.SendReply // (Net|NetClient|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BPC_RequestMessage(int32_t EntryPoint); // Function BPC_RequestMessage.BPC_RequestMessage_C.ExecuteUbergraph_BPC_RequestMessage // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
	void OnGetReply__DelegateSignature(struct FString Handle, bool Reply, char Type, int32_t ReplierPlayerID); // Function BPC_RequestMessage.BPC_RequestMessage_C.OnGetReply__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnReceiveRequest__DelegateSignature(struct FString Handle, char Type, int32_t SenderPlayerID); // Function BPC_RequestMessage.BPC_RequestMessage_C.OnReceiveRequest__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

