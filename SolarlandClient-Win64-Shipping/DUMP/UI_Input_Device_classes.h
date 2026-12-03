// WidgetBlueprintGeneratedClass UI_Input_Device.UI_Input_Device_C
// Size: 0x631 (Inherited: 0x610)
struct UUI_Input_Device_C : UUIInputDevice {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x610(0x08)
	struct UImage* Img_DeviceBg; // 0x618(0x08)
	struct USizeBox* SizeBox_Device; // 0x620(0x08)
	enum class ECommonInputType E_InputDevice; // 0x628(0x01)
	bool UseIcon; // 0x629(0x01)
	char pad_62A[0x2]; // 0x62a(0x02)
	float Size; // 0x62c(0x04)
	bool bUseDeviceBg; // 0x630(0x01)

	struct TArray<struct FDynamicAtlasCollectParams> OnCollectDynamicAtlasImages(); // Function UI_Input_Device.UI_Input_Device_C.OnCollectDynamicAtlasImages // (Event|Protected|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetBlendPlatform(bool UseIcon); // Function UI_Input_Device.UI_Input_Device_C.SetBlendPlatform // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSizeState(); // Function UI_Input_Device.UI_Input_Device_C.SetSizeState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateInputType(enum class ECommonInputType InputDevice); // Function UI_Input_Device.UI_Input_Device_C.UpdateInputType // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetIconColor(struct FLinearColor InColor); // Function UI_Input_Device.UI_Input_Device_C.SetIconColor // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Input_Device.UI_Input_Device_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Input_Device(int32_t EntryPoint); // Function UI_Input_Device.UI_Input_Device_C.ExecuteUbergraph_UI_Input_Device // (Final|UbergraphFunction) // @ game+0x5764a50
};

