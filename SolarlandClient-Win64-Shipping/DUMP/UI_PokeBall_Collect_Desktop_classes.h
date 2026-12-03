// WidgetBlueprintGeneratedClass UI_PokeBall_Collect_Desktop.UI_PokeBall_Collect_Desktop_C
// Size: 0x691 (Inherited: 0x650)
struct UUI_PokeBall_Collect_Desktop_C : USolarBuddyBallReadoutWidgetDesktop {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x650(0x08)
	struct UWidgetAnimation* Anim_Refresh; // 0x658(0x08)
	struct UImage* Img_Disable; // 0x660(0x08)
	struct UCanvasPanel* Panel_Guide; // 0x668(0x08)
	struct UCanvasPanel* Panel_SpGuideBG; // 0x670(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt; // 0x678(0x08)
	struct UUI_Tutorial_BtnStyle_SpGuideBG_Desktop_C* UI_Tutorial_BtnStyle_SpGuideBG_Desktop_C_1; // 0x680(0x08)
	float IconOpacity_Disable; // 0x688(0x04)
	float IconOpacity_Enable; // 0x68c(0x04)
	enum class EBuddyBallReadoutWidgetState InState; // 0x690(0x01)

	void UpdateContentByState(enum class EBuddyBallReadoutWidgetState InState); // Function UI_PokeBall_Collect_Desktop.UI_PokeBall_Collect_Desktop_C.UpdateContentByState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnBuddyBallReadoutWidgetStateChange(enum class EBuddyBallReadoutWidgetState InState); // Function UI_PokeBall_Collect_Desktop.UI_PokeBall_Collect_Desktop_C.OnBuddyBallReadoutWidgetStateChange // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnBuddyBallCDFinished(); // Function UI_PokeBall_Collect_Desktop.UI_PokeBall_Collect_Desktop_C.OnBuddyBallCDFinished // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_PokeBall_Collect_Desktop.UI_PokeBall_Collect_Desktop_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_PokeBall_Collect_Desktop.UI_PokeBall_Collect_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_PokeBall_Collect_Desktop(int32_t EntryPoint); // Function UI_PokeBall_Collect_Desktop.UI_PokeBall_Collect_Desktop_C.ExecuteUbergraph_UI_PokeBall_Collect_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

