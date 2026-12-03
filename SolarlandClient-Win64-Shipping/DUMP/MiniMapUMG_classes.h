// WidgetBlueprintGeneratedClass MiniMapUMG.MiniMapUMG_C
// Size: 0xc00 (Inherited: 0xbd0)
struct UMiniMapUMG_C : UMiniMapWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xbd0(0x08)
	struct UWidgetAnimation* Anim_Scan; // 0xbd8(0x08)
	struct UCanvasPanel* ImageFrameLayer; // 0xbe0(0x08)
	struct USolarImage* Img_EMP; // 0xbe8(0x08)
	struct UCanvasPanel* MapRotate; // 0xbf0(0x08)
	struct UCanvasPanel* RTIconLayer; // 0xbf8(0x08)

	void SetBigMapFOV(float& InSliderValue, float& InFOVValue, struct FVector2D& InCenter); // Function MiniMapUMG.MiniMapUMG_C.SetBigMapFOV // (Event|Public|HasOutParms|HasDefaults|BlueprintEvent) // @ game+0xe0f340
	void OnTouchManagerInitialized(); // Function MiniMapUMG.MiniMapUMG_C.OnTouchManagerInitialized // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void DestructCopy(); // Function MiniMapUMG.MiniMapUMG_C.DestructCopy // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnInitialized(); // Function MiniMapUMG.MiniMapUMG_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function MiniMapUMG.MiniMapUMG_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void DisableOneFinger(struct FPointerEvent Event); // Function MiniMapUMG.MiniMapUMG_C.DisableOneFinger // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void GetTwoFingerDistance(float& Distance); // Function MiniMapUMG.MiniMapUMG_C.GetTwoFingerDistance // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function MiniMapUMG.MiniMapUMG_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Destruct(); // Function MiniMapUMG.MiniMapUMG_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ExecuteUbergraph_MiniMapUMG(int32_t EntryPoint); // Function MiniMapUMG.MiniMapUMG_C.ExecuteUbergraph_MiniMapUMG // (Final|UbergraphFunction) // @ game+0x5764a50
};

