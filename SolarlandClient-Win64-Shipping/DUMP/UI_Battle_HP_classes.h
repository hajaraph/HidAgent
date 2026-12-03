// WidgetBlueprintGeneratedClass UI_Battle_HP.UI_Battle_HP_C
// Size: 0x8d0 (Inherited: 0x7b8)
struct UUI_Battle_HP_C : UBattleHPWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x7b8(0x08)
	struct UOverlay* HP; // 0x7c0(0x08)
	struct UImage* Img_Bg_Black; // 0x7c8(0x08)
	struct UImage* Img_HP_Bg; // 0x7d0(0x08)
	struct USizeBox* Size_HP; // 0x7d8(0x08)
	float Size_W; // 0x7e0(0x04)
	float Armor_H; // 0x7e4(0x04)
	float Space; // 0x7e8(0x04)
	float HP_H; // 0x7ec(0x04)
	float ShieldSpacing; // 0x7f0(0x04)
	float HPSpaceing; // 0x7f4(0x04)
	bool bBattleHPUseDynamicAtlas; // 0x7f8(0x01)
	char pad_7F9[0x3]; // 0x7f9(0x03)
	float ArmorOffsetRight; // 0x7fc(0x04)
	struct TMap<struct FString, float> HpProgressParams; // 0x800(0x50)
	struct TMap<struct FString, float> ShieldProgressParams; // 0x850(0x50)
	float HP_H_PC; // 0x8a0(0x04)
	float Space_PC; // 0x8a4(0x04)
	float Armor_H_PC; // 0x8a8(0x04)
	enum class ESlateVisibility HP_BG; // 0x8ac(0x01)
	char pad_8AD[0x3]; // 0x8ad(0x03)
	struct FLinearColor ShieldBgColor; // 0x8b0(0x10)
	struct FLinearColor HPBgColor; // 0x8c0(0x10)

	void UpdateHpBoardColor(struct FLinearColor ShieldBgColor, struct FLinearColor HPBgColor); // Function UI_Battle_HP.UI_Battle_HP_C.UpdateHpBoardColor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetValues(int32_t Size_W, int32_t Armor_H, int32_t Space, int32_t HP_H); // Function UI_Battle_HP.UI_Battle_HP_C.SetValues // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetHPBarType(int32_t SetHPBarType); // Function UI_Battle_HP.UI_Battle_HP_C.SetHPBarType // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Battle_HP.UI_Battle_HP_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_Battle_HP.UI_Battle_HP_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Battle_HP(int32_t EntryPoint); // Function UI_Battle_HP.UI_Battle_HP_C.ExecuteUbergraph_UI_Battle_HP // (Final|UbergraphFunction) // @ game+0x5764a50
};

