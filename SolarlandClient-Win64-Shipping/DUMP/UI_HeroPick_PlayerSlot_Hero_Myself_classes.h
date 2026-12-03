// WidgetBlueprintGeneratedClass UI_HeroPick_PlayerSlot_Hero_Myself.UI_HeroPick_PlayerSlot_Hero_Myself_C
// Size: 0x6c8 (Inherited: 0x608)
struct UUI_HeroPick_PlayerSlot_Hero_Myself_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USolarButton* Btn_Voice; // 0x610(0x08)
	struct UScaleBox* Emoji_Container; // 0x618(0x08)
	struct UImage* Img_Bg_Pickup; // 0x620(0x08)
	struct UImage* Img_Bg_PickupDec; // 0x628(0x08)
	struct UImage* img_Hero; // 0x630(0x08)
	struct UImage* Img_Hero_Picking; // 0x638(0x08)
	struct UImage* Img_Voice; // 0x640(0x08)
	struct UImage* Img_Voice_Close; // 0x648(0x08)
	struct UCanvasPanel* Panel_Name; // 0x650(0x08)
	struct UUI_HeroPick_RankingInfo_C* Panel_RankingInfo; // 0x658(0x08)
	struct UCanvasPanel* Panel_Voice; // 0x660(0x08)
	struct USizeBox* Size_Player; // 0x668(0x08)
	struct USizeBox* Size_PlayerName; // 0x670(0x08)
	struct USizeBox* SizeBox_Wave; // 0x678(0x08)
	struct UWidgetSwitcher* Switcher_PlayerState; // 0x680(0x08)
	struct UWidgetSwitcher* Switcher_Voice; // 0x688(0x08)
	struct USolarTextBlock* Txt_Player; // 0x690(0x08)
	struct UUI_Chat_Wave_C* UI_Chat_Wave; // 0x698(0x08)
	struct UUI_Component_Mic_Btn_C* UI_Component_Mic_Btn; // 0x6a0(0x08)
	int32_t SlotNum; // 0x6a8(0x04)
	char pad_6AC[0x4]; // 0x6ac(0x04)
	struct UTexture2D* DefaultHeroIcon; // 0x6b0(0x08)
	int32_t PlayerIndex; // 0x6b8(0x04)
	char pad_6BC[0x4]; // 0x6bc(0x04)
	struct UMaterialInstanceDynamic* HeroPickingMI; // 0x6c0(0x08)

	struct FString GetModuleName(); // Function UI_HeroPick_PlayerSlot_Hero_Myself.UI_HeroPick_PlayerSlot_Hero_Myself_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void EnablePickingShowdow(bool Enable, struct UTexture2D* Texure2D); // Function UI_HeroPick_PlayerSlot_Hero_Myself.UI_HeroPick_PlayerSlot_Hero_Myself_C.EnablePickingShowdow // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HeroPick_PlayerSlot_Hero_Myself.UI_HeroPick_PlayerSlot_Hero_Myself_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HeroPick_PlayerSlot_Hero_Myself.UI_HeroPick_PlayerSlot_Hero_Myself_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HeroPick_PlayerSlot_Hero_Myself(int32_t EntryPoint); // Function UI_HeroPick_PlayerSlot_Hero_Myself.UI_HeroPick_PlayerSlot_Hero_Myself_C.ExecuteUbergraph_UI_HeroPick_PlayerSlot_Hero_Myself // (Final|UbergraphFunction) // @ game+0x5764a50
};

