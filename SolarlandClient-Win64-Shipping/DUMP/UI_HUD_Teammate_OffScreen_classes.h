// WidgetBlueprintGeneratedClass UI_HUD_Teammate_OffScreen.UI_HUD_Teammate_OffScreen_C
// Size: 0xa08 (Inherited: 0x8d0)
struct UUI_HUD_Teammate_OffScreen_C : UWorldMark_HUDTeammateOffScreen {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x8d0(0x08)
	struct UImage* Img_BG_Line; // 0x8d8(0x08)
	struct UImage* Img_FollowHero; // 0x8e0(0x08)
	struct TMap<char, struct FLinearColor> PosToNumColor; // 0x8e8(0x50)
	struct TMap<char, struct FLinearColor> PosToBGColor; // 0x938(0x50)
	struct TMap<char, struct FLinearColor> PosToArrorLightColor; // 0x988(0x50)
	char Index; // 0x9d8(0x01)
	char pad_9D9[0x7]; // 0x9d9(0x07)
	struct TSoftObjectPtr<UObject> IconPath; // 0x9e0(0x28)

	void OnLoaded_FE31FBEB48DB55F9CA97019F6641BBB2(struct UObject* Loaded); // Function UI_HUD_Teammate_OffScreen.UI_HUD_Teammate_OffScreen_C.OnLoaded_FE31FBEB48DB55F9CA97019F6641BBB2 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HUD_Teammate_OffScreen.UI_HUD_Teammate_OffScreen_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateHeroIcon(struct FString PlayerID); // Function UI_HUD_Teammate_OffScreen.UI_HUD_Teammate_OffScreen_C.UpdateHeroIcon // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_Teammate_OffScreen(int32_t EntryPoint); // Function UI_HUD_Teammate_OffScreen.UI_HUD_Teammate_OffScreen_C.ExecuteUbergraph_UI_HUD_Teammate_OffScreen // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

