// WidgetBlueprintGeneratedClass UI_Map_GlobalScan.UI_Map_GlobalScan_C
// Size: 0x682 (Inherited: 0x650)
struct UUI_Map_GlobalScan_C : UUI_Global_Scan {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x650(0x08)
	struct UImage* Img_FirstScan_01; // 0x658(0x08)
	struct UImage* Img_FirstScan_02; // 0x660(0x08)
	struct UImage* Img_FirstScan_03; // 0x668(0x08)
	struct UImage* Img_MapScanning; // 0x670(0x08)
	struct UImage* Img_MapScanning_Gold; // 0x678(0x08)
	bool IsEnemy; // 0x680(0x01)
	enum class E_BuddyGoldState BuddyState; // 0x681(0x01)

	void SetIsEnemy(bool IsEnemy); // Function UI_Map_GlobalScan.UI_Map_GlobalScan_C.SetIsEnemy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Map_GlobalScan.UI_Map_GlobalScan_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetBuddyState(struct FGameplayTag& RadarTag); // Function UI_Map_GlobalScan.UI_Map_GlobalScan_C.SetBuddyState // (Event|Protected|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Map_GlobalScan(int32_t EntryPoint); // Function UI_Map_GlobalScan.UI_Map_GlobalScan_C.ExecuteUbergraph_UI_Map_GlobalScan // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

