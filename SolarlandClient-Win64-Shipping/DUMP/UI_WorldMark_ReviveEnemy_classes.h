// WidgetBlueprintGeneratedClass UI_WorldMark_ReviveEnemy.UI_WorldMark_ReviveEnemy_C
// Size: 0x8b8 (Inherited: 0x860)
struct UUI_WorldMark_ReviveEnemy_C : UActorMarkBase {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x860(0x08)
	struct UImage* Img_Revival; // 0x868(0x08)
	int32_t HideDistance; // 0x870(0x04)
	char pad_874[0x4]; // 0x874(0x04)
	struct TArray<struct FLinearColor> Color_2; // 0x878(0x10)
	struct TArray<struct FLinearColor> Color_3; // 0x888(0x10)
	struct FString PlayerID; // 0x898(0x10)
	struct FString DistanceLocalString; // 0x8a8(0x10)

	enum class ESlateVisibility GetVisibility_1(); // Function UI_WorldMark_ReviveEnemy.UI_WorldMark_ReviveEnemy_C.GetVisibility_1 // (Public|HasOutParms|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	struct FText Get_Distance_Text(); // Function UI_WorldMark_ReviveEnemy.UI_WorldMark_ReviveEnemy_C.Get_Distance_Text // (Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|BlueprintPure) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_WorldMark_ReviveEnemy.UI_WorldMark_ReviveEnemy_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_WorldMark_ReviveEnemy.UI_WorldMark_ReviveEnemy_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnInitialized(); // Function UI_WorldMark_ReviveEnemy.UI_WorldMark_ReviveEnemy_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_WorldMark_ReviveEnemy(int32_t EntryPoint); // Function UI_WorldMark_ReviveEnemy.UI_WorldMark_ReviveEnemy_C.ExecuteUbergraph_UI_WorldMark_ReviveEnemy // (Final|UbergraphFunction) // @ game+0x5764a50
};

