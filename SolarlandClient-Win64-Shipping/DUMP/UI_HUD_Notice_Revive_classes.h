// WidgetBlueprintGeneratedClass UI_HUD_Notice_Revive.UI_HUD_Notice_Revive_C
// Size: 0x63c (Inherited: 0x608)
struct UUI_HUD_Notice_Revive_C : UHUDNoticeRevive {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x610(0x08)
	struct USolarRichTextBlock* Txt_CD; // 0x618(0x08)
	int32_t ReviveWaitTime; // 0x620(0x04)
	char pad_624[0x4]; // 0x624(0x04)
	struct ASCMPlayerState* Player; // 0x628(0x08)
	struct FTimerHandle HandleEnterAnimEnd; // 0x630(0x08)
	float FadeDuringTime; // 0x638(0x04)

	void Visible and Invisible Protection(bool& Exec); // Function UI_HUD_Notice_Revive.UI_HUD_Notice_Revive_C.Visible and Invisible Protection // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void AddInputFlag(); // Function UI_HUD_Notice_Revive.UI_HUD_Notice_Revive_C.AddInputFlag // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void RemoveInputFlag(); // Function UI_HUD_Notice_Revive.UI_HUD_Notice_Revive_C.RemoveInputFlag // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void TryClopseByPlayer(struct ASCMPlayerState* OldPlayer); // Function UI_HUD_Notice_Revive.UI_HUD_Notice_Revive_C.TryClopseByPlayer // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void EndEvent(); // Function UI_HUD_Notice_Revive.UI_HUD_Notice_Revive_C.EndEvent // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BeginCountDown(); // Function UI_HUD_Notice_Revive.UI_HUD_Notice_Revive_C.BeginCountDown // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UIEvent_Show(int32_t ReviveWaitTime); // Function UI_HUD_Notice_Revive.UI_HUD_Notice_Revive_C.UIEvent_Show // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ResurrectCountDown(int32_t InResurrectTime, int32_t InConfigResurrectTime); // Function UI_HUD_Notice_Revive.UI_HUD_Notice_Revive_C.ResurrectCountDown // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CloseUI(bool WithoutDelay); // Function UI_HUD_Notice_Revive.UI_HUD_Notice_Revive_C.CloseUI // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ShowUI(int32_t Time, struct ASCMPlayerState* Player); // Function UI_HUD_Notice_Revive.UI_HUD_Notice_Revive_C.ShowUI // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Notice_Revive(int32_t EntryPoint); // Function UI_HUD_Notice_Revive.UI_HUD_Notice_Revive_C.ExecuteUbergraph_UI_HUD_Notice_Revive // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

