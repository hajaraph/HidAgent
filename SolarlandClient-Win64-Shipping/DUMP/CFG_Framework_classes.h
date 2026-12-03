// BlueprintGeneratedClass CFG_Framework.CFG_Framework_C
// Size: 0xaf8 (Inherited: 0xaf0)
struct UCFG_Framework_C : UCGMGameplayConfig {
	struct UBP_ConfigSave_C* ModeConfig; // 0xaf0(0x08)

	struct FCustomRoomData GetCustomRoomData(); // Function CFG_Framework.CFG_Framework_C.GetCustomRoomData // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	bool IsCustomRoomMode(); // Function CFG_Framework.CFG_Framework_C.IsCustomRoomMode // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetSavedConfig(struct UBP_ConfigSave_C*& AsBP Config Save, bool& bSuccess); // Function CFG_Framework.CFG_Framework_C.GetSavedConfig // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
};

