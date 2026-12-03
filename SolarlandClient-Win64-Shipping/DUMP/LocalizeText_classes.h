// Class LocalizeText.LocalizeText
// Size: 0x970 (Inherited: 0x168)
struct ULocalizeText : UTextLayoutWidget {
	bool NotLocalize; // 0x168(0x01)
	bool CapitalOnly; // 0x169(0x01)
	char pad_16A[0x6]; // 0x16a(0x06)
	struct FString LocalizeKey; // 0x170(0x10)
	struct FText Text; // 0x180(0x18)
	struct FDelegate TextDelegate; // 0x198(0x10)
	struct FSlateColor ColorAndOpacity; // 0x1a8(0x28)
	struct FDelegate ColorAndOpacityDelegate; // 0x1d0(0x10)
	struct FSlateFontInfo Font; // 0x1e0(0x68)
	char pad_248[0x8]; // 0x248(0x08)
	struct FSlateBrush StrikeBrush; // 0x250(0x120)
	struct FVector2D ShadowOffset; // 0x370(0x08)
	struct FLinearColor ShadowColorAndOpacity; // 0x378(0x10)
	struct FDelegate ShadowColorAndOpacityDelegate; // 0x388(0x10)
	float MinDesiredWidth; // 0x398(0x04)
	bool bWrapWithInvalidationPanel; // 0x39c(0x01)
	char pad_39D[0x3]; // 0x39d(0x03)
	int32_t LetterSpacing; // 0x3a0(0x04)
	char pad_3A4[0x4]; // 0x3a4(0x04)
	struct ULocalizeTransferAgent* Agent; // 0x3a8(0x08)
	struct FTextBlockStyle WidgetStyle; // 0x3b0(0x590)
	bool bSimpleTextMode; // 0x940(0x01)
	char pad_941[0x27]; // 0x941(0x27)
	enum class ETextScaleRule ScaleRule; // 0x968(0x01)
	enum class ETextVerticalAlign VerticalAlign; // 0x969(0x01)
	char pad_96A[0x6]; // 0x96a(0x06)

	void SetWrapTextAt(float InWrapTextAt); // Function LocalizeText.LocalizeText.SetWrapTextAt // (Final|Native|Public|BlueprintCallable) // @ game+0x3ac10e0
	void SetVerticalAlign(enum class ETextVerticalAlign InScaleAlign); // Function LocalizeText.LocalizeText.SetVerticalAlign // (Final|Native|Public|BlueprintCallable) // @ game+0x3ac1060
	void SetText(struct FText InText); // Function LocalizeText.LocalizeText.SetText // (Native|Public|BlueprintCallable) // @ game+0x3ac0f70
	void SetStrikeBrush(struct FSlateBrush InStrikeBrush); // Function LocalizeText.LocalizeText.SetStrikeBrush // (Final|Native|Public|BlueprintCallable) // @ game+0x3ac0e90
	void SetShadowOffset(struct FVector2D InShadowOffset); // Function LocalizeText.LocalizeText.SetShadowOffset // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x3ac0e10
	void SetShadowColorAndOpacity(struct FLinearColor InShadowColorAndOpacity); // Function LocalizeText.LocalizeText.SetShadowColorAndOpacity // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x3ac0d80
	void SetScaleRule(enum class ETextScaleRule InScaleRule); // Function LocalizeText.LocalizeText.SetScaleRule // (Final|Native|Public|BlueprintCallable) // @ game+0x3ac0d00
	void SetOpacity(float InOpacity); // Function LocalizeText.LocalizeText.SetOpacity // (Final|Native|Public|BlueprintCallable) // @ game+0x3ac0c80
	void SetMinDesiredWidth(float InMinDesiredWidth); // Function LocalizeText.LocalizeText.SetMinDesiredWidth // (Final|Native|Public|BlueprintCallable) // @ game+0x3ac0c00
	void SetFont(struct FSlateFontInfo InFontInfo); // Function LocalizeText.LocalizeText.SetFont // (Final|Native|Public|BlueprintCallable) // @ game+0x3ac0ad0
	void SetColorAndOpacity(struct FSlateColor InColorAndOpacity); // Function LocalizeText.LocalizeText.SetColorAndOpacity // (Final|Native|Public|BlueprintCallable) // @ game+0x3ac09e0
	void SetCapitalOnly(bool bCapitalOnly); // Function LocalizeText.LocalizeText.SetCapitalOnly // (Final|Native|Public|BlueprintCallable) // @ game+0x3ac0950
	void SetAutoWrapText(bool InAutoTextWrap); // Function LocalizeText.LocalizeText.SetAutoWrapText // (Final|Native|Public|BlueprintCallable) // @ game+0x3ac08c0
	void RefreshText(); // Function LocalizeText.LocalizeText.RefreshText // (Final|Native|Public|BlueprintCallable) // @ game+0x3ac08a0
	void Refresh(); // Function LocalizeText.LocalizeText.Refresh // (Final|Native|Public|BlueprintCallable) // @ game+0x3ac0880
	struct FText GetText(); // Function LocalizeText.LocalizeText.GetText // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x3ac07e0
	struct FString GetLocalizeKey(); // Function LocalizeText.LocalizeText.GetLocalizeKey // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x3ac0610
	struct UMaterialInstanceDynamic* GetDynamicOutlineMaterial(); // Function LocalizeText.LocalizeText.GetDynamicOutlineMaterial // (Final|Native|Public|BlueprintCallable) // @ game+0x3ac05e0
	struct UMaterialInstanceDynamic* GetDynamicFontMaterial(); // Function LocalizeText.LocalizeText.GetDynamicFontMaterial // (Final|Native|Public|BlueprintCallable) // @ game+0x3ac05b0
};

// Class LocalizeText.LocalizeTransferAgent
// Size: 0x28 (Inherited: 0x28)
struct ULocalizeTransferAgent : UObject {

	struct FString GetLocalizeText(struct FString Language, struct FString Key); // Function LocalizeText.LocalizeTransferAgent.GetLocalizeText // (Native|Public|BlueprintCallable) // @ game+0x3ac0690
};

