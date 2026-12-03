// BlueprintGeneratedClass BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C
// Size: 0x5150 (Inherited: 0x50b0)
struct ABP_SolarCharacterPlayer_C : ASolarCharacter {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x50b0(0x08)
	struct FVector PreviousLocation; // 0x50b8(0x0c)
	float Time; // 0x50c4(0x04)
	float CurrentTime; // 0x50c8(0x04)
	float PreviousTime; // 0x50cc(0x04)
	float DeltaTime; // 0x50d0(0x04)
	struct FVector DeltaLocation; // 0x50d4(0x0c)
	bool OnTouch; // 0x50e0(0x01)
	char pad_50E1[0x3]; // 0x50e1(0x03)
	float Speed; // 0x50e4(0x04)
	struct FVector2D Direction; // 0x50e8(0x08)
	struct TArray<float> SpeedRecord; // 0x50f0(0x10)
	struct TArray<struct FVector> LocationRecord; // 0x5100(0x10)
	struct TArray<float> Record_X; // 0x5110(0x10)
	struct TArray<float> Record_y; // 0x5120(0x10)
	float SpeedFixBase; // 0x5130(0x04)
	char pad_5134[0x4]; // 0x5134(0x04)
	struct UCurveFloat* SpeedFix; // 0x5138(0x08)
	int32_t PoisonDamageNum; // 0x5140(0x04)
	char pad_5144[0x4]; // 0x5144(0x04)
	struct ASolarCharacter* Shadow AI; // 0x5148(0x08)

	struct USolarCameraComponent* GetSolarCameraComponent(); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.GetSolarCameraComponent // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	struct USolarSpringArmComponent* GetSolarSpringArmComponent(); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.GetSolarSpringArmComponent // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void RefreshRenderConsoleVarForSkydive(); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.RefreshRenderConsoleVarForSkydive // (Event|Public|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	bool Is Observation Target(); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.Is Observation Target // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	float FixSpeed(); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.FixSpeed // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void FigureSpeed(); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.FigureSpeed // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	float GetFixedY(float NewParam); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.GetFixedY // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	float GetFixedX(float NewParam); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.GetFixedX // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void SetCameraInput_3(); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.SetCameraInput_3 // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetCameraInput(); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.SetCameraInput // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FVector GetFixedLocation(struct FVector InLocation); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.GetFixedLocation // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	float GetFixedSpeed(float NewParam); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.GetFixedSpeed // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void DecelerationEffectUpdate(float& Altitude, struct TArray<struct UParticleSystemComponent*>& Effects); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.DecelerationEffectUpdate // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UndecelerationEffectUpdate(float& Altitude, struct TArray<struct UParticleSystemComponent*>& Effects); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.UndecelerationEffectUpdate // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InpActEvt_Delete_K2Node_InputKeyEvent_4(struct FKey Key); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.InpActEvt_Delete_K2Node_InputKeyEvent_4 // (BlueprintEvent) // @ game+0x5764a50
	void InpActEvt_BackSpace_K2Node_InputKeyEvent_3(struct FKey Key); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.InpActEvt_BackSpace_K2Node_InputKeyEvent_3 // (BlueprintEvent) // @ game+0x5764a50
	void InpActEvt_Home_K2Node_InputKeyEvent_2(struct FKey Key); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.InpActEvt_Home_K2Node_InputKeyEvent_2 // (BlueprintEvent) // @ game+0x5764a50
	void InpActEvt_End_K2Node_InputKeyEvent_1(struct FKey Key); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.InpActEvt_End_K2Node_InputKeyEvent_1 // (BlueprintEvent) // @ game+0x5764a50
	void Event_UseReviveItem(struct ASCMPlayerState* Player); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.Event_UseReviveItem // (Net|NetMulticast|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_SolarCharacterPlayer(int32_t EntryPoint); // Function BP_SolarCharacterPlayer.BP_SolarCharacterPlayer_C.ExecuteUbergraph_BP_SolarCharacterPlayer // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

