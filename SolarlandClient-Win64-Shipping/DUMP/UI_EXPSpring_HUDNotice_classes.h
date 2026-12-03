// WidgetBlueprintGeneratedClass UI_EXPSpring_HUDNotice.UI_EXPSpring_HUDNotice_C
// Size: 0x6c4 (Inherited: 0x678)
struct UUI_EXPSpring_HUDNotice_C : USolarExpSpringHUDNotice {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x678(0x08)
	struct UCanvasPanel* ActivatingPanel; // 0x680(0x08)
	struct UCardView* CardView_Reward; // 0x688(0x08)
	struct UCanvasPanel* Panel_EnemyNum; // 0x690(0x08)
	struct UCanvasPanel* Panel_TeamNum; // 0x698(0x08)
	struct UProgressBar* ProgressBar_L; // 0x6a0(0x08)
	struct UProgressBar* ProgressBar_R; // 0x6a8(0x08)
	struct USolarTextBlock* Txt_EnemyNum; // 0x6b0(0x08)
	struct USolarTextBlock* Txt_TeamNum; // 0x6b8(0x08)
	int32_t ChestItemID; // 0x6c0(0x04)

	void ClearPointsActorCopy(); // Function UI_EXPSpring_HUDNotice.UI_EXPSpring_HUDNotice_C.ClearPointsActorCopy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Destruct(); // Function UI_EXPSpring_HUDNotice.UI_EXPSpring_HUDNotice_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function UI_EXPSpring_HUDNotice.UI_EXPSpring_HUDNotice_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void RefreshRewardIndexCopy(struct ASolarExpSpringPointActor* RefreshActor); // Function UI_EXPSpring_HUDNotice.UI_EXPSpring_HUDNotice_C.RefreshRewardIndexCopy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RefreshRewardListCopy(struct ASolarExpSpringPointActor* RefreshActor); // Function UI_EXPSpring_HUDNotice.UI_EXPSpring_HUDNotice_C.RefreshRewardListCopy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CheckPointIsActivatedCopy(struct ASolarExpSpringPointActor* PointActor); // Function UI_EXPSpring_HUDNotice.UI_EXPSpring_HUDNotice_C.CheckPointIsActivatedCopy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function UI_EXPSpring_HUDNotice.UI_EXPSpring_HUDNotice_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void ClearPointsActor(); // Function UI_EXPSpring_HUDNotice.UI_EXPSpring_HUDNotice_C.ClearPointsActor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void RefreshRewardIndex(struct ASolarExpSpringPointActor* RefreshActor); // Function UI_EXPSpring_HUDNotice.UI_EXPSpring_HUDNotice_C.RefreshRewardIndex // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void OnTick(); // Function UI_EXPSpring_HUDNotice.UI_EXPSpring_HUDNotice_C.OnTick // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CheckPointIsActivated(struct ASolarExpSpringPointActor* PointActor); // Function UI_EXPSpring_HUDNotice.UI_EXPSpring_HUDNotice_C.CheckPointIsActivated // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void RefreshRewardList(struct ASolarExpSpringPointActor* RefreshActor); // Function UI_EXPSpring_HUDNotice.UI_EXPSpring_HUDNotice_C.RefreshRewardList // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_EXPSpring_HUDNotice.UI_EXPSpring_HUDNotice_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetActivationProgress(float Progress); // Function UI_EXPSpring_HUDNotice.UI_EXPSpring_HUDNotice_C.SetActivationProgress // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void SetPlayerNumInPoint(char MyTeamPlayerNum, char EnemyTeamPlayerNum); // Function UI_EXPSpring_HUDNotice.UI_EXPSpring_HUDNotice_C.SetPlayerNumInPoint // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_EXPSpring_HUDNotice(int32_t EntryPoint); // Function UI_EXPSpring_HUDNotice.UI_EXPSpring_HUDNotice_C.ExecuteUbergraph_UI_EXPSpring_HUDNotice // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

