// Class CinematicCamera.CameraRig_Crane
// Size: 0x310 (Inherited: 0x2e0)
struct ACameraRig_Crane : AActor {
	float CranePitch; // 0x2e0(0x04)
	float CraneYaw; // 0x2e4(0x04)
	float CraneArmLength; // 0x2e8(0x04)
	bool bLockMountPitch; // 0x2ec(0x01)
	bool bLockMountYaw; // 0x2ed(0x01)
	char pad_2EE[0x2]; // 0x2ee(0x02)
	struct USceneComponent* TransformComponent; // 0x2f0(0x08)
	struct USceneComponent* CraneYawControl; // 0x2f8(0x08)
	struct USceneComponent* CranePitchControl; // 0x300(0x08)
	struct USceneComponent* CraneCameraMount; // 0x308(0x08)
};

// Class CinematicCamera.CameraRig_Rail
// Size: 0x300 (Inherited: 0x2e0)
struct ACameraRig_Rail : AActor {
	float CurrentPositionOnRail; // 0x2e0(0x04)
	bool bLockOrientationToRail; // 0x2e4(0x01)
	char pad_2E5[0x3]; // 0x2e5(0x03)
	struct USceneComponent* TransformComponent; // 0x2e8(0x08)
	struct USplineComponent* RailSplineComponent; // 0x2f0(0x08)
	struct USceneComponent* RailCameraMount; // 0x2f8(0x08)

	struct USplineComponent* GetRailSplineComponent(); // Function CinematicCamera.CameraRig_Rail.GetRailSplineComponent // (Final|Native|Public|BlueprintCallable|BlueprintPure) // @ game+0x678de80
};

// Class CinematicCamera.CineCameraActor
// Size: 0x980 (Inherited: 0x920)
struct ACineCameraActor : ACameraActor {
	struct FCameraLookatTrackingSettings LookatTrackingSettings; // 0x920(0x50)
	char pad_970[0x10]; // 0x970(0x10)

	struct UCineCameraComponent* GetCineCameraComponent(); // Function CinematicCamera.CineCameraActor.GetCineCameraComponent // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x678db90
};

// Class CinematicCamera.CineCameraComponent
// Size: 0xae0 (Inherited: 0x9e0)
struct UCineCameraComponent : UCameraComponent {
	struct FCameraFilmbackSettings FilmbackSettings; // 0x9e0(0x0c)
	struct FCameraFilmbackSettings Filmback; // 0x9ec(0x0c)
	struct FCameraLensSettings LensSettings; // 0x9f8(0x18)
	struct FCameraFocusSettings FocusSettings; // 0xa10(0x58)
	float CurrentFocalLength; // 0xa68(0x04)
	float CurrentAperture; // 0xa6c(0x04)
	float CurrentFocusDistance; // 0xa70(0x04)
	char pad_A74[0xc]; // 0xa74(0x0c)
	struct TArray<struct FNamedFilmbackPreset> FilmbackPresets; // 0xa80(0x10)
	struct TArray<struct FNamedLensPreset> LensPresets; // 0xa90(0x10)
	struct FString DefaultFilmbackPresetName; // 0xaa0(0x10)
	struct FString DefaultFilmbackPreset; // 0xab0(0x10)
	struct FString DefaultLensPresetName; // 0xac0(0x10)
	float DefaultLensFocalLength; // 0xad0(0x04)
	float DefaultLensFStop; // 0xad4(0x04)
	char pad_AD8[0x8]; // 0xad8(0x08)

	void SetLensPresetByName(struct FString InPresetName); // Function CinematicCamera.CineCameraComponent.SetLensPresetByName // (Final|Native|Public|BlueprintCallable) // @ game+0x678e010
	void SetFilmbackPresetByName(struct FString InPresetName); // Function CinematicCamera.CineCameraComponent.SetFilmbackPresetByName // (Final|Native|Public|BlueprintCallable) // @ game+0x678df70
	void SetCurrentFocalLength(float& InFocalLength); // Function CinematicCamera.CineCameraComponent.SetCurrentFocalLength // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x678ded0
	float GetVerticalFieldOfView(); // Function CinematicCamera.CineCameraComponent.GetVerticalFieldOfView // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x678dea0
	struct TArray<struct FNamedLensPreset> GetLensPresetsCopy(); // Function CinematicCamera.CineCameraComponent.GetLensPresetsCopy // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x678dda0
	struct FString GetLensPresetName(); // Function CinematicCamera.CineCameraComponent.GetLensPresetName // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x678dd20
	float GetHorizontalFieldOfView(); // Function CinematicCamera.CineCameraComponent.GetHorizontalFieldOfView // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x678dcf0
	struct FString GetFilmbackPresetName(); // Function CinematicCamera.CineCameraComponent.GetFilmbackPresetName // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x678dc70
	struct FString GetDefaultFilmbackPresetName(); // Function CinematicCamera.CineCameraComponent.GetDefaultFilmbackPresetName // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x678dbb0
};

