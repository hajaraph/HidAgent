// WidgetBlueprintGeneratedClass UI_HeroPick_SkillIntroduce_T_Slot.UI_HeroPick_SkillIntroduce_T_Slot_C
// Size: 0x6d4 (Inherited: 0x608)
struct UUI_HeroPick_SkillIntroduce_T_Slot_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Hover; // 0x610(0x08)
	struct UImage* Img_Hover; // 0x618(0x08)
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
	struct FString ActionName; // 0x6c0(0x10)
	bool IsVisKey; // 0x6d0(0x01)
	bool PCIsShowSkillName; // 0x6d1(0x01)
	bool MobileIsShowSkillName; // 0x6d2(0x01)
	bool IsHover; // 0x6d3(0x01)

	void SetSkillHover(bool IsHover); // Function UI_HeroPick_SkillIntroduce_T_Slot.UI_HeroPick_SkillIntroduce_T_Slot_C.SetSkillHover // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetKeyVisible(bool IsVisKey); // Function UI_HeroPick_SkillIntroduce_T_Slot.UI_HeroPick_SkillIntroduce_T_Slot_C.SetKeyVisible // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLoaded_876E499E4F5D33928DFA3EA94E3C73C1(struct UObject* Loaded); // Function UI_HeroPick_SkillIntroduce_T_Slot.UI_HeroPick_SkillIntroduce_T_Slot_C.OnLoaded_876E499E4F5D33928DFA3EA94E3C73C1 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_HeroPick_SkillIntroduce_T_Slot.UI_HeroPick_SkillIntroduce_T_Slot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HeroPick_SkillIntroduce_T_Slot.UI_HeroPick_SkillIntroduce_T_Slot_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetSkillInfo(int32_t SkillSlot, struct FString Attribute, struct FString SkillName, struct FString SkillDescription, struct TSoftObjectPtr<UTexture2D>& SkillIcon); // Function UI_HeroPick_SkillIntroduce_T_Slot.UI_HeroPick_SkillIntroduce_T_Slot_C.SetSkillInfo // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnMouseEnter(struct FGeometry MyGeometry, struct FPointerEvent& MouseEvent); // Function UI_HeroPick_SkillIntroduce_T_Slot.UI_HeroPick_SkillIntroduce_T_Slot_C.OnMouseEnter // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Key_Skill_K2Node_ComponentBoundEvent_0_OnSolarComponentKeyClickedEvent__DelegateSignature(); // Function UI_HeroPick_SkillIntroduce_T_Slot.UI_HeroPick_SkillIntroduce_T_Slot_C.BndEvt__Key_Skill_K2Node_ComponentBoundEvent_0_OnSolarComponentKeyClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__SkillBtn_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature(); // Function UI_HeroPick_SkillIntroduce_T_Slot.UI_HeroPick_SkillIntroduce_T_Slot_C.BndEvt__SkillBtn_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HeroPick_SkillIntroduce_T_Slot(int32_t EntryPoint); // Function UI_HeroPick_SkillIntroduce_T_Slot.UI_HeroPick_SkillIntroduce_T_Slot_C.ExecuteUbergraph_UI_HeroPick_SkillIntroduce_T_Slot // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
	void Hover__DelegateSignature(int32_t SkillType, struct FString SkillName, struct FString SkillDesc); // Function UI_HeroPick_SkillIntroduce_T_Slot.UI_HeroPick_SkillIntroduce_T_Slot_C.Hover__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnCancelSelected__DelegateSignature(); // Function UI_HeroPick_SkillIntroduce_T_Slot.UI_HeroPick_SkillIntroduce_T_Slot_C.OnCancelSelected__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnClicked__DelegateSignature(int32_t SkillType, struct FString SkillName, struct FString SkillDesc); // Function UI_HeroPick_SkillIntroduce_T_Slot.UI_HeroPick_SkillIntroduce_T_Slot_C.OnClicked__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

