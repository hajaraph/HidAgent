// WidgetBlueprintGeneratedClass UI_HUD_Notice_BuddyArrival.UI_HUD_Notice_BuddyArrival_C
// Size: 0x710 (Inherited: 0x6c0)
struct UUI_HUD_Notice_BuddyArrival_C : UUIBuddyEventNotice {
	struct UWidgetAnimation* Anim_Arrive_Enter_Desktop; // 0x6c0(0x08)
	struct UWidgetAnimation* Anim_Arrive_Exit; // 0x6c8(0x08)
	struct UWidgetAnimation* Anim_Arrive_Enter; // 0x6d0(0x08)
	struct UImage* Img_AppearBg; // 0x6d8(0x08)
	struct UImage* Img_Bg; // 0x6e0(0x08)
	struct UImage* Img_VX_Deco02; // 0x6e8(0x08)
	struct UImage* Img_VX_Glow; // 0x6f0(0x08)
	struct UImage* Img_VX_Glow_2; // 0x6f8(0x08)
	struct UImage* Img_VX_Light; // 0x700(0x08)
	struct USolarTextBlock* Text_BuddyName; // 0x708(0x08)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_HUD_Notice_BuddyArrival.UI_HUD_Notice_BuddyArrival_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_HUD_Notice_BuddyArrival.UI_HUD_Notice_BuddyArrival_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

