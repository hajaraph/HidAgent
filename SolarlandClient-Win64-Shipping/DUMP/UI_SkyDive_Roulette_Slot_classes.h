// WidgetBlueprintGeneratedClass UI_SkyDive_Roulette_Slot.UI_SkyDive_Roulette_Slot_C
// Size: 0x684 (Inherited: 0x608)
struct UUI_SkyDive_Roulette_Slot_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Sel; // 0x610(0x08)
	struct USolarButton* Btn; // 0x618(0x08)
	struct UImage* Img_Bg; // 0x620(0x08)
	struct UImage* Img_FollowHero; // 0x628(0x08)
	struct UImage* Img_Mask; // 0x630(0x08)
	struct UImage* Img_PlayerBg; // 0x638(0x08)
	struct UImage* Img_Select_Bg; // 0x640(0x08)
	struct UOverlay* Overlay_Normal; // 0x648(0x08)
	struct UOverlay* Overlay_Select; // 0x650(0x08)
	struct UCanvasPanel* Panel_Player_2; // 0x658(0x08)
	int32_t PlayerNum; // 0x660(0x04)
	int32_t State; // 0x664(0x04)
	float Angle; // 0x668(0x04)
	char pad_66C[0x4]; // 0x66c(0x04)
	struct FMulticastInlineDelegate OnSelected; // 0x670(0x10)
	float HeroPlayerAngle; // 0x680(0x04)

	void IsNormalOrSelectState(bool& Result); // Function UI_SkyDive_Roulette_Slot.UI_SkyDive_Roulette_Slot_C.IsNormalOrSelectState // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void IsForbiddenState(bool& Result); // Function UI_SkyDive_Roulette_Slot.UI_SkyDive_Roulette_Slot_C.IsForbiddenState // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void TryUpdateForbiddenState(bool Frobidden); // Function UI_SkyDive_Roulette_Slot.UI_SkyDive_Roulette_Slot_C.TryUpdateForbiddenState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ToInvalidState(); // Function UI_SkyDive_Roulette_Slot.UI_SkyDive_Roulette_Slot_C.ToInvalidState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ToForbiddenState(); // Function UI_SkyDive_Roulette_Slot.UI_SkyDive_Roulette_Slot_C.ToForbiddenState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ToSelectedState(); // Function UI_SkyDive_Roulette_Slot.UI_SkyDive_Roulette_Slot_C.ToSelectedState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ToNormalState(); // Function UI_SkyDive_Roulette_Slot.UI_SkyDive_Roulette_Slot_C.ToNormalState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetState(int32_t State); // Function UI_SkyDive_Roulette_Slot.UI_SkyDive_Roulette_Slot_C.SetState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPlayerNum(int32_t PlayerNum, struct TSoftObjectPtr<UTexture2D> SoftTexture); // Function UI_SkyDive_Roulette_Slot.UI_SkyDive_Roulette_Slot_C.SetPlayerNum // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_SkyDive_Roulette_Slot.UI_SkyDive_Roulette_Slot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature(); // Function UI_SkyDive_Roulette_Slot.UI_SkyDive_Roulette_Slot_C.BndEvt__Btn_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void BndEvt__Btn_K2Node_ComponentBoundEvent_1_OnButtonReleasedEvent__DelegateSignature(); // Function UI_SkyDive_Roulette_Slot.UI_SkyDive_Roulette_Slot_C.BndEvt__Btn_K2Node_ComponentBoundEvent_1_OnButtonReleasedEvent__DelegateSignature // (BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_SkyDive_Roulette_Slot(int32_t EntryPoint); // Function UI_SkyDive_Roulette_Slot.UI_SkyDive_Roulette_Slot_C.ExecuteUbergraph_UI_SkyDive_Roulette_Slot // (Final|UbergraphFunction) // @ game+0x5764a50
	void OnSelected__DelegateSignature(int32_t PlayerNum); // Function UI_SkyDive_Roulette_Slot.UI_SkyDive_Roulette_Slot_C.OnSelected__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

