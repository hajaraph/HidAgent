// BlueprintGeneratedClass BP_HUD_Framework.BP_HUD_Framework_C
// Size: 0x4c0 (Inherited: 0x4a0)
struct ABP_HUD_Framework_C : ABattleHUDForTechDesign {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x4a0(0x08)
	struct USceneComponent* DefaultSceneRoot; // 0x4a8(0x08)
	struct FMulticastInlineDelegate OnWindowVisibiltyChanged; // 0x4b0(0x10)

	void RemoveInputActionFlagTeamDeath(); // Function BP_HUD_Framework.BP_HUD_Framework_C.RemoveInputActionFlagTeamDeath // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void AddInputActionFlagTeamDeath(); // Function BP_HUD_Framework.BP_HUD_Framework_C.AddInputActionFlagTeamDeath // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_SCustomHUDBase_AutoGenFunc(struct UObject* Publisher, struct UObject* Payload, struct TArray<struct FString>& MetaData); // Function BP_HUD_Framework.BP_HUD_Framework_C.BP_SCustomHUDBase_AutoGenFunc // (Private|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_HUD_Framework.BP_HUD_Framework_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void EventOnWindowVisibiltyChanged(enum class E_BattleUIType UIType, enum class E_WidgetVisibility Visibility); // Function BP_HUD_Framework.BP_HUD_Framework_C.EventOnWindowVisibiltyChanged // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_HUD_Framework(int32_t EntryPoint); // Function BP_HUD_Framework.BP_HUD_Framework_C.ExecuteUbergraph_BP_HUD_Framework // (Final|UbergraphFunction) // @ game+0x5764a50
	void OnWindowVisibiltyChanged__DelegateSignature(enum class E_BattleUIType UIType, enum class E_WidgetVisibility Visibility); // Function BP_HUD_Framework.BP_HUD_Framework_C.OnWindowVisibiltyChanged__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

