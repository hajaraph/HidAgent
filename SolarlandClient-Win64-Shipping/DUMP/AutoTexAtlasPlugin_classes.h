// Class AutoTexAtlasPlugin.AutoPluginFunctionLibrary
// Size: 0x28 (Inherited: 0x28)
struct UAutoPluginFunctionLibrary : UBlueprintFunctionLibrary {

	void DrawSlateTexture9Slice(struct AHUD* Target, struct UAutoSlateTexture* Texture, float ScreenX, float ScreenY, float ScreenW, float ScreenH, float TextureU, float TextureV, float TextureUWidth, float TextureVHeight, float MarginLeft, float MarginTop, float MarginRight, float MarginBottom, float OriginalWidth, float OriginalHeight, struct FLinearColor Tint, enum class EBlendMode BlendMode); // Function AutoTexAtlasPlugin.AutoPluginFunctionLibrary.DrawSlateTexture9Slice // (Final|Native|Static|Public|HasDefaults|BlueprintCallable) // @ game+0x3a33d90
	void DrawSlateTexture(struct AHUD* Target, struct UAutoSlateTexture* Texture, float ScreenX, float ScreenY, float ScreenW, float ScreenH, float TextureU, float TextureV, float TextureUWidth, float TextureVHeight, struct FLinearColor Tint, enum class EBlendMode BlendMode, float Scale, bool bScalePosition, float Rotation, struct FVector2D RotPivot, bool bFlipX, bool bFlipY); // Function AutoTexAtlasPlugin.AutoPluginFunctionLibrary.DrawSlateTexture // (Final|Native|Static|Public|HasDefaults|BlueprintCallable) // @ game+0x3a342c0
	struct FSlateBrush CopyBrushWithSlateTexture(struct UAutoSlateTexture* Texture, struct FSlateBrush& SourceBrush); // Function AutoTexAtlasPlugin.AutoPluginFunctionLibrary.CopyBrushWithSlateTexture // (Final|Native|Static|Public|HasOutParms|BlueprintCallable|BlueprintPure) // @ game+0x3a33a50
};

// Class AutoTexAtlasPlugin.AutoSlateTexture
// Size: 0x48 (Inherited: 0x28)
struct UAutoSlateTexture : UObject {
	char pad_28[0x8]; // 0x28(0x08)
	struct UTexture* AtlasTexture; // 0x30(0x08)
	struct FVector2D StartUV; // 0x38(0x08)
	struct FVector2D SizeUV; // 0x40(0x08)

	struct FVector2D GetDimensions(); // Function AutoTexAtlasPlugin.AutoSlateTexture.GetDimensions // (Final|Native|Public|HasDefaults|BlueprintCallable|BlueprintPure|Const) // @ game+0x3a347f0
	struct UAutoSlateTexture* CreateRegion(struct FMargin& Margin); // Function AutoTexAtlasPlugin.AutoSlateTexture.CreateRegion // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x3a33ce0
};

