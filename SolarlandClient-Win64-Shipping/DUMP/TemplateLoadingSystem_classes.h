// Class TemplateLoadingSystem.LoadingScreenSubsystem
// Size: 0x68 (Inherited: 0x30)
struct ULoadingScreenSubsystem : UGameInstanceSubsystem {
	struct UUserWidget* LoadingWidget; // 0x30(0x08)
	char pad_38[0x30]; // 0x38(0x30)

	void StopLoadingScreen(struct UUserWidget* TransitionAnimWidget); // Function TemplateLoadingSystem.LoadingScreenSubsystem.StopLoadingScreen // (Final|Native|Public|BlueprintCallable) // @ game+0xb4d050
	void StartLoadingScreenByWidget(struct UUserWidget* InUserWidget, struct TArray<struct FString>& InMoviePaths); // Function TemplateLoadingSystem.LoadingScreenSubsystem.StartLoadingScreenByWidget // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0xb4cf40
	struct ULoadingWidgetBase* StartLoadingScreen(struct ULoadingWidgetBase* InWidgetClass); // Function TemplateLoadingSystem.LoadingScreenSubsystem.StartLoadingScreen // (Final|Native|Public|BlueprintCallable) // @ game+0xb4cea0
	void OnTransitionAnimFinished(); // Function TemplateLoadingSystem.LoadingScreenSubsystem.OnTransitionAnimFinished // (Final|Native|Protected) // @ game+0xb4cdc0
	struct ULoadingScreenSubsystem* Get(struct UObject* WorldContextObject); // Function TemplateLoadingSystem.LoadingScreenSubsystem.Get // (Final|Native|Static|Private) // @ game+0xb4ccc0
	void CloseLoadingScreen(); // Function TemplateLoadingSystem.LoadingScreenSubsystem.CloseLoadingScreen // (Final|Native|Public|BlueprintCallable) // @ game+0xb4cca0
};

// Class TemplateLoadingSystem.LoadingTransitionWidgetBase
// Size: 0x270 (Inherited: 0x268)
struct ULoadingTransitionWidgetBase : UUserWidget {
	char pad_268[0x8]; // 0x268(0x08)
};

// Class TemplateLoadingSystem.LoadingTransitionWidgetInterface
// Size: 0x28 (Inherited: 0x28)
struct ULoadingTransitionWidgetInterface : UInterface {

	bool SetLoadingTransitionCallback(struct FDelegate& InCallback); // Function TemplateLoadingSystem.LoadingTransitionWidgetInterface.SetLoadingTransitionCallback // (Native|Event|Protected|HasOutParms|BlueprintEvent) // @ game+0xb4cde0
	struct UWidgetAnimation* GetTransitionAnimation(); // Function TemplateLoadingSystem.LoadingTransitionWidgetInterface.GetTransitionAnimation // (Native|Event|Protected|BlueprintEvent) // @ game+0xb4cd50
};

// Class TemplateLoadingSystem.LoadingWidgetBase
// Size: 0x3c0 (Inherited: 0x3b8)
struct ULoadingWidgetBase : USolarUserWidgetBase {
	char pad_3B8[0x8]; // 0x3b8(0x08)
};

// Class TemplateLoadingSystem.LoadingWidgetInterface
// Size: 0x28 (Inherited: 0x28)
struct ULoadingWidgetInterface : UInterface {

	void OnLoadingStarted(); // Function TemplateLoadingSystem.LoadingWidgetInterface.OnLoadingStarted // (Native|Event|Protected|BlueprintEvent) // @ game+0xb4cda0
	void OnLoadingFinished(); // Function TemplateLoadingSystem.LoadingWidgetInterface.OnLoadingFinished // (Native|Event|Protected|BlueprintEvent) // @ game+0xb4cd80
};

