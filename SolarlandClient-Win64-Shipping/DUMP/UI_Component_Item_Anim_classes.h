// WidgetBlueprintGeneratedClass UI_Component_Item_Anim.UI_Component_Item_Anim_C
// Size: 0x649 (Inherited: 0x608)
struct UUI_Component_Item_Anim_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_VX_Loop_Base; // 0x610(0x08)
	struct UImage* Img_VX_Loop_Glow; // 0x618(0x08)
	struct UImage* Img_VX_Loop_Point; // 0x620(0x08)
	struct UImage* Img_VX_Loop_Quality; // 0x628(0x08)
	struct UImage* Img_VX_Loop_Tex; // 0x630(0x08)
	struct UCanvasPanel* Panel_Claim_Loop; // 0x638(0x08)
	struct USizeBox* Size_Item; // 0x640(0x08)
	enum class E_Item_Quality Quality; // 0x648(0x01)

	struct FString GetModuleName(); // Function UI_Component_Item_Anim.UI_Component_Item_Anim_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	bool BP_IsNotSelectableOrNavigable(); // Function UI_Component_Item_Anim.UI_Component_Item_Anim_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetQuality(enum class E_Item_Quality Quality); // Function UI_Component_Item_Anim.UI_Component_Item_Anim_C.SetQuality // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_Component_Item_Anim.UI_Component_Item_Anim_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_Component_Item_Anim.UI_Component_Item_Anim_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_Component_Item_Anim.UI_Component_Item_Anim_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_Component_Item_Anim.UI_Component_Item_Anim_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Item_Anim.UI_Component_Item_Anim_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Item_Anim(int32_t EntryPoint); // Function UI_Component_Item_Anim.UI_Component_Item_Anim_C.ExecuteUbergraph_UI_Component_Item_Anim // (Final|UbergraphFunction) // @ game+0x5764a50
};

