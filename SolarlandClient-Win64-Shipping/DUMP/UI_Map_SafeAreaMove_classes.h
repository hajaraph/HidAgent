// WidgetBlueprintGeneratedClass UI_Map_SafeAreaMove.UI_Map_SafeAreaMove_C
// Size: 0x681 (Inherited: 0x678)
struct UUI_Map_SafeAreaMove_C : USafeAreaMoveWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x678(0x08)
	bool IsEnemy; // 0x680(0x01)

	void Init(struct FVector2D StartPos, struct FVector2D TargetPos); // Function UI_Map_SafeAreaMove.UI_Map_SafeAreaMove_C.Init // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetIsEnemy(bool IsEnemy); // Function UI_Map_SafeAreaMove.UI_Map_SafeAreaMove_C.SetIsEnemy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Map_SafeAreaMove.UI_Map_SafeAreaMove_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Map_SafeAreaMove(int32_t EntryPoint); // Function UI_Map_SafeAreaMove.UI_Map_SafeAreaMove_C.ExecuteUbergraph_UI_Map_SafeAreaMove // (Final|UbergraphFunction) // @ game+0x5764a50
};

