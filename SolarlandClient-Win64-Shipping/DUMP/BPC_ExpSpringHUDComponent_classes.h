// BlueprintGeneratedClass BPC_ExpSpringHUDComponent.BPC_ExpSpringHUDComponent_C
// Size: 0x2b8 (Inherited: 0x288)
struct UBPC_ExpSpringHUDComponent_C : USolarExpSpringHUDComponent {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x288(0x08)
	struct UUI_EXPSpring_HUDNotice_C* HUDNotice; // 0x290(0x08)
	struct FVector WorldMarkOffset; // 0x298(0x0c)
	char pad_2A4[0x4]; // 0x2a4(0x04)
	struct ASolarExpSpringPointActor* CurEnteredPoint; // 0x2a8(0x08)
	struct FTimerHandle EnterPointTimerHandle; // 0x2b0(0x08)

	bool ShouldShowHUDNotice(struct ASolarExpSpringPointActor* Actor, struct ASolarPlayerState* PlayerState); // Function BPC_ExpSpringHUDComponent.BPC_ExpSpringHUDComponent_C.ShouldShowHUDNotice // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	bool ShouldActorShowHUDNotice(struct ASolarExpSpringPointActor* Target); // Function BPC_ExpSpringHUDComponent.BPC_ExpSpringHUDComponent_C.ShouldActorShowHUDNotice // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void SetWorldMarkPointHasEnemy(struct UWorldMark_Secondary_C* WorldMark, bool HasEnemy); // Function BPC_ExpSpringHUDComponent.BPC_ExpSpringHUDComponent_C.SetWorldMarkPointHasEnemy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetWorldMarkPointState(struct UActorMarkBase* WorldMark, struct ASolarExpSpringPointActor* Point, bool HasEnemy); // Function BPC_ExpSpringHUDComponent.BPC_ExpSpringHUDComponent_C.SetWorldMarkPointState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UActorMarkBase* CreateWorldMark(); // Function BPC_ExpSpringHUDComponent.BPC_ExpSpringHUDComponent_C.CreateWorldMark // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void NativeOnPointOpenClose(struct ASolarExpSpringPointActor* Point, bool IsOpen); // Function BPC_ExpSpringHUDComponent.BPC_ExpSpringHUDComponent_C.NativeOnPointOpenClose // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPointMarkInfo(struct FExpSpringPointMarkInfo& Info, bool SetVisible); // Function BPC_ExpSpringHUDComponent.BPC_ExpSpringHUDComponent_C.SetPointMarkInfo // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void SetPointMarkInvisible(struct FExpSpringPointMarkInfo& Info); // Function BPC_ExpSpringHUDComponent.BPC_ExpSpringHUDComponent_C.SetPointMarkInvisible // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void InitWorldMark(struct ASolarExpSpringPointActor* Point, struct UActorMarkBase* WorldMark); // Function BPC_ExpSpringHUDComponent.BPC_ExpSpringHUDComponent_C.InitWorldMark // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnPlayerEnterPoint(struct ASolarExpSpringPointActor* EnteredPoint); // Function BPC_ExpSpringHUDComponent.BPC_ExpSpringHUDComponent_C.OnPlayerEnterPoint // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void NativeOnPointStateUpdated(struct FExpSpringPointMarkInfo& PointData, enum class EExpSpringPointState PointState, enum class EExpSpringPointState LastPointState); // Function BPC_ExpSpringHUDComponent.BPC_ExpSpringHUDComponent_C.NativeOnPointStateUpdated // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void OnRewardDataUpdated(struct ASolarExpSpringPointActor* Point); // Function BPC_ExpSpringHUDComponent.BPC_ExpSpringHUDComponent_C.OnRewardDataUpdated // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnCurRewardIndexSwitched(struct ASolarExpSpringPointActor* Point); // Function BPC_ExpSpringHUDComponent.BPC_ExpSpringHUDComponent_C.OnCurRewardIndexSwitched // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetHUDNoticeVisibility(); // Function BPC_ExpSpringHUDComponent.BPC_ExpSpringHUDComponent_C.SetHUDNoticeVisibility // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ShowHUDNotice(); // Function BPC_ExpSpringHUDComponent.BPC_ExpSpringHUDComponent_C.ShowHUDNotice // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BPC_ExpSpringHUDComponent(int32_t EntryPoint); // Function BPC_ExpSpringHUDComponent.BPC_ExpSpringHUDComponent_C.ExecuteUbergraph_BPC_ExpSpringHUDComponent // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

