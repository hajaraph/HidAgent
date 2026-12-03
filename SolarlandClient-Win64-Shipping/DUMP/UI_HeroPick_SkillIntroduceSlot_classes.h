// WidgetBlueprintGeneratedClass UI_HeroPick_SkillIntroduceSlot.UI_HeroPick_SkillIntroduceSlot_C
// Size: 0x6c4 (Inherited: 0x608)
struct UUI_HeroPick_SkillIntroduceSlot_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Hover; // 0x610(0x08)
	struct UImage* Img_Hover_2; // 0x618(0x08)
	struct UImage* Img_SkillIcon; // 0x620(0x08)
	struct UUI_KeyPrompt_C* Key_Skill; // 0x628(0x08)
	struct UCanvasPanel* Panel_SkillName; // 0x630(0x08)
	struct USizeBox* Size_Skill; // 0x638(0x08)
	struct USolarButton* SkillBtn; // 0x640(0x08)
	struct UUI_HeroPick_SkillNameSlot_C* SkillNameSlot; // 0x648(0x08)
	struct USolarTextBlock* Txt_SkillName; // 0x650(0x08)
	int32_t SkillType; // 0x658(0x04)
	char pad_65C[0x4]; // 0x65c(0x04)
	struct FString SkillAttribute; // 0x660(0x10)
	struct FString SkillName; // 0x670(0x10)
	struct FString SkillDesc; // 0x680(0x10)
	struct FMulticastInlineDelegate OnClicked; // 0x690(0x10)
	struct FMulticastInlineDelegate OnCancelSelected; // 0x6a0(0x10)
	struct FMulticastInlineDelegate Hover; // 0x6b0(0x10)
	bool IsVisKey; // 0x6c0(0x01)
	bool PCIsShowSkillName; // 0x6c1(0x01)
	bool MobileIsShowSkillName; // 0x6c2(0x01)
	bool IsHover; // 0x6c3(0x01)

	void SetSkillHover(bool IsHover); // Function UI_HeroPick_SkillIntroduceSlot.UI_HeroPick_SkillIntroduceSlot_C.SetSkillHover // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetKeyVisible(bool IsVisKey); // Function UI_HeroPick_SkillIntroduceSlot.UI_HeroPick_SkillIntroduceSlot_C.SetKeyVisible // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLoaded_DACAA545434BB50511774E95FECE5166(struct UObject* Loaded); // Function UI_HeroPick_SkillIntroduceSlot.UI_HeroPick_SkillIntroduceSlot_C.OnLoaded_DACAA545434BB50511774E95FECE5166 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HeroPick_SkillIntroduceSlot.UI_HeroPick_SkillIntroduceSlot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HeroPick_SkillIntroduceSlot.UI_HeroPick_SkillIntroduceSlot_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetSkillInfo(int32_t SkillSlot, struct FString Attribute, struct FString SkillName, struct FString SkillDescription, struct TSoftObjectPtr<UTexture2D>& SkillIcon); // Function UI_HeroPick_SkillIntroduceSlot.UI_HeroPick_SkillIntroduceSlot_C.SetSkillInfo // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Key_Skill_K2Node_ComponentBoundEvent_0_OnSolarComponentKeyClickedEvent__DelegateSignature(); // Function UI_HeroPick_SkillIntroduceSlot.UI_HeroPick_SkillIntroduceSlot_C.BndEvt__Key_Skill_K2Node_ComponentBoundEvent_0_OnSolarComponentKeyClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SkillBtn_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature(); // Function UI_HeroPick_SkillIntroduceSlot.UI_HeroPick_SkillIntroduceSlot_C.BndEvt__SkillBtn_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HeroPick_SkillIntroduceSlot(int32_t EntryPoint); // Function UI_HeroPick_SkillIntroduceSlot.UI_HeroPick_SkillIntroduceSlot_C.ExecuteUbergraph_UI_HeroPick_SkillIntroduceSlot // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
	void Hover__DelegateSignature(int32_t SkillType, struct FString SkillName, struct FString SkillDesc); // Function UI_HeroPick_SkillIntroduceSlot.UI_HeroPick_SkillIntroduceSlot_C.Hover__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnCancelSelected__DelegateSignature(); // Function UI_HeroPick_SkillIntroduceSlot.UI_HeroPick_SkillIntroduceSlot_C.OnCancelSelected__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnClicked__DelegateSignature(int32_t SkillType, struct FString SkillName, struct FString SkillDesc); // Function UI_HeroPick_SkillIntroduceSlot.UI_HeroPick_SkillIntroduceSlot_C.OnClicked__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

