// WidgetBlueprintGeneratedClass UI_Express_State.UI_Express_State_C
// Size: 0x680 (Inherited: 0x638)
struct UUI_Express_State_C : USkillExpressStateWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x638(0x08)
	struct UImage* Img_Disable; // 0x640(0x08)
	struct UImage* Img_Hook; // 0x648(0x08)
	struct UImage* Img_Icon; // 0x650(0x08)
	struct UImage* Img_Progress_Bg; // 0x658(0x08)
	struct UUI_KeyPrompt_C* KeyBuddyBall; // 0x660(0x08)
	struct UCanvasPanel* Panel_Icon; // 0x668(0x08)
	struct UCanvasPanel* Panel_Info; // 0x670(0x08)
	struct USolarTextBlock* txt; // 0x678(0x08)

	void SetExpressStateAndOutOfScreen(enum class EExpressMarkState ExpressState, bool OutOfScreen); // Function UI_Express_State.UI_Express_State_C.SetExpressStateAndOutOfScreen // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Express_State.UI_Express_State_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnExpressStateOrOutOfScreenChanged(enum class EExpressMarkState InExpressState, bool InIsOutOfScreen); // Function UI_Express_State.UI_Express_State_C.OnExpressStateOrOutOfScreenChanged // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Express_State(int32_t EntryPoint); // Function UI_Express_State.UI_Express_State_C.ExecuteUbergraph_UI_Express_State // (Final|UbergraphFunction) // @ game+0x5764a50
};

