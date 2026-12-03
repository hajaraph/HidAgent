// WidgetBlueprintGeneratedClass UI_HeroPick_Combination.UI_HeroPick_Combination_C
// Size: 0x6cc (Inherited: 0x668)
struct UUI_HeroPick_Combination_C : UUI_HeroPick_SkillIntroduce_Skill {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x668(0x08)
	struct UImage* Bg_Skill; // 0x670(0x08)
	struct UButton* Btn_Video; // 0x678(0x08)
	struct UImage* Img_Bg_2; // 0x680(0x08)
	struct UImage* Img_Bg_3; // 0x688(0x08)
	struct UImage* Img_VideoBg; // 0x690(0x08)
	struct UCanvasPanel* Panel_VideoBtn; // 0x698(0x08)
	struct USizeBox* SizeBox; // 0x6a0(0x08)
	struct USizeBox* SizeBox_2; // 0x6a8(0x08)
	struct USizeBox* SizeBox_SkillIcon; // 0x6b0(0x08)
	struct USolarRichTextBlock* Txt_Video; // 0x6b8(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt; // 0x6c0(0x08)
	enum class E_CharacterSkillType SkillType_1; // 0x6c8(0x01)
	bool IsVisKey; // 0x6c9(0x01)
	bool IsHover; // 0x6ca(0x01)
	bool Is_HUDtalent; // 0x6cb(0x01)

	void OnInitialized(); // Function UI_HeroPick_Combination.UI_HeroPick_Combination_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Destruct(); // Function UI_HeroPick_Combination.UI_HeroPick_Combination_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void PlaySkillVideoCopy(); // Function UI_HeroPick_Combination.UI_HeroPick_Combination_C.PlaySkillVideoCopy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ConstructCopy(); // Function UI_HeroPick_Combination.UI_HeroPick_Combination_C.ConstructCopy // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetVideoHover(bool IsHover); // Function UI_HeroPick_Combination.UI_HeroPick_Combination_C.SetVideoHover // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetKeyVisible(bool IsVisKey); // Function UI_HeroPick_Combination.UI_HeroPick_Combination_C.SetKeyVisible // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlaySkillVideo(); // Function UI_HeroPick_Combination.UI_HeroPick_Combination_C.PlaySkillVideo // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void PreConstruct(bool IsDesignTime); // Function UI_HeroPick_Combination.UI_HeroPick_Combination_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HeroPick_Combination.UI_HeroPick_Combination_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void BndEvt__Btn_Video_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature(); // Function UI_HeroPick_Combination.UI_HeroPick_Combination_C.BndEvt__Btn_Video_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Video_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature(); // Function UI_HeroPick_Combination.UI_HeroPick_Combination_C.BndEvt__Btn_Video_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Video_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature(); // Function UI_HeroPick_Combination.UI_HeroPick_Combination_C.BndEvt__Btn_Video_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HeroPick_Combination.UI_HeroPick_Combination_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HeroPick_Combination(int32_t EntryPoint); // Function UI_HeroPick_Combination.UI_HeroPick_Combination_C.ExecuteUbergraph_UI_HeroPick_Combination // (Final|UbergraphFunction) // @ game+0x5764a50
};

