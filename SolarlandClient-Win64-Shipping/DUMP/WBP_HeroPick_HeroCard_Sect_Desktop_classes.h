// WidgetBlueprintGeneratedClass WBP_HeroPick_HeroCard_Sect_Desktop.WBP_HeroPick_HeroCard_Sect_Desktop_C
// Size: 0x652 (Inherited: 0x610)
struct UWBP_HeroPick_HeroCard_Sect_Desktop_C : UUI_HeroPick_HeroCardList_RowContainer {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x610(0x08)
	struct UWidgetAnimation* Anim_Out; // 0x618(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x620(0x08)
	struct UImage* Img_Line; // 0x628(0x08)
	struct UImage* Img_Sect_Icon; // 0x630(0x08)
	struct UImage* Img_SectBg; // 0x638(0x08)
	struct USizeBox* Size_Sect; // 0x640(0x08)
	struct USolarTextBlock* Txt_Sect; // 0x648(0x08)
	bool IsSelect; // 0x650(0x01)
	enum class E_HeroPick_Sect Sect; // 0x651(0x01)

	void SetSect(enum class E_HeroPick_Sect Sect, bool IsSelect); // Function WBP_HeroPick_HeroCard_Sect_Desktop.WBP_HeroPick_HeroCard_Sect_Desktop_C.SetSect // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function WBP_HeroPick_HeroCard_Sect_Desktop.WBP_HeroPick_HeroCard_Sect_Desktop_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function WBP_HeroPick_HeroCard_Sect_Desktop.WBP_HeroPick_HeroCard_Sect_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetIsSelecting(bool IsSelecting); // Function WBP_HeroPick_HeroCard_Sect_Desktop.WBP_HeroPick_HeroCard_Sect_Desktop_C.SetIsSelecting // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_WBP_HeroPick_HeroCard_Sect_Desktop(int32_t EntryPoint); // Function WBP_HeroPick_HeroCard_Sect_Desktop.WBP_HeroPick_HeroCard_Sect_Desktop_C.ExecuteUbergraph_WBP_HeroPick_HeroCard_Sect_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

