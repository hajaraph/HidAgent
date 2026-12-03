// WidgetBlueprintGeneratedClass UI_AvatarFrame_LimitLess.UI_AvatarFrame_LimitLess_C
// Size: 0x640 (Inherited: 0x608)
struct UUI_AvatarFrame_LimitLess_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Loop_Anim; // 0x610(0x08)
	struct UParticleSystemWidget* ParticleSystemWidget_97; // 0x618(0x08)
	struct FMulticastInlineDelegate On Clicked; // 0x620(0x10)
	struct FMulticastInlineDelegate On Released; // 0x630(0x10)

	struct FString GetModuleName(); // Function UI_AvatarFrame_LimitLess.UI_AvatarFrame_LimitLess_C.GetModuleName // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetAvatarIcon(int32_t InAvatarID); // Function UI_AvatarFrame_LimitLess.UI_AvatarFrame_LimitLess_C.SetAvatarIcon // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetEmptyState(bool IsEmpty); // Function UI_AvatarFrame_LimitLess.UI_AvatarFrame_LimitLess_C.SetEmptyState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPlayerGender(enum class E_Type_Gender Gender); // Function UI_AvatarFrame_LimitLess.UI_AvatarFrame_LimitLess_C.SetPlayerGender // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSocialIcon(enum class E_Type_Social Social); // Function UI_AvatarFrame_LimitLess.UI_AvatarFrame_LimitLess_C.SetSocialIcon // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_AvatarFrame_LimitLess.UI_AvatarFrame_LimitLess_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_AvatarFrame_LimitLess.UI_AvatarFrame_LimitLess_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Update(); // Function UI_AvatarFrame_LimitLess.UI_AvatarFrame_LimitLess_C.Update // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_AvatarFrame_LimitLess(int32_t EntryPoint); // Function UI_AvatarFrame_LimitLess.UI_AvatarFrame_LimitLess_C.ExecuteUbergraph_UI_AvatarFrame_LimitLess // (Final|UbergraphFunction) // @ game+0x5764a50
	void On Released__DelegateSignature(); // Function UI_AvatarFrame_LimitLess.UI_AvatarFrame_LimitLess_C.On Released__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void On Clicked__DelegateSignature(); // Function UI_AvatarFrame_LimitLess.UI_AvatarFrame_LimitLess_C.On Clicked__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

