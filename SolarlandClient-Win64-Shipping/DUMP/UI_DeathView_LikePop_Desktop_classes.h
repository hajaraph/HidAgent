// WidgetBlueprintGeneratedClass UI_DeathView_LikePop_Desktop.UI_DeathView_LikePop_Desktop_C
// Size: 0x6d2 (Inherited: 0x608)
struct UUI_DeathView_LikePop_Desktop_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Exit_Anim; // 0x610(0x08)
	struct UWidgetAnimation* Enter_Anim; // 0x618(0x08)
	struct UCanvasPanel* CanvasPanel_Ribbons; // 0x620(0x08)
	struct UHorizontalBox* HorizontalBox_Like; // 0x628(0x08)
	struct UImage* Img_BG_Deco; // 0x630(0x08)
	struct UImage* Img_BG_Like; // 0x638(0x08)
	struct UImage* Img_Like_Icon; // 0x640(0x08)
	struct UOverlay* Overlay_Content; // 0x648(0x08)
	struct UOverlay* Overlay_Like; // 0x650(0x08)
	struct UScaleBox* ScaleBox_Action; // 0x658(0x08)
	struct USizeBox* SizeBox_2; // 0x660(0x08)
	struct USizeBox* SizeBox_Avatar_Left; // 0x668(0x08)
	struct USizeBox* SizeBox_Avatar_Right; // 0x670(0x08)
	struct USizeBox* SizeBox_Info; // 0x678(0x08)
	struct USizeBox* SizeBox_Like; // 0x680(0x08)
	struct USizeBox* SizeBox_Ribbons; // 0x688(0x08)
	struct USolarTextBlock* Txt_Action; // 0x690(0x08)
	struct USolarTextBlock* Txt_Friends; // 0x698(0x08)
	struct USolarRichTextBlock* Txt_Info; // 0x6a0(0x08)
	struct UTextBlock* Txt_LikeValue; // 0x6a8(0x08)
	struct UTextBlock* Txt_Name_Right; // 0x6b0(0x08)
	struct UUI_Component_PlayerHead_C* UI_Component_PlayerHead_Left; // 0x6b8(0x08)
	struct UUI_Component_PlayerHead_C* UI_Component_PlayerHead_Right; // 0x6c0(0x08)
	struct UVerticalBox* VerticalBox_Content; // 0x6c8(0x08)
	enum class E_Type_LikePop PopType; // 0x6d0(0x01)
	enum class E_Appointment_State AppointmentState; // 0x6d1(0x01)

	void Delegate_4D1B736143183B55780D3D8E609E07D8(); // DelegateFunction UI_DeathView_LikePop_Desktop.UI_DeathView_LikePop_Desktop_C.Delegate_4D1B736143183B55780D3D8E609E07D8 // (Public|Delegate) // @ game+0xe00ac0
	void Delegate_C242C30043E411AD05BB5BBD30BD201C(); // DelegateFunction UI_DeathView_LikePop_Desktop.UI_DeathView_LikePop_Desktop_C.Delegate_C242C30043E411AD05BB5BBD30BD201C // (Public|Delegate) // @ game+0xe00ac0
	void Delegate_CDE8266241AFEACB339262904868374B(); // DelegateFunction UI_DeathView_LikePop_Desktop.UI_DeathView_LikePop_Desktop_C.Delegate_CDE8266241AFEACB339262904868374B // (Public|Delegate) // @ game+0xe00ac0
	void Delegate_254CB5DE44857C48ED384EAE1C8386FC(); // DelegateFunction UI_DeathView_LikePop_Desktop.UI_DeathView_LikePop_Desktop_C.Delegate_254CB5DE44857C48ED384EAE1C8386FC // (Public|Delegate) // @ game+0xe00ac0
	void Delegate_9B8C12D74C9096A9EB9986971D0EBD5D(); // DelegateFunction UI_DeathView_LikePop_Desktop.UI_DeathView_LikePop_Desktop_C.Delegate_9B8C12D74C9096A9EB9986971D0EBD5D // (Public|Delegate) // @ game+0xe00ac0
	void Delegate_A0913E894DB1B9E3F71C9E86341066F5(); // DelegateFunction UI_DeathView_LikePop_Desktop.UI_DeathView_LikePop_Desktop_C.Delegate_A0913E894DB1B9E3F71C9E86341066F5 // (Public|Delegate) // @ game+0xe00ac0
	void Delegate_1F5252D94DCF02E42987EEA3DFFDF354(); // DelegateFunction UI_DeathView_LikePop_Desktop.UI_DeathView_LikePop_Desktop_C.Delegate_1F5252D94DCF02E42987EEA3DFFDF354 // (Public|Delegate) // @ game+0xe00ac0
	void Delegate_6F3D3E344D035C1E3B249EAF65911A92(); // DelegateFunction UI_DeathView_LikePop_Desktop.UI_DeathView_LikePop_Desktop_C.Delegate_6F3D3E344D035C1E3B249EAF65911A92 // (Public|Delegate) // @ game+0xe00ac0
	void Delegate_301838B8430FD52D70A77BABA94109AB(); // DelegateFunction UI_DeathView_LikePop_Desktop.UI_DeathView_LikePop_Desktop_C.Delegate_301838B8430FD52D70A77BABA94109AB // (Public|Delegate) // @ game+0xe00ac0
	void Construct(); // Function UI_DeathView_LikePop_Desktop.UI_DeathView_LikePop_Desktop_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_DeathView_LikePop_Desktop.UI_DeathView_LikePop_Desktop_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetPopType(enum class E_Type_LikePop PopType, enum class E_Appointment_State AppointmentState); // Function UI_DeathView_LikePop_Desktop.UI_DeathView_LikePop_Desktop_C.SetPopType // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_DeathView_LikePop_Desktop.UI_DeathView_LikePop_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_DeathView_LikePop_Desktop.UI_DeathView_LikePop_Desktop_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_DeathView_LikePop_Desktop(int32_t EntryPoint); // Function UI_DeathView_LikePop_Desktop.UI_DeathView_LikePop_Desktop_C.ExecuteUbergraph_UI_DeathView_LikePop_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

