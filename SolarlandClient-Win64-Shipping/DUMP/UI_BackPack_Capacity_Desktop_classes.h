// WidgetBlueprintGeneratedClass UI_BackPack_Capacity_Desktop.UI_BackPack_Capacity_Desktop_C
// Size: 0x6a9 (Inherited: 0x658)
struct UUI_BackPack_Capacity_Desktop_C : UUIBackpackCapacity {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x658(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x660(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x668(0x08)
	struct UBackgroundBlur* BG_Blur; // 0x670(0x08)
	struct UImage* Img_Bg; // 0x678(0x08)
	struct UImage* Img_Bg_Nomal; // 0x680(0x08)
	struct UCanvasPanel* Panel; // 0x688(0x08)
	struct UCanvasPanel* Panel_Capacity; // 0x690(0x08)
	bool IsNomal; // 0x698(0x01)
	char pad_699[0x7]; // 0x699(0x07)
	struct FTimerHandle UIVisHandler; // 0x6a0(0x08)
	bool bInterrupt; // 0x6a8(0x01)

	void GetCapcityWidgetState(enum class E_CapacityAnimationState& State); // Function UI_BackPack_Capacity_Desktop.UI_BackPack_Capacity_Desktop_C.GetCapcityWidgetState // (Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ResetToPreExitState(); // Function UI_BackPack_Capacity_Desktop.UI_BackPack_Capacity_Desktop_C.ResetToPreExitState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSelfVis(bool bShow); // Function UI_BackPack_Capacity_Desktop.UI_BackPack_Capacity_Desktop_C.SetSelfVis // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetCapacityState(bool IsNomal); // Function UI_BackPack_Capacity_Desktop.UI_BackPack_Capacity_Desktop_C.SetCapacityState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Finished_29EA7E25473E1845A7173B9B6D2A6CE3(); // Function UI_BackPack_Capacity_Desktop.UI_BackPack_Capacity_Desktop_C.Finished_29EA7E25473E1845A7173B9B6D2A6CE3 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BackPack_Capacity_Desktop.UI_BackPack_Capacity_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_BackPack_Capacity_Desktop.UI_BackPack_Capacity_Desktop_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_PlayEnterAnimation(); // Function UI_BackPack_Capacity_Desktop.UI_BackPack_Capacity_Desktop_C.BP_PlayEnterAnimation // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_SetCapacityState(bool bFull); // Function UI_BackPack_Capacity_Desktop.UI_BackPack_Capacity_Desktop_C.BP_SetCapacityState // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PlayExitAnimation(); // Function UI_BackPack_Capacity_Desktop.UI_BackPack_Capacity_Desktop_C.PlayExitAnimation // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BackPack_Capacity_Desktop(int32_t EntryPoint); // Function UI_BackPack_Capacity_Desktop.UI_BackPack_Capacity_Desktop_C.ExecuteUbergraph_UI_BackPack_Capacity_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

