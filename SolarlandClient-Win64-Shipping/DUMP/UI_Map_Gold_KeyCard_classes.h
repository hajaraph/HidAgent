// WidgetBlueprintGeneratedClass UI_Map_Gold_KeyCard.UI_Map_Gold_KeyCard_C
// Size: 0x629 (Inherited: 0x610)
struct UUI_Map_Gold_KeyCard_C : UMiniMapVaultKey {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x610(0x08)
	struct UImage* Img_Card_Icon; // 0x618(0x08)
	struct UImage* Img_VX_Scan; // 0x620(0x08)
	bool IsEnemy; // 0x628(0x01)

	void SetScanColor(bool Index); // Function UI_Map_Gold_KeyCard.UI_Map_Gold_KeyCard_C.SetScanColor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Map_Gold_KeyCard.UI_Map_Gold_KeyCard_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetIsEnemy(bool IsEnemy); // Function UI_Map_Gold_KeyCard.UI_Map_Gold_KeyCard_C.SetIsEnemy // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Map_Gold_KeyCard(int32_t EntryPoint); // Function UI_Map_Gold_KeyCard.UI_Map_Gold_KeyCard_C.ExecuteUbergraph_UI_Map_Gold_KeyCard // (Final|UbergraphFunction) // @ game+0x5764a50
};

