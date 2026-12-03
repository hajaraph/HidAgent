// WidgetBlueprintGeneratedClass UI_DamageText.UI_DamageText_C
// Size: 0x698 (Inherited: 0x638)
struct UUI_DamageText_C : USolarDamageTextSlotWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x638(0x08)
	struct UWidgetAnimation* Text_Common_Anim; // 0x640(0x08)
	struct USolarTextBlock* DamageText; // 0x648(0x08)
	struct USolarTextBlock* DamageText_2; // 0x650(0x08)
	struct UImage* Icon_Vehicle; // 0x658(0x08)
	struct UImage* Icon_Vehicle_Weakness; // 0x660(0x08)
	struct UImage* Img_Txt_bg; // 0x668(0x08)
	struct UCanvasPanel* Panel_Vehicle; // 0x670(0x08)
	struct UCanvasPanel* Panel_Vehicle_Weakness; // 0x678(0x08)
	struct UUIMeshWidget* UIMesh_DoorHP; // 0x680(0x08)
	struct TArray<struct UImage*> IconArray; // 0x688(0x10)

	void GetDamageText(struct FText& OutText); // Function UI_DamageText.UI_DamageText_C.GetDamageText // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void SetShieldIconColor(struct FSlateColor InColor); // Function UI_DamageText.UI_DamageText_C.SetShieldIconColor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_DamageText.UI_DamageText_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_DamageText(int32_t EntryPoint); // Function UI_DamageText.UI_DamageText_C.ExecuteUbergraph_UI_DamageText // (Final|UbergraphFunction) // @ game+0x5764a50
};

