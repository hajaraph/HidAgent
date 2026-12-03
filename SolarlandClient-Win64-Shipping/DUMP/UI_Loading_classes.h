// WidgetBlueprintGeneratedClass UI_Loading.UI_Loading_C
// Size: 0x7a8 (Inherited: 0x740)
struct UUI_Loading_C : UUI_LoadingBase_C {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x740(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x748(0x08)
	struct UWidgetAnimation* FakeLoadingProgress_7; // 0x750(0x08)
	struct UWidgetAnimation* FakeLoadingProgress_6; // 0x758(0x08)
	struct UWidgetAnimation* FakeLoadingProgress_5; // 0x760(0x08)
	struct UWidgetAnimation* FakeLoadingProgress_4; // 0x768(0x08)
	struct UWidgetAnimation* FakeLoadingProgress_3; // 0x770(0x08)
	struct UWidgetAnimation* FakeLoadingProgress_2; // 0x778(0x08)
	struct UWidgetAnimation* FakeLoadingProgress_1; // 0x780(0x08)
	struct UCanvasPanel* Panel_Load; // 0x788(0x08)
	struct UCanvasPanel* Panel_Text_CN; // 0x790(0x08)
	struct UCanvasPanel* Panel_Text_EN; // 0x798(0x08)
	struct UWidgetAnimation* CurrentFakeProgress; // 0x7a0(0x08)

	void GetRandomFakeProgress(struct UWidgetAnimation*& Result); // Function UI_Loading.UI_Loading_C.GetRandomFakeProgress // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void OnLoadingFinished(); // Function UI_Loading.UI_Loading_C.OnLoadingFinished // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnLoadingStarted(); // Function UI_Loading.UI_Loading_C.OnLoadingStarted // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PlayLoadingEnterAnim(bool bEnableEnterAnim); // Function UI_Loading.UI_Loading_C.PlayLoadingEnterAnim // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Loading(int32_t EntryPoint); // Function UI_Loading.UI_Loading_C.ExecuteUbergraph_UI_Loading // (Final|UbergraphFunction) // @ game+0x5764a50
};

