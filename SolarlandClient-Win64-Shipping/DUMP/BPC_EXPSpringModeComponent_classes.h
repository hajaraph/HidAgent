// BlueprintGeneratedClass BPC_EXPSpringModeComponent.BPC_EXPSpringModeComponent_C
// Size: 0x1a0 (Inherited: 0x198)
struct UBPC_EXPSpringModeComponent_C : USolarExpSpringModeComponent {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x198(0x08)

	int32_t GetExpSpringExpNum(int32_t FullExpOut, char OnSpringTeamNum); // Function BPC_EXPSpringModeComponent.BPC_EXPSpringModeComponent_C.GetExpSpringExpNum // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	char GetExpSpringOpenNum(char DefaultOpenNum, char LiveTeamNum); // Function BPC_EXPSpringModeComponent.BPC_EXPSpringModeComponent_C.GetExpSpringOpenNum // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CreateAirDrop(int32_t ChestID); // Function BPC_EXPSpringModeComponent.BPC_EXPSpringModeComponent_C.CreateAirDrop // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BPC_EXPSpringModeComponent(int32_t EntryPoint); // Function BPC_EXPSpringModeComponent.BPC_EXPSpringModeComponent_C.ExecuteUbergraph_BPC_EXPSpringModeComponent // (Final|UbergraphFunction) // @ game+0x5764a50
};

