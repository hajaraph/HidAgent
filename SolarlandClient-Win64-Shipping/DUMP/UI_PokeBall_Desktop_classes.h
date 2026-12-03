// WidgetBlueprintGeneratedClass UI_PokeBall_Desktop.UI_PokeBall_Desktop_C
// Size: 0x6d1 (Inherited: 0x670)
struct UUI_PokeBall_Desktop_C : USolarCurrentBuddyReadoutWidgetDesktop {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x670(0x08)
	struct UWidgetAnimation* Anim_Refresh; // 0x678(0x08)
	struct UUI_Component_CombineIcon_C* CombineIcon; // 0x680(0x08)
	struct UImage* Img_Disable; // 0x688(0x08)
	struct UCanvasPanel* Panel_Guide; // 0x690(0x08)
	struct UCanvasPanel* Panel_SpGuideBG; // 0x698(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt; // 0x6a0(0x08)
	struct UUI_Tutorial_BtnStyle_SpGuideBG_Desktop_C* UI_Tutorial_BtnStyle_SpGuideBG_Desktop_C_1; // 0x6a8(0x08)
	float IconOpacity_HasBuddy; // 0x6b0(0x04)
	float IconOpacity_Empty; // 0x6b4(0x04)
	struct UTexture2D* EmptyIcon; // 0x6b8(0x08)
	bool IsEmpty; // 0x6c0(0x01)
	char pad_6C1[0x7]; // 0x6c1(0x07)
	struct UTexture2D* BuddyIcon; // 0x6c8(0x08)
	enum class ECurrentBuddyReadoutWidgetState InState; // 0x6d0(0x01)

	void UpdateContentByState(enum class ECurrentBuddyReadoutWidgetState InState); // Function UI_PokeBall_Desktop.UI_PokeBall_Desktop_C.UpdateContentByState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetBuddyIcon(struct UTexture2D* Icon); // Function UI_PokeBall_Desktop.UI_PokeBall_Desktop_C.SetBuddyIcon // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateIconOpacity(); // Function UI_PokeBall_Desktop.UI_PokeBall_Desktop_C.UpdateIconOpacity // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnCDStateChanged(bool bInCD); // Function UI_PokeBall_Desktop.UI_PokeBall_Desktop_C.OnCDStateChanged // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_PokeBall_Desktop.UI_PokeBall_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnCurrentBuddyReadoutWidgetStateChanged(enum class ECurrentBuddyReadoutWidgetState InState); // Function UI_PokeBall_Desktop.UI_PokeBall_Desktop_C.OnCurrentBuddyReadoutWidgetStateChanged // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnCurrentBuddyIconChanged(struct UTexture2D* CurrentBuddyIcon); // Function UI_PokeBall_Desktop.UI_PokeBall_Desktop_C.OnCurrentBuddyIconChanged // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_PokeBall_Desktop(int32_t EntryPoint); // Function UI_PokeBall_Desktop.UI_PokeBall_Desktop_C.ExecuteUbergraph_UI_PokeBall_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

