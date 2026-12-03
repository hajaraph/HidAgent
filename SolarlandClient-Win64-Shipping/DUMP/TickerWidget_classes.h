// WidgetBlueprintGeneratedClass TickerWidget.TickerWidget_C
// Size: 0x750 (Inherited: 0x608)
struct UTickerWidget_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct URichTextBlock* RichText; // 0x610(0x08)
	struct USizeBox* SizeBox; // 0x618(0x08)
	struct UCanvasPanel* TextPanel; // 0x620(0x08)
	struct FText Text; // 0x628(0x18)
	bool bEnableTickering; // 0x640(0x01)
	char pad_641[0x3]; // 0x641(0x03)
	float LoopIntervalDuration; // 0x644(0x04)
	float AnimationSpeed; // 0x648(0x04)
	bool bCanTicker; // 0x64c(0x01)
	char pad_64D[0x3]; // 0x64d(0x03)
	float OriTextWidth; // 0x650(0x04)
	char pad_654[0x4]; // 0x654(0x04)
	struct FText ShortenedText; // 0x658(0x18)
	struct FTimerHandle TimerHandle; // 0x670(0x08)
	bool bEnableLocText; // 0x678(0x01)
	char pad_679[0x3]; // 0x679(0x03)
	int32_t LocTextID; // 0x67c(0x04)
	bool bIsAnimationPlaying; // 0x680(0x01)
	char pad_681[0x3]; // 0x681(0x03)
	float TargetXVal; // 0x684(0x04)
	float DeltaTime; // 0x688(0x04)
	char pad_68C[0x4]; // 0x68c(0x04)
	struct FTimerHandle TickerTimerHandle; // 0x690(0x08)
	struct FSlateFontInfo Font; // 0x698(0x68)
	struct FSlateColor TxtColor; // 0x700(0x28)
	struct FLinearColor ShadowColor; // 0x728(0x10)
	struct FVector2D ShadowOffset; // 0x738(0x08)
	struct FVector2D Size; // 0x740(0x08)
	float Direction; // 0x748(0x04)
	bool bAlwaysTickering; // 0x74c(0x01)
	enum class ETextJustify Justification; // 0x74d(0x01)
	bool bAlwaysKeepJustification; // 0x74e(0x01)
	enum class ETextJustify NewVar_1; // 0x74f(0x01)

	void UpdateText(); // Function TickerWidget.TickerWidget_C.UpdateText // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ApplyJustification(); // Function TickerWidget.TickerWidget_C.ApplyJustification // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void CanTicker(); // Function TickerWidget.TickerWidget_C.CanTicker // (Private|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayerTickerAnimHelper(); // Function TickerWidget.TickerWidget_C.PlayerTickerAnimHelper // (Private|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetTextEditorLoc(); // Function TickerWidget.TickerWidget_C.SetTextEditorLoc // (Private|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void StopTickerAnimation(); // Function TickerWidget.TickerWidget_C.StopTickerAnimation // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayTickerAnimation(); // Function TickerWidget.TickerWidget_C.PlayTickerAnimation // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetText(struct FText InText); // Function TickerWidget.TickerWidget_C.SetText // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnSynchronizeProperties(); // Function TickerWidget.TickerWidget_C.OnSynchronizeProperties // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function TickerWidget.TickerWidget_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnHide(); // Function TickerWidget.TickerWidget_C.OnHide // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnSolarUIClosed(); // Function TickerWidget.TickerWidget_C.OnSolarUIClosed // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void Tick(struct FGeometry MyGeometry, float InDeltaTime); // Function TickerWidget.TickerWidget_C.Tick // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function TickerWidget.TickerWidget_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnLocalLangChangedEx(struct FString InLang); // Function TickerWidget.TickerWidget_C.OnLocalLangChangedEx // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_TickerWidget(int32_t EntryPoint); // Function TickerWidget.TickerWidget_C.ExecuteUbergraph_TickerWidget // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

