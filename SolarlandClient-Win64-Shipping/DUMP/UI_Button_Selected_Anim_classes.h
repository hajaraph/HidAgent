// WidgetBlueprintGeneratedClass UI_Button_Selected_Anim.UI_Button_Selected_Anim_C
// Size: 0x29c (Inherited: 0x268)
struct UUI_Button_Selected_Anim_C : UUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x268(0x08)
	struct UWidgetAnimation* Select_Anim; // 0x270(0x08)
	struct UImage* MI_Circle_01; // 0x278(0x08)
	struct USizeBox* SizeBox_1; // 0x280(0x08)
	float Size; // 0x288(0x04)
	struct FLinearColor Color; // 0x28c(0x10)

	void PreConstruct(bool IsDesignTime); // Function UI_Button_Selected_Anim.UI_Button_Selected_Anim_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnAnimationFinished(struct UWidgetAnimation* Animation); // Function UI_Button_Selected_Anim.UI_Button_Selected_Anim_C.OnAnimationFinished // (BlueprintCosmetic|Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnAnimationStarted(struct UWidgetAnimation* Animation); // Function UI_Button_Selected_Anim.UI_Button_Selected_Anim_C.OnAnimationStarted // (BlueprintCosmetic|Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Button_Selected_Anim(int32_t EntryPoint); // Function UI_Button_Selected_Anim.UI_Button_Selected_Anim_C.ExecuteUbergraph_UI_Button_Selected_Anim // (Final|UbergraphFunction) // @ game+0x5764a50
};

