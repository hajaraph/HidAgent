// WidgetBlueprintGeneratedClass UI_SkillProgress.UI_SkillProgress_C
// Size: 0x680 (Inherited: 0x658)
struct UUI_SkillProgress_C : USkillProgressWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x658(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x660(0x08)
	struct UWidgetAnimation* Anim_Enter; // 0x668(0x08)
	struct UImage* Img_Icon_Loop; // 0x670(0x08)
	struct UCanvasPanel* Panel_Progress; // 0x678(0x08)

	bool BP_IsNotSelectableOrNavigable(); // Function UI_SkillProgress.UI_SkillProgress_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_SkillProgress.UI_SkillProgress_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_SkillProgress.UI_SkillProgress_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_SkillProgress.UI_SkillProgress_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_SkillProgress.UI_SkillProgress_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_SkillProgress.UI_SkillProgress_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_SkillProgress(int32_t EntryPoint); // Function UI_SkillProgress.UI_SkillProgress_C.ExecuteUbergraph_UI_SkillProgress // (Final|UbergraphFunction) // @ game+0x5764a50
};

