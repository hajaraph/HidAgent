// WidgetBlueprintGeneratedClass UI_RotationBar.UI_RotationBar_C
// Size: 0x710 (Inherited: 0x700)
struct UUI_RotationBar_C : URotationBarWidget {
	struct UImage* Flag; // 0x700(0x08)
	struct UCanvasPanel* Panel; // 0x708(0x08)

	void Destruct(); // Function UI_RotationBar.UI_RotationBar_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	bool ContainMapID(int32_t InMapID); // Function UI_RotationBar.UI_RotationBar_C.ContainMapID // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	struct FBuildingData GetBuildingData(int32_t InIconID); // Function UI_RotationBar.UI_RotationBar_C.GetBuildingData // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	struct TArray<int32_t> GetLocationIconIDs(int32_t InMapID); // Function UI_RotationBar.UI_RotationBar_C.GetLocationIconIDs // (Event|Protected|BlueprintEvent) // @ game+0xe0f340
	void OnInitialized(); // Function UI_RotationBar.UI_RotationBar_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_RotationBar.UI_RotationBar_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_RotationBar.UI_RotationBar_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
};

