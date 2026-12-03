// BlueprintGeneratedClass BPC_ChangeCharacterManager_TrainingMode.BPC_ChangeCharacterManager_TrainingMode_C
// Size: 0x149 (Inherited: 0xd8)
struct UBPC_ChangeCharacterManager_TrainingMode_C : UActorComponent {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xd8(0x08)
	struct UUI_TrainingMode_ChangeRole_Btn_C* ChangeRoleBtn; // 0xe0(0x08)
	struct UUI_TrainingMode_ChangeRole_Popup_C* ChangeRolePopup; // 0xe8(0x08)
	bool PlayerIn; // 0xf0(0x01)
	bool Skill; // 0xf1(0x01)
	char pad_F2[0x2]; // 0xf2(0x02)
	int32_t CoolDown; // 0xf4(0x04)
	struct TMap<int32_t, int32_t> WeaponMap; // 0xf8(0x50)
	bool DisableInteraction; // 0x148(0x01)

	void GetWeaponPartID(int32_t Key, int32_t& ItemID); // Function BPC_ChangeCharacterManager_TrainingMode.BPC_ChangeCharacterManager_TrainingMode_C.GetWeaponPartID // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void LoadCharacterItems(struct ASolarCharacter* Character, struct TArray<struct FS_AiItem>& ItemList); // Function BPC_ChangeCharacterManager_TrainingMode.BPC_ChangeCharacterManager_TrainingMode_C.LoadCharacterItems // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SaveCharacterItems(struct ASolarCharacter* Character, struct TArray<struct FS_AiItem>& ItemList11); // Function BPC_ChangeCharacterManager_TrainingMode.BPC_ChangeCharacterManager_TrainingMode_C.SaveCharacterItems // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ChangeBtnVisibility(); // Function BPC_ChangeCharacterManager_TrainingMode.BPC_ChangeCharacterManager_TrainingMode_C.ChangeBtnVisibility // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetChangeRolePopup(struct UUI_TrainingMode_ChangeRole_Popup_C*& ChangeRolePopup); // Function BPC_ChangeCharacterManager_TrainingMode.BPC_ChangeCharacterManager_TrainingMode_C.GetChangeRolePopup // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetChangeRoleBtn(struct UUI_TrainingMode_ChangeRole_Btn_C*& ChangeRoleBtn); // Function BPC_ChangeCharacterManager_TrainingMode.BPC_ChangeCharacterManager_TrainingMode_C.GetChangeRoleBtn // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void OnHideInteractionListRequested_Event_1(); // Function BPC_ChangeCharacterManager_TrainingMode.BPC_ChangeCharacterManager_TrainingMode_C.OnHideInteractionListRequested_Event_1 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnCancelHideInteractionListRequested_Event_1(); // Function BPC_ChangeCharacterManager_TrainingMode.BPC_ChangeCharacterManager_TrainingMode_C.OnCancelHideInteractionListRequested_Event_1 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void [C]DisableBtn(); // Function BPC_ChangeCharacterManager_TrainingMode.BPC_ChangeCharacterManager_TrainingMode_C.[C]DisableBtn // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ChangeCharacterCoolDown(); // Function BPC_ChangeCharacterManager_TrainingMode.BPC_ChangeCharacterManager_TrainingMode_C.ChangeCharacterCoolDown // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void [C]SetChangeRolePopupVisibility(bool Visibility); // Function BPC_ChangeCharacterManager_TrainingMode.BPC_ChangeCharacterManager_TrainingMode_C.[C]SetChangeRolePopupVisibility // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void [C]SetChangeRoleBtnVisibility(bool Visibility); // Function BPC_ChangeCharacterManager_TrainingMode.BPC_ChangeCharacterManager_TrainingMode_C.[C]SetChangeRoleBtnVisibility // (Net|NetClient|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveTick(float DeltaSeconds); // Function BPC_ChangeCharacterManager_TrainingMode.BPC_ChangeCharacterManager_TrainingMode_C.ReceiveTick // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BPC_ChangeCharacterManager_TrainingMode.BPC_ChangeCharacterManager_TrainingMode_C.ReceiveBeginPlay // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BPC_ChangeCharacterManager_TrainingMode(int32_t EntryPoint); // Function BPC_ChangeCharacterManager_TrainingMode.BPC_ChangeCharacterManager_TrainingMode_C.ExecuteUbergraph_BPC_ChangeCharacterManager_TrainingMode // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

