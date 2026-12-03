// WidgetBlueprintGeneratedClass Crosshair_Cards.Crosshair_Cards_C
// Size: 0x7a0 (Inherited: 0x778)
struct UCrosshair_Cards_C : UCrosshairWidgetCard {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x778(0x08)
	struct UWidgetAnimation* Anim_Full_Light; // 0x780(0x08)
	struct UWidgetAnimation* Anim_Second_Light; // 0x788(0x08)
	struct UImage* SpreadImg_01; // 0x790(0x08)
	struct UImage* SpreadImg_coredot; // 0x798(0x08)

	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function Crosshair_Cards.Crosshair_Cards_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_Crosshair_Cards(int32_t EntryPoint); // Function Crosshair_Cards.Crosshair_Cards_C.ExecuteUbergraph_Crosshair_Cards // (Final|UbergraphFunction) // @ game+0x5764a50
};

