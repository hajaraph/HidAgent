// BlueprintGeneratedClass BP_LobbyEntryCard.BP_LobbyEntryCard_C
// Size: 0x6f4 (Inherited: 0x6e8)
struct ABP_LobbyEntryCard_C : ASolarLobbyEntryCard {
	struct UCurveFloat* RotationRatePercentageCurve; // 0x6e8(0x08)
	int32_t MaxRotateAngle; // 0x6f0(0x04)

	struct FString GetModuleName(); // Function BP_LobbyEntryCard.BP_LobbyEntryCard_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void RotateEntryCardCorrectly(); // Function BP_LobbyEntryCard.BP_LobbyEntryCard_C.RotateEntryCardCorrectly // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void HideCharacter(bool bHide); // Function BP_LobbyEntryCard.BP_LobbyEntryCard_C.HideCharacter // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

