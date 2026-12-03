// WidgetBlueprintGeneratedClass UI_BattleReview_Review_Harm.UI_BattleReview_Review_Harm_C
// Size: 0x63b (Inherited: 0x608)
struct UUI_BattleReview_Review_Harm_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Image_Head; // 0x610(0x08)
	struct UImage* Image_LowerBody; // 0x618(0x08)
	struct UImage* Image_UpperBody; // 0x620(0x08)
	float HeadPercent; // 0x628(0x04)
	float UpperBodyPercent; // 0x62c(0x04)
	float LowerBodyPercent; // 0x630(0x04)
	float MinOpacity; // 0x634(0x04)
	bool IsHead; // 0x638(0x01)
	bool IsUpperBody; // 0x639(0x01)
	bool IsLowerBody; // 0x63a(0x01)

	void ResetBody(); // Function UI_BattleReview_Review_Harm.UI_BattleReview_Review_Harm_C.ResetBody // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetHighlightPart(enum class EHitBodyPart BodyPart); // Function UI_BattleReview_Review_Harm.UI_BattleReview_Review_Harm_C.SetHighlightPart // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPercent(struct UImage* Target, float Percent); // Function UI_BattleReview_Review_Harm.UI_BattleReview_Review_Harm_C.SetPercent // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetLowerBody(bool IsLowerBody); // Function UI_BattleReview_Review_Harm.UI_BattleReview_Review_Harm_C.SetLowerBody // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetUpperBody(bool IsUpperBody); // Function UI_BattleReview_Review_Harm.UI_BattleReview_Review_Harm_C.SetUpperBody // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetHead(bool IsHead); // Function UI_BattleReview_Review_Harm.UI_BattleReview_Review_Harm_C.SetHead // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BattleReview_Review_Harm.UI_BattleReview_Review_Harm_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BattleReview_Review_Harm(int32_t EntryPoint); // Function UI_BattleReview_Review_Harm.UI_BattleReview_Review_Harm_C.ExecuteUbergraph_UI_BattleReview_Review_Harm // (Final|UbergraphFunction) // @ game+0x5764a50
};

