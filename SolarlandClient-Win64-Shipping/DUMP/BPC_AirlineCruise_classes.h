// BlueprintGeneratedClass BPC_AirlineCruise.BPC_AirlineCruise_C
// Size: 0x2dd (Inherited: 0x1f0)
struct UBPC_AirlineCruise_C : UAirlineCruiseComponent {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x1f0(0x08)
	int32_t AirlineID; // 0x1f8(0x04)
	char pad_1FC[0x4]; // 0x1fc(0x04)
	struct TMap<struct ASolarPlayerState*, struct FVector> EjectLocation; // 0x200(0x50)
	struct TMap<struct ASolarPlayerState*, struct FVector> LandLocation; // 0x250(0x50)
	struct TArray<struct ASolarCharacter*> CruisePlayers; // 0x2a0(0x10)
	bool ClearAllItems; // 0x2b0(0x01)
	bool bUseSpecificAirlineData; // 0x2b1(0x01)
	char pad_2B2[0x2]; // 0x2b2(0x02)
	struct FAirlineData SpecificAirlineData; // 0x2b4(0x28)
	bool IsBoarded_1; // 0x2dc(0x01)

	bool GetPlayerForceJumped(struct ASolarPlayerState*& TargetPlayer); // Function BPC_AirlineCruise.BPC_AirlineCruise_C.GetPlayerForceJumped // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetPlayerLandLocation(struct ASolarPlayerState*& TargetPlayer, struct FVector& Location, bool& Succeed); // Function BPC_AirlineCruise.BPC_AirlineCruise_C.GetPlayerLandLocation // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetPlayerEjectLocation(struct ASolarPlayerState*& TargetPlayer, struct FVector& Location, bool& Succeed); // Function BPC_AirlineCruise.BPC_AirlineCruise_C.GetPlayerEjectLocation // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void GetAirlineData_RealWorld(struct FAirlineData& AirlineData, struct FVector2D& LineStart, struct FVector2D& LineEnd, struct FVector2D& JumpStart, struct FVector2D& JumpEnd, float& Speed, float& hight); // Function BPC_AirlineCruise.BPC_AirlineCruise_C.GetAirlineData_RealWorld // (Protected|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void MiniMap2RealWorld(struct FVector2D JumpStart, struct FVector2D JumpEnd, struct FVector2D LineStart, struct FVector2D LineEnd, struct FVector2D& JumpStartR, struct FVector2D& JumpEndR, struct FVector2D& LineStartR, struct FVector2D& LineEndR); // Function BPC_AirlineCruise.BPC_AirlineCruise_C.MiniMap2RealWorld // (Protected|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void OnPlayerEjectingStateChanged(enum class ECharacterEjectState State, struct ASolarCharacter* TargetCharacter); // Function BPC_AirlineCruise.BPC_AirlineCruise_C.OnPlayerEjectingStateChanged // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSpecificAirlineData(struct FAirlineData& AirlineData); // Function BPC_AirlineCruise.BPC_AirlineCruise_C.SetSpecificAirlineData // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveOnBoarding(struct TArray<struct ASolarCharacter*>& Characters); // Function BPC_AirlineCruise.BPC_AirlineCruise_C.ReceiveOnBoarding // (Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BPC_AirlineCruise(int32_t EntryPoint); // Function BPC_AirlineCruise.BPC_AirlineCruise_C.ExecuteUbergraph_BPC_AirlineCruise // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

