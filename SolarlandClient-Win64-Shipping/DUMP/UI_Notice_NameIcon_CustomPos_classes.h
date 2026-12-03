// WidgetBlueprintGeneratedClass UI_Notice_NameIcon_CustomPos.UI_Notice_NameIcon_CustomPos_C
// Size: 0x6c1 (Inherited: 0x6a8)
struct UUI_Notice_NameIcon_CustomPos_C : UUINoticeStronghold {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x6a8(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x6b0(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x6b8(0x08)
	enum class EItemQualityType NameQuality; // 0x6c0(0x01)

	struct FVector2D GetNoticeSize(); // Function UI_Notice_NameIcon_CustomPos.UI_Notice_NameIcon_CustomPos_C.GetNoticeSize // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetExitAnimation(); // Function UI_Notice_NameIcon_CustomPos.UI_Notice_NameIcon_CustomPos_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_Notice_NameIcon_CustomPos.UI_Notice_NameIcon_CustomPos_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetNameQuality(enum class EItemQualityType NameQuality); // Function UI_Notice_NameIcon_CustomPos.UI_Notice_NameIcon_CustomPos_C.SetNameQuality // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Notice_NameIcon_CustomPos.UI_Notice_NameIcon_CustomPos_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetStrongholdQuality(enum class EItemQualityType NewQuality); // Function UI_Notice_NameIcon_CustomPos.UI_Notice_NameIcon_CustomPos_C.SetStrongholdQuality // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Notice_NameIcon_CustomPos(int32_t EntryPoint); // Function UI_Notice_NameIcon_CustomPos.UI_Notice_NameIcon_CustomPos_C.ExecuteUbergraph_UI_Notice_NameIcon_CustomPos // (Final|UbergraphFunction) // @ game+0x5764a50
};

