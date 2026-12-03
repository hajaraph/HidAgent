// WidgetBlueprintGeneratedClass UI_HUD_Notice_BuddyComing.UI_HUD_Notice_BuddyComing_C
// Size: 0x6f8 (Inherited: 0x6c0)
struct UUI_HUD_Notice_BuddyComing_C : UUIBuddyEventNotice {
	struct UWidgetAnimation* Anim_Comming_Enter_Desktop; // 0x6c0(0x08)
	struct UWidgetAnimation* Anim_Comming_Exit; // 0x6c8(0x08)
	struct UWidgetAnimation* Anim_Comming_Enter; // 0x6d0(0x08)
	struct UImage* Img_AppearBg; // 0x6d8(0x08)
	struct UImage* Img_Bg; // 0x6e0(0x08)
	struct USolarTextBlock* Text_BuddyName; // 0x6e8(0x08)
	struct UWidgetAnimation* NewVar_1; // 0x6f0(0x08)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_Notice_BuddyComing.UI_HUD_Notice_BuddyComing_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_Notice_BuddyComing.UI_HUD_Notice_BuddyComing_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

