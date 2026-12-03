// WidgetBlueprintGeneratedClass UI_VisualSound.UI_VisualSound_C
// Size: 0x970 (Inherited: 0x958)
struct UUI_VisualSound_C : UBattlePromptWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x958(0x08)
	struct UWidgetAnimation* Anim_NightComes_Enter; // 0x960(0x08)
	struct UCanvasPanel* CanvasPanel_1; // 0x968(0x08)

	void Construct(); // Function UI_VisualSound.UI_VisualSound_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PlayForbidAnim(bool bQuickEnter); // Function UI_VisualSound.UI_VisualSound_C.PlayForbidAnim // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_VisualSound(int32_t EntryPoint); // Function UI_VisualSound.UI_VisualSound_C.ExecuteUbergraph_UI_VisualSound // (Final|UbergraphFunction) // @ game+0x5764a50
};

