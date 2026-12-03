// WidgetBlueprintGeneratedClass UI_Component_Btn_Anim.UI_Component_Btn_Anim_C
// Size: 0x698 (Inherited: 0x608)
struct UUI_Component_Btn_Anim_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Sel; // 0x610(0x08)
	struct UImage* Img_Sel_Glow; // 0x618(0x08)
	struct UImage* Img_Sel_L_01; // 0x620(0x08)
	struct UImage* Img_Sel_L_02; // 0x628(0x08)
	struct UImage* Img_Sel_L_Glow; // 0x630(0x08)
	struct UImage* Img_Sel_R_01; // 0x638(0x08)
	struct UImage* Img_Sel_R_02; // 0x640(0x08)
	struct UImage* Img_Sel_R_Glow; // 0x648(0x08)
	struct UCanvasPanel* Panel_Sel_Anim; // 0x650(0x08)
	struct USizeBox* Size_Btn; // 0x658(0x08)
	enum class E_Type_Btn BtnType; // 0x660(0x01)
	char pad_661[0x7]; // 0x661(0x07)
	struct FMulticastInlineDelegate OnClicked; // 0x668(0x10)
	struct FMulticastInlineDelegate OnPressed; // 0x678(0x10)
	struct FMulticastInlineDelegate OnReleased; // 0x688(0x10)

	void SetPressed(); // Function UI_Component_Btn_Anim.UI_Component_Btn_Anim_C.SetPressed // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void StopAnims(); // Function UI_Component_Btn_Anim.UI_Component_Btn_Anim_C.StopAnims // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlaySelAnim(); // Function UI_Component_Btn_Anim.UI_Component_Btn_Anim_C.PlaySelAnim // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBtnType(enum class E_Type_Btn Type); // Function UI_Component_Btn_Anim.UI_Component_Btn_Anim_C.SetBtnType // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Btn_Anim.UI_Component_Btn_Anim_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Btn_Anim(int32_t EntryPoint); // Function UI_Component_Btn_Anim.UI_Component_Btn_Anim_C.ExecuteUbergraph_UI_Component_Btn_Anim // (Final|UbergraphFunction) // @ game+0x5764a50
	void OnReleased__DelegateSignature(); // Function UI_Component_Btn_Anim.UI_Component_Btn_Anim_C.OnReleased__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnClicked__DelegateSignature(); // Function UI_Component_Btn_Anim.UI_Component_Btn_Anim_C.OnClicked__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnPressed__DelegateSignature(); // Function UI_Component_Btn_Anim.UI_Component_Btn_Anim_C.OnPressed__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

