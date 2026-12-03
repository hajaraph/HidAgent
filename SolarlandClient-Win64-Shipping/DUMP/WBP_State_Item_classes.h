// WidgetBlueprintGeneratedClass WBP_State_Item.WBP_State_Item_C
// Size: 0x660 (Inherited: 0x608)
struct UWBP_State_Item_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_BreakArmor; // 0x610(0x08)
	struct UWidgetAnimation* Anim_KnockDown; // 0x618(0x08)
	struct UImage* Img_Armor; // 0x620(0x08)
	struct UImage* Img_Armor_Bg; // 0x628(0x08)
	struct UImage* img_Dec_3; // 0x630(0x08)
	struct UImage* img_Dec_4; // 0x638(0x08)
	struct UImage* img_Dec_5; // 0x640(0x08)
	struct UCanvasPanel* Panel_BrokenArmor; // 0x648(0x08)
	struct UCanvasPanel* Panel_KnockDown; // 0x650(0x08)
	struct UWidgetSwitcher* Switcher_State; // 0x658(0x08)

	void PlayHitAnimInternal(int32_t SwitcherIndex, struct UWidgetAnimation* Anim); // Function WBP_State_Item.WBP_State_Item_C.PlayHitAnimInternal // (Private|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayHitAnim(enum class ESolarHitType HitType, int32_t ShieldLevel, struct FLinearColor ShieldColor); // Function WBP_State_Item.WBP_State_Item_C.PlayHitAnim // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnAnimationFinished(struct UWidgetAnimation* Animation); // Function WBP_State_Item.WBP_State_Item_C.OnAnimationFinished // (BlueprintCosmetic|Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_WBP_State_Item(int32_t EntryPoint); // Function WBP_State_Item.WBP_State_Item_C.ExecuteUbergraph_WBP_State_Item // (Final|UbergraphFunction) // @ game+0x5764a50
};

