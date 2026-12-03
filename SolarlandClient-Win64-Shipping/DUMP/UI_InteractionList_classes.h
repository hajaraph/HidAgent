// WidgetBlueprintGeneratedClass UI_InteractionList.UI_InteractionList_C
// Size: 0x7a0 (Inherited: 0x6f8)
struct UUI_InteractionList_C : USolarInteractionListWidget {
	struct UUI_Interact_GeneralTrigger_C* AutoRecall; // 0x6f8(0x08)
	struct UUI_Interact_GeneralTrigger_C* BeingRescue; // 0x700(0x08)
	struct UUI_Interact_GeneralTrigger_C* BuddyMachine; // 0x708(0x08)
	struct UUI_Interact_GeneralTrigger_C* ConsoleDevice; // 0x710(0x08)
	struct UUI_Interact_ExpSpring_C* ExpSpring; // 0x718(0x08)
	struct UUI_Interact_VaultDoor_C* ForceCrack; // 0x720(0x08)
	struct UUI_Interact_GeneralTrigger_C* GeneralTrigger_1; // 0x728(0x08)
	struct UUI_Interact_VaultDoor_C* OpenVaultDoor; // 0x730(0x08)
	struct UUI_Interact_VaultDoor_C* OpenVaultDoor_Air; // 0x738(0x08)
	struct UUI_Interact_GeneralTrigger_C* PoisonProphet; // 0x740(0x08)
	struct UUI_Interact_GeneralTrigger_C* RechargeShield; // 0x748(0x08)
	struct UUI_Interact_GeneralTrigger_C* RescueTeammate; // 0x750(0x08)
	struct UUI_Interact_RespawnDevice_C* RespawnDevice; // 0x758(0x08)
	struct UUI_Interact_GeneralTrigger_C* RestoreShield; // 0x760(0x08)
	struct UUI_Interact_GeneralTrigger_C* RevivalDeathBox; // 0x768(0x08)
	struct UUI_Interact_GeneralTrigger_C* SkywardDive; // 0x770(0x08)
	struct UUI_Interact_GeneralTrigger_C* Transferring; // 0x778(0x08)
	struct UUI_RevivalMode_Rebirth_InteractBtn_C* UI_RevivalMode_Rebirth_InteractBtn; // 0x780(0x08)
	struct UUI_Interact_GeneralTrigger_C* UseBandage; // 0x788(0x08)
	struct UUI_Interact_GeneralTrigger_C* UseMedicine; // 0x790(0x08)
	struct UBP_GeneralInteractionListConfig_C* InteractionListConfig; // 0x798(0x08)

	bool FindTriggerWidgetByTag(struct FGameplayTag InGamePlayTag); // Function UI_InteractionList.UI_InteractionList_C.FindTriggerWidgetByTag // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetInteractTypeByTag(struct FGameplayTag GameplayTag, enum class E_Interact_Type& InteractType); // Function UI_InteractionList.UI_InteractionList_C.GetInteractTypeByTag // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

