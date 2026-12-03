// Class DynamicAtlas.DynamicAtlas
// Size: 0xc8 (Inherited: 0x28)
struct UDynamicAtlas : UObject {
	char pad_28[0xa0]; // 0x28(0xa0)

	void OnCanvasRenderTargetUpdate(struct UCanvas* InCanvas, int32_t InWidth, int32_t InHeight); // Function DynamicAtlas.DynamicAtlas.OnCanvasRenderTargetUpdate // (Final|Native|Private) // @ game+0x1173d80
};

// Class DynamicAtlas.DynamicAtlasFunctionLibrary
// Size: 0x28 (Inherited: 0x28)
struct UDynamicAtlasFunctionLibrary : UBlueprintFunctionLibrary {
};

// Class DynamicAtlas.DynamicAtlasLoader
// Size: 0x50 (Inherited: 0x28)
struct UDynamicAtlasLoader : UObject {
	char pad_28[0x28]; // 0x28(0x28)
};

// Class DynamicAtlas.DynamicAtlasSettings
// Size: 0x88 (Inherited: 0x38)
struct UDynamicAtlasSettings : UDeveloperSettings {
	bool bEnableDynamicAtlas; // 0x38(0x01)
	bool bEnableRuntimeDynamicAtlas; // 0x39(0x01)
	bool bEnableRenderTarget; // 0x3a(0x01)
	bool bClearWhenRemove; // 0x3b(0x01)
	char pad_3C[0x4]; // 0x3c(0x04)
	struct TArray<struct TSoftObjectPtr<UCanvasRenderTarget2D>> DynamicAtlasSoftTemplateRenderTargets; // 0x40(0x10)
	struct TArray<struct TSoftObjectPtr<UTexture2D>> DynamicAtlasSoftTemplateTextures; // 0x50(0x10)
	struct TSoftObjectPtr<UTexture2D> DynamicAtlasSoftTemplateClear; // 0x60(0x28)
};

// Class DynamicAtlas.DynamicAtlasSubsystem
// Size: 0x200 (Inherited: 0x30)
struct UDynamicAtlasSubsystem : UWorldSubsystem {
	struct TMap<enum class EDynamicAtlasGroup, struct UDynamicAtlas*> m_DynamicAtlas; // 0x30(0x50)
	struct TArray<struct UTexture*> AtlasTemplateRenderTargets; // 0x80(0x10)
	struct TMap<struct FString, struct UDynamicSprite*> DynamicSprites; // 0x90(0x50)
	char pad_E0[0x50]; // 0xe0(0x50)
	struct TMap<int32_t, struct FString> HandleToPaths; // 0x130(0x50)
	struct TMap<struct UObject*, struct UDynamicAtlasLoader*> DynamicAtlasLoaders; // 0x180(0x50)
	char pad_1D0[0x30]; // 0x1d0(0x30)
};

// Class DynamicAtlas.DynamicAtlasTestMain
// Size: 0x318 (Inherited: 0x268)
struct UDynamicAtlasTestMain : UUserWidget {
	struct UImage* Img_StaticTexture; // 0x268(0x08)
	struct UImage* Img_StaticTextureSame; // 0x270(0x08)
	struct UImage* Img_StaticSprite; // 0x278(0x08)
	struct UImage* Img_DynamicTexture; // 0x280(0x08)
	struct UImage* Img_DynamicSprite; // 0x288(0x08)
	struct UImage* Img_DynamicTextureBeyond; // 0x290(0x08)
	struct UImage* Img_DynamicTextureBig; // 0x298(0x08)
	struct UButton* BtnAdd; // 0x2a0(0x08)
	struct UButton* BtnRemove; // 0x2a8(0x08)
	struct FSoftObjectPath SoftTexturePath; // 0x2b0(0x18)
	struct FSoftObjectPath SoftSpritePath; // 0x2c8(0x18)
	struct TArray<struct FSoftObjectPath> SoftTexturePaths; // 0x2e0(0x10)
	struct TArray<struct UImage*> AddImageList; // 0x2f0(0x10)
	char pad_300[0x18]; // 0x300(0x18)

	void OnBtnRemoveClicked(); // Function DynamicAtlas.DynamicAtlasTestMain.OnBtnRemoveClicked // (Final|Native|Private) // @ game+0x1173d60
	void OnBtnAddClicked(); // Function DynamicAtlas.DynamicAtlasTestMain.OnBtnAddClicked // (Final|Native|Private) // @ game+0x1173d40
};

// Class DynamicAtlas.DynamicSprite
// Size: 0x48 (Inherited: 0x28)
struct UDynamicSprite : UObject {
	char pad_28[0x8]; // 0x28(0x08)
	struct UTexture* SourceTexture; // 0x30(0x08)
	struct FVector2D SourceUV; // 0x38(0x08)
	struct FVector2D SourceDimension; // 0x40(0x08)
};

