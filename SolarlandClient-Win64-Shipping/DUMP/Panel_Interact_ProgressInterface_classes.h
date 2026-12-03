// BlueprintGeneratedClass Panel_Interact_ProgressInterface.Panel_Interact_ProgressInterface_C
// Size: 0x28 (Inherited: 0x28)
struct UPanel_Interact_ProgressInterface_C : UInterface {

	void DoGetTagToInteractType(struct TMap<struct FGameplayTag, enum class E_Interact_Type>& NewParam); // Function Panel_Interact_ProgressInterface.Panel_Interact_ProgressInterface_C.DoGetTagToInteractType // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoEnablePassiveBuffDisplay(int32_t CharacterID, int32_t LocalTextID); // Function Panel_Interact_ProgressInterface.Panel_Interact_ProgressInterface_C.DoEnablePassiveBuffDisplay // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoGetInteractType(enum class E_Interact_Type& NewParam); // Function Panel_Interact_ProgressInterface.Panel_Interact_ProgressInterface_C.DoGetInteractType // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoSetInteractType(enum class E_Interact_Type InteractType); // Function Panel_Interact_ProgressInterface.Panel_Interact_ProgressInterface_C.DoSetInteractType // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void DoPlayFadeInAnim(); // Function Panel_Interact_ProgressInterface.Panel_Interact_ProgressInterface_C.DoPlayFadeInAnim // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

