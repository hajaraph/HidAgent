// Class Solar2D.SolarRuntimeSettings
// Size: 0x30 (Inherited: 0x28)
struct USolarRuntimeSettings : UObject {
	bool bEnableSpriteAtlasGroups; // 0x28(0x01)
	bool bEnableTerrainSplineEditing; // 0x29(0x01)
	bool bResizeSpriteDataToMatchTextures; // 0x2a(0x01)
	char pad_2B[0x5]; // 0x2b(0x05)
};

// Class Solar2D.SolarSprite
// Size: 0xa8 (Inherited: 0x28)
struct USolarSprite : UObject {
	char pad_28[0x10]; // 0x28(0x10)
	struct TArray<struct UTexture*> AdditionalSourceTextures; // 0x38(0x10)
	struct FVector2D BakedSourceUV; // 0x48(0x08)
	struct FVector2D BakedSourceDimension; // 0x50(0x08)
	struct UTexture2D* BakedSourceTexture; // 0x58(0x08)
	struct UMaterialInterface* DefaultMaterial; // 0x60(0x08)
	struct UMaterialInterface* AlternateMaterial; // 0x68(0x08)
	struct TArray<struct FSolarSpriteSocket> Sockets; // 0x70(0x10)
	enum class ESolarSpriteCollisionMode SpriteCollisionDomain; // 0x80(0x01)
	char pad_81[0x3]; // 0x81(0x03)
	float PixelsPerUnrealUnit; // 0x84(0x04)
	struct UBodySetup* BodySetup; // 0x88(0x08)
	int32_t AlternateMaterialSplitIndex; // 0x90(0x04)
	char pad_94[0x4]; // 0x94(0x04)
	struct TArray<struct FVector4> BakedRenderData; // 0x98(0x10)
};

// Class Solar2D.SolarSpriteAtlas
// Size: 0x28 (Inherited: 0x28)
struct USolarSpriteAtlas : UObject {
};

// Class Solar2D.SolarSpriteAtlasManager
// Size: 0x28 (Inherited: 0x28)
struct USolarSpriteAtlasManager : UObject {
};

// Class Solar2D.SolarSpriteBlueprintLibrary
// Size: 0x28 (Inherited: 0x28)
struct USolarSpriteBlueprintLibrary : UBlueprintFunctionLibrary {

	struct FSlateBrush MakeBrushFromSprite(struct USolarSprite* Sprite, int32_t Width, int32_t Height); // Function Solar2D.SolarSpriteBlueprintLibrary.MakeBrushFromSprite // (Final|Native|Static|Public|BlueprintCallable|BlueprintPure) // @ game+0x11689f0
};

// Class Solar2D.SolarSpriteComponent
// Size: 0x720 (Inherited: 0x700)
struct USolarSpriteComponent : UMeshComponent {
	struct USolarSprite* SourceSprite; // 0x700(0x08)
	struct UMaterialInterface* MaterialOverride; // 0x708(0x08)
	struct FLinearColor SpriteColor; // 0x710(0x10)

	void SetSpriteColor(struct FLinearColor NewColor); // Function Solar2D.SolarSpriteComponent.SetSpriteColor // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x1169070
	bool SetSprite(struct USolarSprite* NewSprite); // Function Solar2D.SolarSpriteComponent.SetSprite // (Native|Public|BlueprintCallable) // @ game+0x1165450
	struct USolarSprite* GetSprite(); // Function Solar2D.SolarSpriteComponent.GetSprite // (Native|Public|BlueprintCallable|BlueprintPure) // @ game+0x1164b90
};

