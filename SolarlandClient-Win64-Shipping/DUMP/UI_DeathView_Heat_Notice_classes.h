// WidgetBlueprintGeneratedClass UI_DeathView_Heat_Notice.UI_DeathView_Heat_Notice_C
// Size: 0x6e9 (Inherited: 0x608)
struct UUI_DeathView_Heat_Notice_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x610(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x618(0x08)
	struct UUI_Component_HUDBlur_C* Blur; // 0x620(0x08)
	struct UUI_Component_HUDBlur_C* Blur_2; // 0x628(0x08)
	struct UUI_Component_HUDBlur_C* Blur_3; // 0x630(0x08)
	struct UUI_Component_HUDBlur_C* Blur_4; // 0x638(0x08)
	struct UHorizontalBox* HorizontalBox_Like; // 0x640(0x08)
	struct UImage* Img_Heat_BG; // 0x648(0x08)
	struct UImage* Img_Heat_BG_2; // 0x650(0x08)
	struct UImage* Img_Like_Icon; // 0x658(0x08)
	struct UImage* Img_Name_BG; // 0x660(0x08)
	struct UImage* Img_Name_BG_2; // 0x668(0x08)
	struct UImage* Img_Name_BG_3; // 0x670(0x08)
	struct UImage* Img_Name_BG_4; // 0x678(0x08)
	struct UOverlay* Overlay_Appointment; // 0x680(0x08)
	struct UOverlay* Overlay_Audience_Name; // 0x688(0x08)
	struct UOverlay* Overlay_Audience_Number; // 0x690(0x08)
	struct UOverlay* Overlay_Heat; // 0x698(0x08)
	struct USizeBox* SizeBox_Like; // 0x6a0(0x08)
	struct USolarRichTextBlock* Txt_Appointment; // 0x6a8(0x08)
	struct USolarRichTextBlock* Txt_Audience_Name; // 0x6b0(0x08)
	struct USolarTextBlock* Txt_Audience_Number; // 0x6b8(0x08)
	struct USolarRichTextBlock* Txt_LikeInfo; // 0x6c0(0x08)
	struct UUI_Component_PlayerHead_C* UI_Component_PlayerHead; // 0x6c8(0x08)
	struct UUI_Component_PlayerHead_C* UI_Component_PlayerHead_2; // 0x6d0(0x08)
	struct UUI_Component_PlayerHead_C* UI_Component_PlayerHead_3; // 0x6d8(0x08)
	struct UWidgetSwitcher* WidgetSwitcher_Tips; // 0x6e0(0x08)
	bool IsFriends; // 0x6e8(0x01)

	void Delegate_0B86228E4ABC8586BA3F75B1CD882430(); // DelegateFunction UI_DeathView_Heat_Notice.UI_DeathView_Heat_Notice_C.Delegate_0B86228E4ABC8586BA3F75B1CD882430 // (Public|Delegate) // @ game+0xe00ac0
	void Construct(); // Function UI_DeathView_Heat_Notice.UI_DeathView_Heat_Notice_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Destruct(); // Function UI_DeathView_Heat_Notice.UI_DeathView_Heat_Notice_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_DeathView_Heat_Notice.UI_DeathView_Heat_Notice_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetFriends(bool IsFriends); // Function UI_DeathView_Heat_Notice.UI_DeathView_Heat_Notice_C.SetFriends // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_DeathView_Heat_Notice.UI_DeathView_Heat_Notice_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_DeathView_Heat_Notice.UI_DeathView_Heat_Notice_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void CustomEvent(enum class USolarWidgetLayoutType InLayoutType); // Function UI_DeathView_Heat_Notice.UI_DeathView_Heat_Notice_C.CustomEvent // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_DeathView_Heat_Notice(int32_t EntryPoint); // Function UI_DeathView_Heat_Notice.UI_DeathView_Heat_Notice_C.ExecuteUbergraph_UI_DeathView_Heat_Notice // (Final|UbergraphFunction) // @ game+0x5764a50
};

