// WidgetBlueprintGeneratedClass UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C
// Size: 0x741 (Inherited: 0x668)
struct UUI_HeroPick_SkillIntroduce_Skill_C : UUI_HeroPick_SkillIntroduce_Skill {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x668(0x08)
	struct UImage* Bg_Skill; // 0x670(0x08)
	struct UImage* Bg_Skill_2; // 0x678(0x08)
	struct UButton* Btn_Video; // 0x680(0x08)
	struct UHorizontalBox* Horizontal_SkillIcon; // 0x688(0x08)
	struct UImage* Img_Bg_2; // 0x690(0x08)
	struct UImage* Img_Bg_3; // 0x698(0x08)
	struct UImage* Img_SkillLine_3; // 0x6a0(0x08)
	struct UImage* Img_VideoBg; // 0x6a8(0x08)
	struct UCanvasPanel* Panel_VideoBtn; // 0x6b0(0x08)
	struct USizeBox* Size_SkillIcon; // 0x6b8(0x08)
	struct USizeBox* Size_SkillIcon_2; // 0x6c0(0x08)
	struct USizeBox* SizeBox; // 0x6c8(0x08)
	struct USizeBox* SizeBox_2; // 0x6d0(0x08)
	struct USizeBox* SizeBox_SkillIcon; // 0x6d8(0x08)
	struct USizeBox* SizeBox_SkillIcon_2; // 0x6e0(0x08)
	struct USolarRichTextBlock* Txt_Video; // 0x6e8(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt; // 0x6f0(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_2; // 0x6f8(0x08)
	bool HasAdditionalSkill; // 0x700(0x01)
	bool IsVisKey; // 0x701(0x01)
	char pad_702[0x6]; // 0x702(0x06)
	struct FString KeyActName1; // 0x708(0x10)
	struct FString KeyActName; // 0x718(0x10)
	bool IsHover; // 0x728(0x01)
	bool NewVar_1; // 0x729(0x01)
	char pad_72A[0x6]; // 0x72a(0x06)
	struct FString Key_Default; // 0x730(0x10)
	bool Is_HUDtalent; // 0x740(0x01)

	void OnInitialized(); // Function UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Destruct(); // Function UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void PlaySkillVideoCopy(); // Function UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C.PlaySkillVideoCopy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ConstructCopy(); // Function UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C.ConstructCopy // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetVideoHover(bool IsHover); // Function UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C.SetVideoHover // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetKeyVisible(bool IsVisKey); // Function UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C.SetKeyVisible // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetAdditionalSkill(bool bJetMode); // Function UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C.SetAdditionalSkill // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlaySkillVideo(); // Function UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C.PlaySkillVideo // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void PreConstruct(bool IsDesignTime); // Function UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Video_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature(); // Function UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C.BndEvt__Btn_Video_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Video_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature(); // Function UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C.BndEvt__Btn_Video_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_Video_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature(); // Function UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C.BndEvt__Btn_Video_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BP_InitAdditionalSkillInfo(); // Function UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C.BP_InitAdditionalSkillInfo // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ManualSetUseDoubleSkillMode(bool bInUseDoubleSkillMode); // Function UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C.ManualSetUseDoubleSkillMode // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HeroPick_SkillIntroduce_Skill(int32_t EntryPoint); // Function UI_HeroPick_SkillIntroduce_Skill.UI_HeroPick_SkillIntroduce_Skill_C.ExecuteUbergraph_UI_HeroPick_SkillIntroduce_Skill // (Final|UbergraphFunction) // @ game+0x5764a50
};

