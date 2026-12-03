// WidgetBlueprintGeneratedClass UI_Component_LabelGroup.UI_Component_LabelGroup_C
// Size: 0x639 (Inherited: 0x608)
struct UUI_Component_LabelGroup_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UHorizontalBox* HBox_Tipsd; // 0x610(0x08)
	struct UUI_Component_LabelDetail_Tips_Slot_C* Tips01; // 0x618(0x08)
	struct UUI_Component_LabelDetail_Tips_Slot_C* Tips02; // 0x620(0x08)
	struct UUI_Component_LabelDetail_Tips_Slot_C* Tips03; // 0x628(0x08)
	struct UUI_Component_LabelDetail_Tips_Slot_C* Tips04; // 0x630(0x08)
	enum class EHorizontalAlignment LabelAlignment; // 0x638(0x01)

	struct FString GetModuleName(); // Function UI_Component_LabelGroup.UI_Component_LabelGroup_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_LabelGroup.UI_Component_LabelGroup_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_LabelGroup(int32_t EntryPoint); // Function UI_Component_LabelGroup.UI_Component_LabelGroup_C.ExecuteUbergraph_UI_Component_LabelGroup // (Final|UbergraphFunction) // @ game+0x5764a50
};

