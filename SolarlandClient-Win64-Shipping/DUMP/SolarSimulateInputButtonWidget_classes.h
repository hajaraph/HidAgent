// WidgetBlueprintGeneratedClass SolarSimulateInputButtonWidget.SolarSimulateInputButtonWidget_C
// Size: 0x860 (Inherited: 0x718)
struct USolarSimulateInputButtonWidget_C : USolarSimulateInputButtonWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x718(0x08)
	struct UNamedSlot* MovableWidget; // 0x720(0x08)
	struct UNamedSlot* MovableWidgetBg; // 0x728(0x08)
	struct UImage* PadBase; // 0x730(0x08)
	char pad_738[0x8]; // 0x738(0x08)
	struct FSlateBrush BgBrush; // 0x740(0x120)

	void Set Bg Brush(struct FSlateBrush BgBrush); // Function SolarSimulateInputButtonWidget.SolarSimulateInputButtonWidget_C.Set Bg Brush // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function SolarSimulateInputButtonWidget.SolarSimulateInputButtonWidget_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_SolarSimulateInputButtonWidget(int32_t EntryPoint); // Function SolarSimulateInputButtonWidget.SolarSimulateInputButtonWidget_C.ExecuteUbergraph_SolarSimulateInputButtonWidget // (Final|UbergraphFunction) // @ game+0x5764a50
};

