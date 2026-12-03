// Class AgoraWwiseCommHandler.AgoraWwiseCommHandlerBlueprintLibrary
// Size: 0x28 (Inherited: 0x28)
struct UAgoraWwiseCommHandlerBlueprintLibrary : UBlueprintFunctionLibrary {

	void ReceivePlugin_SetTransferPlayoutData(bool Val); // Function AgoraWwiseCommHandler.AgoraWwiseCommHandlerBlueprintLibrary.ReceivePlugin_SetTransferPlayoutData // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xf0cba0
	int32_t ReceivePlugin_SetReceiveOpenIDWithGameObjectID(struct AActor* Actor, struct FString ChannelId, int64_t UserId); // Function AgoraWwiseCommHandler.AgoraWwiseCommHandlerBlueprintLibrary.ReceivePlugin_SetReceiveOpenIDWithGameObjectID // (Final|Native|Static|Public|BlueprintCallable) // @ game+0xf0ca80
	void ReceivePlugin_GetReceiveOpenIDWithGameObjectID(struct AActor* Actor, struct FString& ChannelId, int64_t& UserId); // Function AgoraWwiseCommHandler.AgoraWwiseCommHandlerBlueprintLibrary.ReceivePlugin_GetReceiveOpenIDWithGameObjectID // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0xf0c940
	bool ReceivePlugin_ClearReceiveOpenID(struct FString ChannelId, int64_t& UserId); // Function AgoraWwiseCommHandler.AgoraWwiseCommHandlerBlueprintLibrary.ReceivePlugin_ClearReceiveOpenID // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0xf0c850
};

