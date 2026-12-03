// BlueprintGeneratedClass BP_ReviveItemManger_1.BP_ReviveItemManger_0_C
// Size: 0x540 (Inherited: 0x4c8)
struct ABP_ReviveItemManger_0_C : AGameReviveItemManager {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x4c8(0x08)
	int32_t ReviveItem; // 0x4d0(0x04)
	int32_t AdvanceNoticeTime; // 0x4d4(0x04)
	bool ClearItemNotice; // 0x4d8(0x01)
	bool AdvanceNotice; // 0x4d9(0x01)
	char pad_4DA[0x2]; // 0x4da(0x02)
	int32_t CurTime; // 0x4dc(0x04)
	int32_t ReviveDisableCountDown; // 0x4e0(0x04)
	int32_t ReviveStartRecycleTime; // 0x4e4(0x04)
	struct TMap<enum class E_ReviveItemSoundType, struct FString> NoticeSound; // 0x4e8(0x50)
	struct UUI_HUD_Notice_Revive_C* ReviveUI; // 0x538(0x08)

	struct UHUDNoticeRevive* GetResurrectByItemUI(); // Function BP_ReviveItemManger_1.BP_ReviveItemManger_0_C.GetResurrectByItemUI // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool RevivePlayer(struct ASCMPlayerState* InPlayerState, struct FVector ResurrectLocation); // Function BP_ReviveItemManger_1.BP_ReviveItemManger_0_C.RevivePlayer // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnRep_AdvanceNotice(); // Function BP_ReviveItemManger_1.BP_ReviveItemManger_0_C.OnRep_AdvanceNotice // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnRep_ClearItemNotice(); // Function BP_ReviveItemManger_1.BP_ReviveItemManger_0_C.OnRep_ClearItemNotice // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	bool CanGlobalUseReviveItem(); // Function BP_ReviveItemManger_1.BP_ReviveItemManger_0_C.CanGlobalUseReviveItem // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_ReviveItemManger_1.BP_ReviveItemManger_0_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void Event_ClearRevive(); // Function BP_ReviveItemManger_1.BP_ReviveItemManger_0_C.Event_ClearRevive // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Event_ClearReviveNotifyInAdvance(); // Function BP_ReviveItemManger_1.BP_ReviveItemManger_0_C.Event_ClearReviveNotifyInAdvance // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Event_InitReviveItem(); // Function BP_ReviveItemManger_1.BP_ReviveItemManger_0_C.Event_InitReviveItem // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateTime(); // Function BP_ReviveItemManger_1.BP_ReviveItemManger_0_C.UpdateTime // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReviveDisableNotice(int32_t Time); // Function BP_ReviveItemManger_1.BP_ReviveItemManger_0_C.ReviveDisableNotice // (Net|NetMulticast|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Event_PlayerReconnect(struct ASCMPlayerState* Player); // Function BP_ReviveItemManger_1.BP_ReviveItemManger_0_C.Event_PlayerReconnect // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnStartReviveItemRecycleCountDownDataRequested(); // Function BP_ReviveItemManger_1.BP_ReviveItemManger_0_C.OnStartReviveItemRecycleCountDownDataRequested // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnSpecTargetChanged_Event_1(struct ASolarPlayerState* OldTarget, struct ASolarPlayerState* NewTarget); // Function BP_ReviveItemManger_1.BP_ReviveItemManger_0_C.OnSpecTargetChanged_Event_1 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DownReviveImmediately(struct ASolarPlayerState* Player); // Function BP_ReviveItemManger_1.BP_ReviveItemManger_0_C.DownReviveImmediately // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_ReviveItemManger_1(int32_t EntryPoint); // Function BP_ReviveItemManger_1.BP_ReviveItemManger_0_C.ExecuteUbergraph_BP_ReviveItemManger_1 // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

