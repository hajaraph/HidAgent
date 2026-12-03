// WidgetBlueprintGeneratedClass SubUI_Item_Desktop.SubUI_Item_Desktop_C
// Size: 0x7a0 (Inherited: 0x720)
struct USubUI_Item_Desktop_C : UHUDSubItemDesktop {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x720(0x08)
	struct UImage* Img_Gradient; // 0x728(0x08)
	struct UImage* Img_Gradient_Long; // 0x730(0x08)
	struct UImage* Img_Line; // 0x738(0x08)
	struct UImage* Img_Select; // 0x740(0x08)
	struct UImage* Img_VX_SpeedBg; // 0x748(0x08)
	struct UImage* Img_VX_SpeedDown; // 0x750(0x08)
	struct UImage* Img_VX_SpeedUp; // 0x758(0x08)
	struct UCanvasPanel* Panel_Guide; // 0x760(0x08)
	struct UCanvasPanel* Panel_Item; // 0x768(0x08)
	struct UCanvasPanel* Panel_ItemSetting; // 0x770(0x08)
	struct UCanvasPanel* Panel_SpGuideBG; // 0x778(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt; // 0x780(0x08)
	struct UUI_Tutorial_BtnStyle_SpGuideBG_Desktop_C* UI_Tutorial_BtnStyle_SpGuideBG_Desktop_C_1; // 0x788(0x08)
	bool IsBindWheel; // 0x790(0x01)
	bool IsOpenWheel; // 0x791(0x01)
	bool IsSpeed; // 0x792(0x01)
	bool IsAddSpeed; // 0x793(0x01)
	char pad_794[0x4]; // 0x794(0x04)
	struct UImage* NewVar_1; // 0x798(0x08)

	void SetItemSpeed(enum class EInteractionBuffState BuffState); // Function SubUI_Item_Desktop.SubUI_Item_Desktop_C.SetItemSpeed // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetOpenWheel(bool IsOpenWheel); // Function SubUI_Item_Desktop.SubUI_Item_Desktop_C.SetOpenWheel // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateItemCount(int32_t ItemID); // Function SubUI_Item_Desktop.SubUI_Item_Desktop_C.UpdateItemCount // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetType(bool Vehicle); // Function SubUI_Item_Desktop.SubUI_Item_Desktop_C.SetType // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateActionName(struct FString InActionName); // Function SubUI_Item_Desktop.SubUI_Item_Desktop_C.UpdateActionName // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function SubUI_Item_Desktop.SubUI_Item_Desktop_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateQuickItemBPImplement(int32_t InQuickItem); // Function SubUI_Item_Desktop.SubUI_Item_Desktop_C.UpdateQuickItemBPImplement // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateImgStyle(); // Function SubUI_Item_Desktop.SubUI_Item_Desktop_C.UpdateImgStyle // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function SubUI_Item_Desktop.SubUI_Item_Desktop_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateActivateWheelStyle(bool bActivate); // Function SubUI_Item_Desktop.SubUI_Item_Desktop_C.UpdateActivateWheelStyle // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdateBuffType(enum class EInteractionBuffState BuffState); // Function SubUI_Item_Desktop.SubUI_Item_Desktop_C.BP_UpdateBuffType // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_SubUI_Item_Desktop(int32_t EntryPoint); // Function SubUI_Item_Desktop.SubUI_Item_Desktop_C.ExecuteUbergraph_SubUI_Item_Desktop // (Final|UbergraphFunction) // @ game+0x5764a50
};

