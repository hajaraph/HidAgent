// BlueprintGeneratedClass BP_InteractionDoor.BP_InteractionDoor_C
// Size: 0xd68 (Inherited: 0xd40)
struct ABP_InteractionDoor_C : ASolarInteractionDoor {
	struct USpotLightComponent* SpotLight1; // 0xd40(0x08)
	struct USpotLightComponent* SpotLight; // 0xd48(0x08)
	bool Dic; // 0xd50(0x01)
	char pad_D51[0x7]; // 0xd51(0x07)
	struct TArray<bool> NewVar_1; // 0xd58(0x10)

	void CalcCloseDoorVelocity(float Dist, float Angle, float& Velocity); // Function BP_InteractionDoor.BP_InteractionDoor_C.CalcCloseDoorVelocity // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CalcOpenDoorForce(float Dist, float Angle, float& First, float& Second); // Function BP_InteractionDoor.BP_InteractionDoor_C.CalcOpenDoorForce // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	float ReceiveDoorClosingAngularVelocity(float HitPointToShaftDist, float PlayerToShaftDist, float CombatAngle); // Function BP_InteractionDoor.BP_InteractionDoor_C.ReceiveDoorClosingAngularVelocity // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceiveComputeRotationalForce(float HitPointToShaftDist, float PlayerToShaftDist, float CombatAngle, float& OutFirstTorque, float& OutSecondTorque); // Function BP_InteractionDoor.BP_InteractionDoor_C.ReceiveComputeRotationalForce // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

