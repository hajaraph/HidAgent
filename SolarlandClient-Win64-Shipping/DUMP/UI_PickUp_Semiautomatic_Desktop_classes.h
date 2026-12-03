// WidgetBlueprintGeneratedClass UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C
// Size: 0xc0c (Inherited: 0xac8)
struct UUI_PickUp_Semiautomatic_Desktop_C : UHUDPickupDesktop {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0xac8(0x08)
	struct UWidgetAnimation* Anim_Mark_Exit; // 0xad0(0x08)
	struct UWidgetAnimation* Anim_Mark_Enter; // 0xad8(0x08)
	struct UImage* BG_Quality; // 0xae0(0x08)
	struct UBackgroundBlur* Blur_Mask; // 0xae8(0x08)
	struct UBackgroundBlur* Blur_Mask_3; // 0xaf0(0x08)
	struct UCanvasPanel* CanvasPanel_Equipment; // 0xaf8(0x08)
	struct UHorizontalBox* HorizontalBox_Accessories; // 0xb00(0x08)
	struct UHorizontalBox* HorizontalBox_Small; // 0xb08(0x08)
	struct UImage* Img_Black; // 0xb10(0x08)
	struct UImage* Img_Black_L; // 0xb18(0x08)
	struct UImage* Img_Booking; // 0xb20(0x08)
	struct UImage* Img_Booking_Hook; // 0xb28(0x08)
	struct UImage* Img_MarkBg; // 0xb30(0x08)
	struct UImage* Img_PartsEquip_Bg; // 0xb38(0x08)
	struct UImage* Img_Up; // 0xb40(0x08)
	struct UImage* Img_VX_Marking; // 0xb48(0x08)
	struct UUI_KeyPrompt_C* Key_Prompt_2; // 0xb50(0x08)
	struct UUI_KeyPrompt_C* Key_Prompt_3; // 0xb58(0x08)
	struct UCanvasPanel* Panel_Bar; // 0xb60(0x08)
	struct UCanvasPanel* Panel_Booking; // 0xb68(0x08)
	struct UCanvasPanel* Panel_Icon; // 0xb70(0x08)
	struct UCanvasPanel* Panel_Key_2; // 0xb78(0x08)
	struct UCanvasPanel* Panel_MagnifierBar; // 0xb80(0x08)
	struct UCanvasPanel* Panel_Name; // 0xb88(0x08)
	struct UCanvasPanel* Panel_Weapon_Acc; // 0xb90(0x08)
	struct UCanvasPanel* Panel_Weapon_Part; // 0xb98(0x08)
	struct UCanvasPanel* Panel_Weapon_Parts; // 0xba0(0x08)
	struct UScaleBox* ScaleBox_Icon_VX; // 0xba8(0x08)
	struct USizeBox* Size_Key_L; // 0xbb0(0x08)
	struct USizeBox* Size_Key_S; // 0xbb8(0x08)
	struct USizeBox* SizeBox_Equipment; // 0xbc0(0x08)
	struct UWidgetSwitcher* Switcher_Bg; // 0xbc8(0x08)
	struct USolarRichTextBlock* Txt_Booking_M; // 0xbd0(0x08)
	struct USolarRichTextBlock* Txt_Info_2; // 0xbd8(0x08)
	struct UVerticalBox* Vertical_Key; // 0xbe0(0x08)
	struct UVerticalBox* VerticalBox_Name; // 0xbe8(0x08)
	struct UUI_Weapon_Tag_C* WeaponTag_4; // 0xbf0(0x08)
	struct UUI_Weapon_Tag_C* WeaponTag_5; // 0xbf8(0x08)
	struct UUI_Weapon_Tag_Special_C* WeaponTag_Special; // 0xc00(0x08)
	enum class EHUDPickupWidgetState CurrentValue; // 0xc08(0x01)
	bool IsFullEquipedParts; // 0xc09(0x01)
	bool IsWeapon; // 0xc0a(0x01)
	bool IsVisKey; // 0xc0b(0x01)

	void SetKeyVis(bool IsVisKey); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.SetKeyVis // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetMarkBooking(char NewParam); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.SetMarkBooking // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSize(bool IsWeapon); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.SetSize // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetWidgetState(enum class EHUDPickupWidgetState InState); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.SetWidgetState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Finished_3C9086674F94FE4D21D6A6A510EE57A3(); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.Finished_3C9086674F94FE4D21D6A6A510EE57A3 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Finished_B8405CFE453FD58E0278049D81BCEB71(); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.Finished_B8405CFE453FD58E0278049D81BCEB71 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Finished_29AFAA954AF20E021F6DA2811B1948B5(); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.Finished_29AFAA954AF20E021F6DA2811B1948B5 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_SetWidgetState(enum class EHUDPickupWidgetState InState); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.BP_SetWidgetState // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_EventSetBlur(); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.BP_EventSetBlur // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayMarkAnimation(); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.PlayMarkAnimation // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void SetMarkImgPosition(struct FVector2D InPosition); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.SetMarkImgPosition // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void StopMarkAnimation(); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.StopMarkAnimation // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_SetStyle(bool bIsFullyPart, bool bHasPart, struct FLinearColor InColor); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.BP_SetStyle // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdatePromptActionName(int32_t ActionIndex); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.BP_UpdatePromptActionName // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_SetFullEquipedImg(int32_t Quality); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.BP_SetFullEquipedImg // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdateLockView(enum class ETEUILockState InLockState); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.BP_UpdateLockView // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PlayUnMarkAnimation(); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.PlayUnMarkAnimation // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void StopUnMarkAnimation(); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.StopUnMarkAnimation // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void SetMarkIconColor(struct FLinearColor& InColor); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.SetMarkIconColor // (Event|Protected|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void SetBookingIconColor(struct FLinearColor& InColor); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.SetBookingIconColor // (Event|Protected|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void PlayBookingAnimation(); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.PlayBookingAnimation // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PlayUnBookingAnimation(); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.PlayUnBookingAnimation // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnRightSwitcherChanged(char InIndex); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.OnRightSwitcherChanged // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_PickUp_Semiautomatic_Desktop(int32_t EntryPoint); // Function UI_PickUp_Semiautomatic_Desktop.UI_PickUp_Semiautomatic_Desktop_C.ExecuteUbergraph_UI_PickUp_Semiautomatic_Desktop // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

