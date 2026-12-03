// WidgetBlueprintGeneratedClass UI_Vehicle_CarInfo_Desktop.UI_Vehicle_CarInfo_Desktop_C
// Size: 0x7f1 (Inherited: 0x7a0)
struct UUI_Vehicle_CarInfo_Desktop_C : USolarVehicleInfoWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x7a0(0x08)
	struct UUniformGridPanel* GridPanel_Normal; // 0x7a8(0x08)
	struct UImage* Img_DriverSeat; // 0x7b0(0x08)
	struct UOverlay* Overlay_Brand; // 0x7b8(0x08)
	struct UCanvasPanel* Panel_Car_Desktop; // 0x7c0(0x08)
	struct UCanvasPanel* Panel_CarInfo; // 0x7c8(0x08)
	struct USolarCheckBox* Seat1; // 0x7d0(0x08)
	struct USolarCheckBox* Seat2; // 0x7d8(0x08)
	struct USolarCheckBox* Seat3; // 0x7e0(0x08)
	struct USolarCheckBox* Seat4; // 0x7e8(0x08)
	enum class EDriveState UserState; // 0x7f0(0x01)

	void SetUserState(enum class EDriveState InDriveState); // Function UI_Vehicle_CarInfo_Desktop.UI_Vehicle_CarInfo_Desktop_C.SetUserState // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Vehicle_CarInfo_Desktop.UI_Vehicle_CarInfo_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Vehicle_CarInfo_Desktop(int32_t EntryPoint); // Function UI_Vehicle_CarInfo_Desktop.UI_Vehicle_CarInfo_Desktop_C.ExecuteUbergraph_UI_Vehicle_CarInfo_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

