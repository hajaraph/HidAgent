// WidgetBlueprintGeneratedClass WorldMark_Secondary.WorldMark_Secondary_C
// Size: 0x960 (Inherited: 0x910)
struct UWorldMark_Secondary_C : UTreasureBoxWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x910(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x918(0x08)
	struct UWidgetAnimation* Anim_Loop; // 0x920(0x08)
	struct UImage* Img_Arrow; // 0x928(0x08)
	struct UImage* Img_Icon; // 0x930(0x08)
	struct UImage* Img_ProgressBg; // 0x938(0x08)
	struct UImage* Img_TeamPoint; // 0x940(0x08)
	struct UCanvasPanel* Mark_Content; // 0x948(0x08)
	struct UCanvasPanel* Panel_Progress_CD; // 0x950(0x08)
	struct UGaugeImage_C* Progress_CD; // 0x958(0x08)

	struct TSoftObjectPtr<UObject> GetSoftMarkIcon(); // Function WorldMark_Secondary.WorldMark_Secondary_C.GetSoftMarkIcon // (Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure|Const) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function WorldMark_Secondary.WorldMark_Secondary_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetDistText(struct FText InText); // Function WorldMark_Secondary.WorldMark_Secondary_C.SetDistText // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetProgressColor(struct FLinearColor InColorAndOpacity); // Function WorldMark_Secondary.WorldMark_Secondary_C.SetProgressColor // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnOutOfScreenStateChanged(bool IsOutOfScreen); // Function WorldMark_Secondary.WorldMark_Secondary_C.OnOutOfScreenStateChanged // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetMarkIcon(struct UObject* InResource); // Function WorldMark_Secondary.WorldMark_Secondary_C.SetMarkIcon // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayEnterAnimation(); // Function WorldMark_Secondary.WorldMark_Secondary_C.PlayEnterAnimation // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnMarkStateChanged(enum class ECenterToTargetMarkState NewState); // Function WorldMark_Secondary.WorldMark_Secondary_C.OnMarkStateChanged // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void FlushDistText(struct FText& InText); // Function WorldMark_Secondary.WorldMark_Secondary_C.FlushDistText // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnIsInCenterRangeStateChanged(bool IsInCenterRange); // Function WorldMark_Secondary.WorldMark_Secondary_C.OnIsInCenterRangeStateChanged // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetProgressVisibility(bool bVisible); // Function WorldMark_Secondary.WorldMark_Secondary_C.SetProgressVisibility // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetProgress(float ProgressValue); // Function WorldMark_Secondary.WorldMark_Secondary_C.SetProgress // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_WorldMark_Secondary(int32_t EntryPoint); // Function WorldMark_Secondary.WorldMark_Secondary_C.ExecuteUbergraph_WorldMark_Secondary // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

