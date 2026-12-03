// WidgetBlueprintGeneratedClass UI_DeathView_HeatScore.UI_DeathView_HeatScore_C
// Size: 0x631 (Inherited: 0x620)
struct UUI_DeathView_HeatScore_C : UDeathViewSpectateNoticeWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x620(0x08)
	struct UUI_DeathView_Heat_Notice_C* UI_DeathView_Heat_Notice; // 0x628(0x08)
	enum class T_Type_Gift Type_Gift; // 0x630(0x01)

	void OnPlayerStateRepDelegate_A0101AAC43AE7910B4D1BB9AF65686AB(enum class EPlayerStateRepType RepType, struct APlayerState* PlayerState); // DelegateFunction UI_DeathView_HeatScore.UI_DeathView_HeatScore_C.OnPlayerStateRepDelegate_A0101AAC43AE7910B4D1BB9AF65686AB // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void Destruct(); // Function UI_DeathView_HeatScore.UI_DeathView_HeatScore_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SpectatorListChanged(struct TArray<struct ASolarPlayerState*>& StopSpectatorList, struct TArray<struct ASolarPlayerState*>& StartSpectatorList); // Function UI_DeathView_HeatScore.UI_DeathView_HeatScore_C.SpectatorListChanged // (Event|Protected|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void TargetSpectatorListChanged(struct TArray<struct ASolarPlayerState*>& StopSpectatorList, struct TArray<struct ASolarPlayerState*>& StartSpectatorList); // Function UI_DeathView_HeatScore.UI_DeathView_HeatScore_C.TargetSpectatorListChanged // (Event|Protected|HasOutParms|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_DeathView_HeatScore.UI_DeathView_HeatScore_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void SpectatingStateChanged(bool bIsSpectating); // Function UI_DeathView_HeatScore.UI_DeathView_HeatScore_C.SpectatingStateChanged // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function UI_DeathView_HeatScore.UI_DeathView_HeatScore_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void PreConstruct(bool IsDesignTime); // Function UI_DeathView_HeatScore.UI_DeathView_HeatScore_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_DeathView_HeatScore(int32_t EntryPoint); // Function UI_DeathView_HeatScore.UI_DeathView_HeatScore_C.ExecuteUbergraph_UI_DeathView_HeatScore // (Final|UbergraphFunction) // @ game+0x5764a50
};

