// BlueprintGeneratedClass BP_Controller_Framework.BP_Controller_Framework_C
// Size: 0x185c (Inherited: 0x1810)
struct ABP_Controller_Framework_C : ASCMPlayerController {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x1810(0x08)
	struct FPoseSnapshot Snapshot; // 0x1818(0x38)
	float TempMaxDist; // 0x1850(0x04)
	int32_t TempMaxIndex; // 0x1854(0x04)
	int32_t EnableAiPalRate; // 0x1858(0x04)

	void MeerkatTriggerReport(struct FString Value); // Function BP_Controller_Framework.BP_Controller_Framework_C.MeerkatTriggerReport // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateAiPalRate(int32_t Rate); // Function BP_Controller_Framework.BP_Controller_Framework_C.UpdateAiPalRate // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnRep_EnableAiPalRate(); // Function BP_Controller_Framework.BP_Controller_Framework_C.OnRep_EnableAiPalRate // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnNotifyLockPlayer(struct FString Name); // Function BP_Controller_Framework.BP_Controller_Framework_C.OnNotifyLockPlayer // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RequestNotifyLockPlayer(struct FString Name); // Function BP_Controller_Framework.BP_Controller_Framework_C.RequestNotifyLockPlayer // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ClientNotifyLockPlayer(struct FString Name); // Function BP_Controller_Framework.BP_Controller_Framework_C.ClientNotifyLockPlayer // (Net|NetClient|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RpcClientRepAceStatusToServer(struct FString Value); // Function BP_Controller_Framework.BP_Controller_Framework_C.RpcClientRepAceStatusToServer // (Net|NetServer|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_Controller_Framework(int32_t EntryPoint); // Function BP_Controller_Framework.BP_Controller_Framework_C.ExecuteUbergraph_BP_Controller_Framework // (Final|UbergraphFunction) // @ game+0x5764a50
};

