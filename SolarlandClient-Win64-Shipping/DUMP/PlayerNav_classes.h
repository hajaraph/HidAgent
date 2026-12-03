// WidgetBlueprintGeneratedClass PlayerNav.PlayerNav_C
// Size: 0x6de (Inherited: 0x690)
struct UPlayerNav_C : UPlayerNavWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x690(0x08)
	struct UWidgetAnimation* Anim_Card_Remind; // 0x698(0x08)
	struct UWidgetAnimation* Anim_Remind; // 0x6a0(0x08)
	struct UImage* Img_MapPlayerDeath; // 0x6a8(0x08)
	struct UImage* Img_MapPlayerDying; // 0x6b0(0x08)
	struct UCanvasPanel* Panel_Player; // 0x6b8(0x08)
	int32_t OrderID; // 0x6c0(0x04)
	struct FLinearColor DeadColor; // 0x6c4(0x10)
	bool isOutOfMap; // 0x6d4(0x01)
	char pad_6D5[0x3]; // 0x6d5(0x03)
	float Rotate; // 0x6d8(0x04)
	bool HasDeadHandle; // 0x6dc(0x01)
	bool IsFalling; // 0x6dd(0x01)

	struct TArray<struct FDynamicAtlasCollectParams> OnCollectDynamicAtlasImages(); // Function PlayerNav.PlayerNav_C.OnCollectDynamicAtlasImages // (Event|Protected|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void ReceivePlayerDead(); // Function PlayerNav.PlayerNav_C.ReceivePlayerDead // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlayerDying(bool bInDying); // Function PlayerNav.PlayerNav_C.ReceivePlayerDying // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ResetPlayerNav(); // Function PlayerNav.PlayerNav_C.ResetPlayerNav // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function PlayerNav.PlayerNav_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceiveUpdatePlayer(bool bIsMySelf); // Function PlayerNav.PlayerNav_C.ReceiveUpdatePlayer // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PlayExposeOnTeammateAnim(); // Function PlayerNav.PlayerNav_C.PlayExposeOnTeammateAnim // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_PlayerNav(int32_t EntryPoint); // Function PlayerNav.PlayerNav_C.ExecuteUbergraph_PlayerNav // (Final|UbergraphFunction) // @ game+0x5764a50
};

