// WidgetBlueprintGeneratedClass UI_PokeBall_Collect_Info.UI_PokeBall_Collect_Info_C
// Size: 0x748 (Inherited: 0x6f0)
struct UUI_PokeBall_Collect_Info_C : UHUDPokeBallTargetInfoWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6f0(0x08)
	struct UWidgetAnimation* Anim_Refresh; // 0x6f8(0x08)
	struct UUI_Component_HUDBlur_C* Blur_Mask; // 0x700(0x08)
	struct UImage* Img_Ball; // 0x708(0x08)
	struct USolarImage* Img_Bar; // 0x710(0x08)
	struct UImage* Img_Bg; // 0x718(0x08)
	struct UImage* Img_Point; // 0x720(0x08)
	struct UImage* Img_Point_Line; // 0x728(0x08)
	struct USizeBox* SizeBox_CD; // 0x730(0x08)
	struct USizeBox* SizeBox_Info; // 0x738(0x08)
	float CoolDown; // 0x740(0x04)
	float ExpirationCD; // 0x744(0x04)

	struct FVector2D GetLigatureStartPosition(); // Function UI_PokeBall_Collect_Info.UI_PokeBall_Collect_Info_C.GetLigatureStartPosition // (Event|Protected|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetCooldownPercent(struct UBuddyComponent* NewParam, float& NewParam1); // Function UI_PokeBall_Collect_Info.UI_PokeBall_Collect_Info_C.GetCooldownPercent // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBarState(bool IsCDExist, bool IsCDFinished); // Function UI_PokeBall_Collect_Info.UI_PokeBall_Collect_Info_C.SetBarState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Tick(struct FGeometry MyGeometry, float InDeltaTime); // Function UI_PokeBall_Collect_Info.UI_PokeBall_Collect_Info_C.Tick // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceiveCaptureBuddyTarget(struct UBuddyComponent* BuddyComponent); // Function UI_PokeBall_Collect_Info.UI_PokeBall_Collect_Info_C.ReceiveCaptureBuddyTarget // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void FlushCD(float NewParam); // Function UI_PokeBall_Collect_Info.UI_PokeBall_Collect_Info_C.FlushCD // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveOnLoseBuddyTarget(); // Function UI_PokeBall_Collect_Info.UI_PokeBall_Collect_Info_C.ReceiveOnLoseBuddyTarget // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void StartCooldown(); // Function UI_PokeBall_Collect_Info.UI_PokeBall_Collect_Info_C.StartCooldown // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void EndCooldwon(); // Function UI_PokeBall_Collect_Info.UI_PokeBall_Collect_Info_C.EndCooldwon // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_PokeBall_Collect_Info.UI_PokeBall_Collect_Info_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnReachCoolDown(); // Function UI_PokeBall_Collect_Info.UI_PokeBall_Collect_Info_C.OnReachCoolDown // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetLigatureVisibility(bool bVisible); // Function UI_PokeBall_Collect_Info.UI_PokeBall_Collect_Info_C.SetLigatureVisibility // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void SetLigatureParams(struct FLigatureParams& Params); // Function UI_PokeBall_Collect_Info.UI_PokeBall_Collect_Info_C.SetLigatureParams // (Event|Protected|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_PokeBall_Collect_Info(int32_t EntryPoint); // Function UI_PokeBall_Collect_Info.UI_PokeBall_Collect_Info_C.ExecuteUbergraph_UI_PokeBall_Collect_Info // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

