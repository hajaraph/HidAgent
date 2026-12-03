// WidgetBlueprintGeneratedClass UI_ActivityTitle_Common.UI_ActivityTitle_Common_C
// Size: 0x65c (Inherited: 0x608)
struct UUI_ActivityTitle_Common_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USolarButton* Btn_Title; // 0x610(0x08)
	struct UUI_Component_Hover_Square_0px_C* Hover; // 0x618(0x08)
	struct UImage* Img_Quality; // 0x620(0x08)
	struct UImage* Img_Select; // 0x628(0x08)
	struct UImage* Img_TitleBg; // 0x630(0x08)
	struct UImage* Img_TitleIcon; // 0x638(0x08)
	struct UImage* Img_TrialTag; // 0x640(0x08)
	struct USolarRedHint_General_C* RedHint; // 0x648(0x08)
	struct UWidgetSwitcher* Switcher_State; // 0x650(0x08)
	enum class E_Item_Quality Quality; // 0x658(0x01)
	enum class E_ActivityTitle_State Status; // 0x659(0x01)
	bool Select; // 0x65a(0x01)
	bool Limited Time; // 0x65b(0x01)

	void SetLimitedTime(bool Limited Time); // Function UI_ActivityTitle_Common.UI_ActivityTitle_Common_C.SetLimitedTime // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSelect(bool Select); // Function UI_ActivityTitle_Common.UI_ActivityTitle_Common_C.SetSelect // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetStatus(enum class E_ActivityTitle_State Status); // Function UI_ActivityTitle_Common.UI_ActivityTitle_Common_C.SetStatus // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetQuality(enum class E_Item_Quality Quality); // Function UI_ActivityTitle_Common.UI_ActivityTitle_Common_C.SetQuality // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_ActivityTitle_Common.UI_ActivityTitle_Common_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_ActivityTitle_Common(int32_t EntryPoint); // Function UI_ActivityTitle_Common.UI_ActivityTitle_Common_C.ExecuteUbergraph_UI_ActivityTitle_Common // (Final|UbergraphFunction) // @ game+0x5764a50
};

