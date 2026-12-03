// WidgetBlueprintGeneratedClass UI_EXPSpring_RewardItem.UI_EXPSpring_RewardItem_C
// Size: 0x689 (Inherited: 0x608)
struct UUI_EXPSpring_RewardItem_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_BgMask; // 0x610(0x08)
	struct UImage* Img_Item; // 0x618(0x08)
	struct UImage* Img_Mask; // 0x620(0x08)
	struct UImage* Img_VX_Loop_Base; // 0x628(0x08)
	struct UImage* Img_VX_Loop_Bg; // 0x630(0x08)
	struct UImage* Img_VX_Loop_Glow; // 0x638(0x08)
	struct UImage* Img_VX_Loop_Point; // 0x640(0x08)
	struct UImage* Img_VX_Loop_Quality; // 0x648(0x08)
	struct UImage* Img_VX_Loop_Tex; // 0x650(0x08)
	struct UImage* Img_VX_Loop_Wipe; // 0x658(0x08)
	struct UCanvasPanel* Panel_Content; // 0x660(0x08)
	struct UCanvasPanel* Panel_Countdown; // 0x668(0x08)
	struct UCanvasPanel* Panel_Countdown_Bg_Loop; // 0x670(0x08)
	struct USizeBox* SizeBox_1; // 0x678(0x08)
	struct UUI_Backpack_Quality_C* UI_Backpack_Quality; // 0x680(0x08)
	enum class E_EXPSpring_Reward_State RewardState; // 0x688(0x01)

	struct FString GetModuleName(); // Function UI_EXPSpring_RewardItem.UI_EXPSpring_RewardItem_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	bool BP_IsNotSelectableOrNavigable(); // Function UI_EXPSpring_RewardItem.UI_EXPSpring_RewardItem_C.BP_IsNotSelectableOrNavigable // (Event|Protected|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetRewardState(enum class E_EXPSpring_Reward_State RewardState, bool IsPC); // Function UI_EXPSpring_RewardItem.UI_EXPSpring_RewardItem_C.SetRewardState // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BP_OnEntryReleased(); // Function UI_EXPSpring_RewardItem.UI_EXPSpring_RewardItem_C.BP_OnEntryReleased // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemExpansionChanged(bool bIsExpanded); // Function UI_EXPSpring_RewardItem.UI_EXPSpring_RewardItem_C.BP_OnItemExpansionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void BP_OnItemSelectionChanged(bool bIsSelected); // Function UI_EXPSpring_RewardItem.UI_EXPSpring_RewardItem_C.BP_OnItemSelectionChanged // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void OnListItemObjectSet(struct UObject* ListItemObject); // Function UI_EXPSpring_RewardItem.UI_EXPSpring_RewardItem_C.OnListItemObjectSet // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_EXPSpring_RewardItem.UI_EXPSpring_RewardItem_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetItemQuality(enum class E_Item_Quality Index); // Function UI_EXPSpring_RewardItem.UI_EXPSpring_RewardItem_C.SetItemQuality // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_EXPSpring_RewardItem(int32_t EntryPoint); // Function UI_EXPSpring_RewardItem.UI_EXPSpring_RewardItem_C.ExecuteUbergraph_UI_EXPSpring_RewardItem // (Final|UbergraphFunction) // @ game+0x5764a50
};

