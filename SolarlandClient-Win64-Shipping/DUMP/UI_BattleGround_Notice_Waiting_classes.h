// WidgetBlueprintGeneratedClass UI_BattleGround_Notice_Waiting.UI_BattleGround_Notice_Waiting_C
// Size: 0x6c8 (Inherited: 0x698)
struct UUI_BattleGround_Notice_Waiting_C : UUINoticeBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x698(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x6a0(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6a8(0x08)
	struct USolarTextBlock* Txt_Num_Enemy; // 0x6b0(0x08)
	struct USolarTextBlock* Txt_Num_Own; // 0x6b8(0x08)
	int32_t OwnPlayer; // 0x6c0(0x04)
	int32_t EmemyPlayer; // 0x6c4(0x04)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_BattleGround_Notice_Waiting.UI_BattleGround_Notice_Waiting_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_BattleGround_Notice_Waiting.UI_BattleGround_Notice_Waiting_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetFactionNeedPlayer(int32_t& NewParam); // Function UI_BattleGround_Notice_Waiting.UI_BattleGround_Notice_Waiting_C.GetFactionNeedPlayer // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void Update Current Player(); // Function UI_BattleGround_Notice_Waiting.UI_BattleGround_Notice_Waiting_C.Update Current Player // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void IsSameFaction(enum class EFactionType NewParam1, bool& NewParam); // Function UI_BattleGround_Notice_Waiting.UI_BattleGround_Notice_Waiting_C.IsSameFaction // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void Update Widget Info(bool Own); // Function UI_BattleGround_Notice_Waiting.UI_BattleGround_Notice_Waiting_C.Update Widget Info // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Tick(struct FGeometry MyGeometry, float InDeltaTime); // Function UI_BattleGround_Notice_Waiting.UI_BattleGround_Notice_Waiting_C.Tick // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_BattleGround_Notice_Waiting.UI_BattleGround_Notice_Waiting_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BattleGround_Notice_Waiting(int32_t EntryPoint); // Function UI_BattleGround_Notice_Waiting.UI_BattleGround_Notice_Waiting_C.ExecuteUbergraph_UI_BattleGround_Notice_Waiting // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

