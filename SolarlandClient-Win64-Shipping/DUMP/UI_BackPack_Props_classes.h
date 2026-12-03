// WidgetBlueprintGeneratedClass UI_BackPack_Props.UI_BackPack_Props_C
// Size: 0x769 (Inherited: 0x728)
struct UUI_BackPack_Props_C : UUIBackpackEquipmentWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x728(0x08)
	struct UImage* Img_Quality_Bg; // 0x730(0x08)
	struct USizeBox* SizeBox_1; // 0x738(0x08)
	struct URichTextBlock* Txt_Num; // 0x740(0x08)
	struct UUI_Component_Hover_Square_0px_C* UI_Component_Hover_Square_0px; // 0x748(0x08)
	float Size; // 0x750(0x04)
	struct FVector2D Icon_Empty_Size; // 0x754(0x08)
	char pad_75C[0x4]; // 0x75c(0x04)
	struct UObject* Icon_Empty; // 0x760(0x08)
	bool IsHaveNum; // 0x768(0x01)

	void PreConstruct(bool IsDesignTime); // Function UI_BackPack_Props.UI_BackPack_Props_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetNum(bool IsHaveNum); // Function UI_BackPack_Props.UI_BackPack_Props_C.SetNum // (Event|Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetInfoText(int32_t InNum, int32_t InMaxNum); // Function UI_BackPack_Props.UI_BackPack_Props_C.SetInfoText // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BackPack_Props(int32_t EntryPoint); // Function UI_BackPack_Props.UI_BackPack_Props_C.ExecuteUbergraph_UI_BackPack_Props // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

