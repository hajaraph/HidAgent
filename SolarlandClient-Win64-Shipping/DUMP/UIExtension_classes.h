// Class UIExtension.UIExtensionPointWidget
// Size: 0x2a0 (Inherited: 0x200)
struct UUIExtensionPointWidget : UDynamicEntryBoxBase {
	struct FGameplayTag ExtensionPointTag; // 0x200(0x08)
	enum class EUIExtensionPointMatch ExtensionPointTagMatch; // 0x208(0x01)
	char pad_209[0x7]; // 0x209(0x07)
	struct TArray<struct UObject*> DataClasses; // 0x210(0x10)
	struct FDelegate GetWidgetClassForData; // 0x220(0x10)
	struct FDelegate ConfigureWidgetForData; // 0x230(0x10)
	char pad_240[0x10]; // 0x240(0x10)
	struct TMap<struct FUIExtensionHandle, struct UUserWidget*> ExtensionMapping; // 0x250(0x50)
};

// Class UIExtension.UIExtensionSubsystem
// Size: 0xd0 (Inherited: 0x30)
struct UUIExtensionSubsystem : UWorldSubsystem {
	char pad_30[0xa0]; // 0x30(0xa0)

	void UnregisterExtensionPoint(struct FUIExtensionPointHandle& ExtensionPointHandle); // Function UIExtension.UIExtensionSubsystem.UnregisterExtensionPoint // (Final|RequiredAPI|BlueprintCosmetic|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x1204dd0
	void UnregisterExtension(struct FUIExtensionHandle& ExtensionHandle); // Function UIExtension.UIExtensionSubsystem.UnregisterExtension // (Final|RequiredAPI|BlueprintCosmetic|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x1204d00
	struct FUIExtensionPointHandle K2_RegisterExtensionPoint(struct FGameplayTag ExtensionPointTag, enum class EUIExtensionPointMatch ExtensionPointTagMatchType, struct TArray<struct UObject*>& AllowedDataClasses, struct FDelegate ExtensionCallback); // Function UIExtension.UIExtensionSubsystem.K2_RegisterExtensionPoint // (Final|RequiredAPI|BlueprintCosmetic|Native|Protected|HasOutParms|BlueprintCallable) // @ game+0x1204960
	struct FUIExtensionHandle K2_RegisterExtensionAsWidgetForContext(struct FGameplayTag ExtensionPointTag, struct UUserWidget* WidgetClass, struct UObject* ContextObject, int32_t Priority); // Function UIExtension.UIExtensionSubsystem.K2_RegisterExtensionAsWidgetForContext // (Final|RequiredAPI|BlueprintCosmetic|Native|Protected|BlueprintCallable) // @ game+0x12047b0
	struct FUIExtensionHandle K2_RegisterExtensionAsWidget(struct FGameplayTag ExtensionPointTag, struct UUserWidget* WidgetClass, int32_t Priority); // Function UIExtension.UIExtensionSubsystem.K2_RegisterExtensionAsWidget // (Final|RequiredAPI|BlueprintCosmetic|Native|Protected|BlueprintCallable) // @ game+0x1204650
	struct FUIExtensionHandle K2_RegisterExtensionAsDataForContext(struct FGameplayTag ExtensionPointTag, struct UObject* ContextObject, struct UObject* Data, int32_t Priority); // Function UIExtension.UIExtensionSubsystem.K2_RegisterExtensionAsDataForContext // (Final|RequiredAPI|BlueprintCosmetic|Native|Protected|BlueprintCallable) // @ game+0x12044a0
	struct FUIExtensionHandle K2_RegisterExtensionAsData(struct FGameplayTag ExtensionPointTag, struct UObject* Data, int32_t Priority); // Function UIExtension.UIExtensionSubsystem.K2_RegisterExtensionAsData // (Final|RequiredAPI|BlueprintCosmetic|Native|Protected|BlueprintCallable) // @ game+0x1204340
};

// Class UIExtension.UIExtensionHandleFunctions
// Size: 0x28 (Inherited: 0x28)
struct UUIExtensionHandleFunctions : UBlueprintFunctionLibrary {

	void Unregister(struct FUIExtensionHandle& Handle); // Function UIExtension.UIExtensionHandleFunctions.Unregister // (Final|RequiredAPI|BlueprintCosmetic|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x1204b80
	bool IsValid(struct FUIExtensionHandle& Handle); // Function UIExtension.UIExtensionHandleFunctions.IsValid // (Final|RequiredAPI|BlueprintCosmetic|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x1204270
};

// Class UIExtension.UIExtensionPointHandleFunctions
// Size: 0x28 (Inherited: 0x28)
struct UUIExtensionPointHandleFunctions : UBlueprintFunctionLibrary {

	void Unregister(struct FUIExtensionPointHandle& Handle); // Function UIExtension.UIExtensionPointHandleFunctions.Unregister // (Final|RequiredAPI|BlueprintCosmetic|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x1204c40
	bool IsValid(struct FUIExtensionPointHandle& Handle); // Function UIExtension.UIExtensionPointHandleFunctions.IsValid // (Final|RequiredAPI|BlueprintCosmetic|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x1204270
};

