// WidgetBlueprintGeneratedClass UI_Skydive_Desktop.UI_Skydive_Desktop_C
// Size: 0x6d4 (Inherited: 0x658)
struct UUI_Skydive_Desktop_C : USkydivingFollowWidgetNew {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x658(0x08)
	struct UUI_KeyPrompt_C* KeyPrompt_Launch; // 0x660(0x08)
	struct UUI_KeyPrompt_C* KeyPrompt_ReturnTeam; // 0x668(0x08)
	struct UUI_KeyPrompt_C* KeyPrompt_TransferCaptain; // 0x670(0x08)
	struct UUI_KeyPrompt_C* KeyPrompt_UnFollow; // 0x678(0x08)
	struct USizeBox* Size_SkydiveNotice; // 0x680(0x08)
	struct UWidgetSwitcher* Switcher_SkydiveNotice; // 0x688(0x08)
	struct UTextBlock* Txt_ParachuteNum; // 0x690(0x08)
	struct USolarRichTextBlock* Txt_SkydiveNotice; // 0x698(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Press; // 0x6a0(0x08)
	struct FText SkydiveNoticeText; // 0x6a8(0x18)
	struct TArray<int32_t> SkydiveText; // 0x6c0(0x10)
	int32_t SkydiveIndex; // 0x6d0(0x04)

	void SetSkydiveNoticeVisibility(bool bVisible); // Function UI_Skydive_Desktop.UI_Skydive_Desktop_C.SetSkydiveNoticeVisibility // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshSkydivingLeaderContent(int32_t TeamIndex, struct FString playerName, bool bLocalPlayerIsLeader, bool bIsFollowLeader); // Function UI_Skydive_Desktop.UI_Skydive_Desktop_C.RefreshSkydivingLeaderContent // (Event|Protected|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SwitchToUnfollow(); // Function UI_Skydive_Desktop.UI_Skydive_Desktop_C.SwitchToUnfollow // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SwitchToTransfer(); // Function UI_Skydive_Desktop.UI_Skydive_Desktop_C.SwitchToTransfer // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SwitchToFollow(); // Function UI_Skydive_Desktop.UI_Skydive_Desktop_C.SwitchToFollow // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetRelationButtonGroupVisibility(bool bVisible); // Function UI_Skydive_Desktop.UI_Skydive_Desktop_C.SetRelationButtonGroupVisibility // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnCruiseCharacterCountUpdated(int32_t TotalCount, int32_t CruiseCount); // Function UI_Skydive_Desktop.UI_Skydive_Desktop_C.OnCruiseCharacterCountUpdated // (Event|Protected|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetCruisePlayerNumVisibility(bool bVisible); // Function UI_Skydive_Desktop.UI_Skydive_Desktop_C.SetCruisePlayerNumVisibility // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetParachuteButtonVisibility(bool bVisible); // Function UI_Skydive_Desktop.UI_Skydive_Desktop_C.SetParachuteButtonVisibility // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void StartFollowKeyProgress(); // Function UI_Skydive_Desktop.UI_Skydive_Desktop_C.StartFollowKeyProgress // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ClearFollowKeyProgress(); // Function UI_Skydive_Desktop.UI_Skydive_Desktop_C.ClearFollowKeyProgress // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_Skydive_Desktop.UI_Skydive_Desktop_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Skydive_Desktop(int32_t EntryPoint); // Function UI_Skydive_Desktop.UI_Skydive_Desktop_C.ExecuteUbergraph_UI_Skydive_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

