// WidgetBlueprintGeneratedClass UI_HeroSkill_OwlHitMark.UI_HeroSkill_OwlHitMark_C
// Size: 0x918 (Inherited: 0x8e0)
struct UUI_HeroSkill_OwlHitMark_C : UWorldMark_CenterToTarget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x8e0(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x8e8(0x08)
	struct UWidgetAnimation* Anim_Destroy; // 0x8f0(0x08)
	struct UWidgetAnimation* Anim_Hit; // 0x8f8(0x08)
	struct UWidgetAnimation* Anim_FindEnemy; // 0x900(0x08)
	struct UImage* Img_Arrow; // 0x908(0x08)
	struct UImage* Img_MarkIcon; // 0x910(0x08)

	void Finished_7F729C9044E5F251188E73A42BFAD4F5(); // Function UI_HeroSkill_OwlHitMark.UI_HeroSkill_OwlHitMark_C.Finished_7F729C9044E5F251188E73A42BFAD4F5 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_HeroSkill_OwlHitMark.UI_HeroSkill_OwlHitMark_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnRemove(); // Function UI_HeroSkill_OwlHitMark.UI_HeroSkill_OwlHitMark_C.OnRemove // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetMarkIcon(struct UObject* InResource); // Function UI_HeroSkill_OwlHitMark.UI_HeroSkill_OwlHitMark_C.SetMarkIcon // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetHitTextID(int32_t InID); // Function UI_HeroSkill_OwlHitMark.UI_HeroSkill_OwlHitMark_C.SetHitTextID // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnOutOfScreenStateChanged(bool IsOutOfScreen); // Function UI_HeroSkill_OwlHitMark.UI_HeroSkill_OwlHitMark_C.OnOutOfScreenStateChanged // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnTextTimerOver(); // Function UI_HeroSkill_OwlHitMark.UI_HeroSkill_OwlHitMark_C.OnTextTimerOver // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HeroSkill_OwlHitMark(int32_t EntryPoint); // Function UI_HeroSkill_OwlHitMark.UI_HeroSkill_OwlHitMark_C.ExecuteUbergraph_UI_HeroSkill_OwlHitMark // (Final|UbergraphFunction) // @ game+0x5764a50
};

